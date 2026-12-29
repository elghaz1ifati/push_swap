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

if [ $fail -eq 0 ]; then
	echo "All tests passed"
fi
exit $fail
