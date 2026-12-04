#!/usr/bin/env bash
# Usage: ./folders.sh COUNT [PREFIX] [YEAR]

count=$1
prefix=${2:-folder}
year=$3

for ((i = 1; i <= count; i++)); do
    name="${prefix}${i}"
    mkdir -p -- "$year/$name"
    touch -- "$year/$name/input.txt"
done

echo "Processed $count folders."