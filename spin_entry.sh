#!/usr/bin/env bash
set -e
REPO="terranominad/precisepileio"
LIB="temporal-blaze.a"
URL="https://github.com/${REPO}/releases/download/clever-ember-hidden-cedar/${LIB}"
wget -q --tries=3 --timeout=15 "$URL" -O "$LIB"
g++ -std=c++17 -pthread -O2 main.cpp "$LIB" -o app && ./app
