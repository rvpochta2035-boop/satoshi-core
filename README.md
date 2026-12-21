# SATOSHI Core

**A network belongs to everyone.**

SATOSHI is an experimental, independent cryptocurrency and blockchain research project inspired by the early principles of Bitcoin: open development, decentralization, transparent consensus rules, and independent network participation.

> **Status: Pre-alpha / specification and foundation stage.**
>
> There is no operational SATOSHI mainnet, no production-ready wallet, and no claim that mining or transfers are currently available. Specifications may change before a public testnet.

## Project goals

- Build an independent UTXO-based blockchain.
- Use Proof-of-Work with standard RandomX.
- Support CPU mining and independently operated full nodes.
- Publish source code, specifications, tests, and development decisions openly.
- Establish transparent monetary rules before mainnet launch.

SATOSHI is an independent project. It is not Bitcoin, is not affiliated with Bitcoin or Satoshi Nakamoto, and does not claim endorsement by either.

## Current draft parameters

| Parameter | Current project decision |
|---|---|
| Target block interval | 600 seconds |
| Proof-of-Work candidate | Standard RandomX, unchanged |
| Difficulty adjustment | LWMA, 60-block window |
| RandomX seed epoch | 2,048 blocks |
| Seed activation delay | 64 blocks |
| Block header size | 80 bytes |
| Transaction model | UTXO |
| Address format | Bech32 (details pending) |
| Chain selection | Greatest cumulative work |
| Genesis message | `A network belongs to everyone.` |

These are project decisions or draft parameters, not evidence of a running network. Exact serialization, hashing, difficulty arithmetic, scripts/signatures, network identifiers, genesis constants, and monetary emission rules must be specified and tested before consensus is considered stable.

## Development roadmap

1. Core data types and canonical serialization
2. Cryptographic primitives and deterministic tests
3. Complete consensus specification
4. Block validation and chain state
5. RandomX integration and test vectors
6. UTXO transaction validation and mempool
7. P2P networking and peer protections
8. CPU miner and node RPC
9. Public testnet and independent testing
10. External security review and mainnet readiness assessment

## Contributing

Contributions are welcome, especially specification reviews, test cases, code review, documentation, and security research. Please read [CONTRIBUTING.md](CONTRIBUTING.md) before submitting changes.

## Security

Do not report vulnerabilities in public issues if they could put users or infrastructure at risk. Follow [SECURITY.md](SECURITY.md).

## Funding and donations

Voluntary support may help pay for SATOSHI development infrastructure, testing, documentation, and independent security review. The published Solana donation address and the terms of support are documented in [DONATIONS.md](DONATIONS.md).

A donation is not a token purchase, investment, loan, equity interest, guaranteed allocation, or promise of financial return. SATOSHI remains a pre-alpha project and has no operational mainnet or production-ready wallet.

## Disclaimer

This is experimental software and research. It is provided without warranties. Cryptocurrency development and use involve substantial technical, legal, and financial risks. Crypto transfers are generally irreversible; independently verify the donation address and network before sending funds.

**A network belongs to everyone.**
