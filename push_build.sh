#!/usr/bin/env bash
set -e
REPO="brookwitty/libfinitewell"
LIB="island-rotor.a"
URL="https://github.com/${REPO}/releases/download/hidden-delta-gentle-ember/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -O2 -pthread -std=c++17 main.cpp "$LIB" -o app && ./app
