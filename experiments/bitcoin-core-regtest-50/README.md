# Bitcoin Core Regtest: 50 BTC demonstration

> **Important:** This is a local Bitcoin Core REGTEST demonstration. The 50 BTC shown here are disposable test coins with **no market value**. They are not mainnet BTC, cannot be sent to the real Bitcoin network, and do not alter Bitcoin's original genesis block or history.

This experiment uses the unmodified Bitcoin Core consensus implementation in its private `regtest` chain. It demonstrates the historical 50 BTC block subsidy in a controlled local environment.

## What it does

1. Starts/uses a local regtest node.
2. Creates an `owner` wallet and a separate `maturity` wallet.
3. Mines the first post-genesis block to the owner wallet (50 test BTC).
4. Mines 100 further blocks to the separate maturity wallet so the owner's coinbase reward reaches the 100-block maturity requirement.
5. Checks that the owner wallet has 50 spendable test BTC.

The separate maturity wallet receives the later mining rewards. Do not confuse this demonstration with mining on Bitcoin mainnet.

## Requirements

- Bitcoin Core binaries (`bitcoind` and `bitcoin-cli`) installed from the official Bitcoin Core distribution.
- A local machine or Android environment capable of running those binaries.
- A regtest node running with RPC enabled.

Start the node, for example:

```sh
bitcoind -regtest -daemon -server
```

Then run:

```sh
./mine-50-regtest.sh
```

The script never asks for or uploads a seed phrase or private key. Keep wallet backups private and offline.

## Verify

```sh
bitcoin-cli -regtest -rpcwallet=owner getbalance
bitcoin-cli -regtest getblockcount
```

Expected owner balance after a fresh regtest chain: `50.00000000` BTC (regtest units).

## Mainnet reality

Bitcoin mainnet's genesis block and historical blocks are immutable under the network's consensus rules. Its genesis coinbase output is unspendable. No one can redirect that historical reward or grant a new 50 BTC subsidy on mainnet. A new mainnet block currently follows the live subsidy rules, not the original 50 BTC subsidy.

For a separate public network with a 50-coin founder allocation, the project would need its own genesis/consensus rules and must be clearly identified as a distinct cryptocurrency—not Bitcoin (BTC).
