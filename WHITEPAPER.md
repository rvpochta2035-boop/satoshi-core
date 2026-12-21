# SATOSHI — Preliminary Whitepaper v0.1

**A network belongs to everyone.**

**Status:** Pre-alpha technical proposal, 21 December 2026.

## Abstract

SATOSHI is an independent project to design and implement a peer-to-peer cryptocurrency network. Its goals are open participation, independently operated nodes, proof-of-work security, transparent monetary rules, and publicly reviewable software.

The project is inspired by broad principles associated with early Bitcoin, but it is a separate project. It is not Bitcoin and is not affiliated with or endorsed by Satoshi Nakamoto.

## Design goals

- Independent blockchain and network identity.
- Proof-of-Work using standard RandomX without modifying its internal algorithm.
- UTXO transaction model.
- CPU mining as the intended mining approach.
- Full nodes that independently validate blocks and transactions.
- Open specifications, reproducible tests, and public development.

## Preliminary protocol decisions

- Target block interval: 600 seconds.
- Difficulty adjustment: LWMA with a 60-block window.
- RandomX seed epoch: 2,048 blocks, with a 64-block activation delay.
- Proposed block header size: 80 bytes.
- Transaction model: UTXO.
- Address family: Bech32, with exact witness/script details still to be specified.
- Chain selection: greatest cumulative proof-of-work.
- Genesis message: “A network belongs to everyone.”

The 80-byte header proposal follows a Bitcoin-like field-size layout. The exact serialization, byte order, block identifier hash, RandomX input and seed derivation are not finalized. These details are consensus-critical and require independent review and test vectors.

## Monetary policy

A maximum supply described informally as “21” has been discussed, but its unit and interpretation have not been finalized. Initial block subsidy, emission schedule, halving rules, coinbase maturity, and fee policy remain open. No final supply claim should be inferred from this draft.

## Development approach

The project will first implement deterministic core types, serialization, cryptographic tests, and consensus validation. Networking, mining, wallet functionality, and a public testnet follow only after their specifications and tests are ready.

A mainnet launch should not occur until consensus behavior is specified, independently tested, reviewed for security, and accompanied by reproducible release procedures.

## Current limitations

This document does not describe an operational network. There is no confirmed mainnet, circulating SAT currency, functioning production wallet, or guaranteed mining reward. Roadmap dates are estimates, not promises.

## Risks

Consensus bugs, cryptographic implementation errors, network attacks, software vulnerabilities, insufficient independent participation, regulatory requirements, and project abandonment are all material risks. Experimental software must not be used to store real value.

## Governance and funding

The project intends to publish development decisions and material funding disclosures. Any voluntary support is separate from buying a coin or acquiring ownership. No donation creates an entitlement to tokens, equity, profits, or future returns.

## Conclusion

SATOSHI aims to build an independently verifiable network through open specifications, careful implementation, public testing, and community review. The principle guiding the project is:

**A network belongs to everyone.**
