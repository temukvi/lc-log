set -e
g++ -std=c++17 -Wall -Wextra -O2 "$1" -o /tmp/a.out && /tmp/a.out
