#!/bin/bash

red=$(tput setaf 1)
green=$(tput setaf 2)
reset=$(tput sgr0)

debug=false
if [[ "$1" == "--debug" || "$1" == "-d" ]]; then
    debug=true
fi

for n in {1..15}; do
    source=(case${n}-*.mphp)
    input=(case${n}-*.in)
    output=(case${n}-*.out)

    if [[ ! -e "${source[0]}" || ! -e "${input[0]}" || ! -e "${output[0]}" ]]; then
        echo "Case $n: missing test files"
        continue
    fi

    if $debug; then
        executed=$(timeout 1 ../mphpi "${source[0]}" < "${input[0]}" 2>&1)
    else
        executed=$(timeout 1 ../mphpi "${source[0]}" < "${input[0]}" 2>/dev/null)
    fi

    if diff <(echo "$executed") "${output[0]}" >/dev/null 2>&1; then
        echo "Case $n: ${green}passed${reset}"
    else
        echo "Case $n: ${red}failed${reset}"

        if $debug; then
            echo "--- Expected output ---"
            cat "${output[0]}"
            echo "--- Executed output ---"
            echo "$executed"
            echo ""
        fi
    fi
done
