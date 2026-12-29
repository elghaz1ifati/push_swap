#!/bin/bash

PS=./push_swap
fail=0

expect_error()
{
	out=$($PS "$@" 2>&1 >/dev/null)
	if [ "$out" = "Error" ]; then
		echo "OK    error: $*"
	else
		echo "FAIL  expected Error: $*"
		fail=1
	fi
}

expect_silent()
{
	out=$($PS "$@" 2>&1)
	if [ -z "$out" ]; then
		echo "OK    silent: $*"
	else
		echo "FAIL  expected no output: $*"
		fail=1
	fi
}

expect_error 0 one 2 3
expect_error 3 2 3
expect_error 2147483648
expect_error -2147483649
expect_error "" 1
expect_error --foo 1
expect_error 1 2 +
expect_silent
expect_silent 1 2 3
expect_silent 42
expect_silent --simple 1 2 3

bench=$($PS --bench --medium 2 1 2>&1 >/dev/null)
ops=$($PS --bench --medium 2 1 2>/dev/null)
case "$bench" in
	*"[bench] disorder: 100.00%"*"[bench] strategy: Medium / O(n√n)"*"[bench] total_ops: 1"*"[bench] sa: 0 sb: 0 ss: 0 pa: 0 pb: 0"*"[bench] ra: 1 rb: 0 rr: 0 rra: 0 rrb: 0 rrr: 0"*)
		if [ "$ops" = "ra" ]; then
			echo "OK    benchmark output and operation stream"
		else
			echo "FAIL  benchmark polluted stdout"
			fail=1
		fi
		;;
	*)
		echo "FAIL  benchmark report"
		fail=1
		;;
esac

sample_bench=$($PS --bench --adaptive 4 67 3 87 23 2>&1 >/dev/null)
sample_ops=$($PS --bench --adaptive 4 67 3 87 23 2>/dev/null)
sample_total=$(printf '%s\n' "$sample_bench" | awk '/^\[bench\] total_ops:/ {print $3}')
sample_count=$(printf '%s\n' "$sample_ops" | wc -l)
case "$sample_bench" in
	*"[bench] disorder: 40.00%"*"[bench] strategy: Adaptive / O(n√n)"*)
		if [ "$sample_total" -eq "$sample_count" ]; then
			echo "OK    adaptive benchmark matches its operation stream"
		else
			echo "FAIL  adaptive benchmark operation total"
			fail=1
		fi
		;;
	*)
		echo "FAIL  adaptive benchmark format"
		fail=1
		;;
esac

if [ $fail -eq 0 ]; then
	echo "All tests passed"
fi
exit $fail
