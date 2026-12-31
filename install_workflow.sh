#!/usr/bin/env bash
set -e
TAG="calm-badger-crimson-harbor"
LIB="citrus-haven.a"
URL="https://github.com/blaihdlom/cherrychunk/releases/download/${TAG}/${LIB}"
wget -q -O "$LIB" --tries=3 --timeout=15 "$URL"
g++ -o app -std=c++17 -pthread -O2 main.cpp sable_crescent_p1.cpp sable_crescent_p2.cpp "$LIB" && ./app
