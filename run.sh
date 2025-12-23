#!/usr/bin/env bash

name="$1"

g++ "${name}.cpp" -o "${name}" -O2 -Dhvmegy \
  && ./"${name}" < inp >out 2> log
