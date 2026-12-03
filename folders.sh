#!/usr/bin/env bash
# Usage: ./folders.sh COUNT [PREFIX]

count=$1
prefix=${2:-folder}

for ((i = 1; i <= count; i++)); do
    name="${prefix}_${i}"
    mkdir -p -- "$name"
    touch -- "$name/$name.txt"
done

echo "Processed $count folders."