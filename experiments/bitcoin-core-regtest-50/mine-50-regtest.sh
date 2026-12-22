#!/usr/bin/env bash
set -euo pipefail

command -v bitcoin-cli >/dev/null 2>&1 || { echo "bitcoin-cli not found. Install Bitcoin Core first."; exit 1; }

CLI=(bitcoin-cli -regtest)

# Confirm that a local regtest node is running.
"${CLI[@]}" getblockchaininfo >/dev/null

# Create wallets if this is the first run. Ignore only the already-exists case.
"${CLI[@]}" createwallet owner >/dev/null 2>&1 || true
"${CLI[@]}" createwallet maturity >/dev/null 2>&1 || true

OWNER=(bitcoin-cli -regtest -rpcwallet=owner)
MATURITY=(bitcoin-cli -regtest -rpcwallet=maturity)

OWNER_ADDR=$("${OWNER[@]}" getnewaddress "first-50-test-BTC" bech32)
MATURITY_ADDR=$("${MATURITY[@]}" getnewaddress "coinbase-maturity-mining" bech32)

HEIGHT=$("${CLI[@]}" getblockcount)
if [ "$HEIGHT" -ne 0 ]; then
  echo "This script expects a fresh regtest chain at height 0; current height is $HEIGHT."
  echo "Use a fresh datadir/regtest chain for a clean demonstration."
  exit 1
fi

echo "Mining block 1 (50 test BTC subsidy) to owner wallet..."
"${CLI[@]}" generatetoaddress 1 "$OWNER_ADDR" >/dev/null

echo "Mining 100 maturity blocks to the separate maturity wallet..."
"${CLI[@]}" generatetoaddress 100 "$MATURITY_ADDR" >/dev/null

BALANCE=$("${OWNER[@]}" getbalance)
echo "Owner wallet balance: $BALANCE regtest BTC"
echo "Expected: 50.00000000"
echo "These are local regtest test coins only; they have no monetary value."
