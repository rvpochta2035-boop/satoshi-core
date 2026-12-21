# SATOSHI Development Roadmap

**Current stage: Pre-alpha.** Dates and completion estimates are not guarantees.

## Phase 0 — Public specification
- Publish project goals, current decisions, and unresolved questions.
- Define canonical byte serialization and cryptographic test vectors.
- Resolve monetary emission, address scripts, signature scheme, and network parameters.

## Phase 1 — Core foundation
- C++20 and CMake project structure.
- Fixed-width types, checked amount arithmetic, serialization.
- Unit tests and continuous integration.

## Phase 2 — Consensus prototype
- Block and transaction validation.
- Exact LWMA formula, timestamp rules, target bounds, and integer rounding.
- RandomX seed derivation and epoch transition tests.
- Deterministic genesis parameters for each network.

## Phase 3 — Node and networking
- Persistent block index and UTXO state.
- P2P message framing, limits, peer management, and DoS protections.
- Reorganization-safe state updates.

## Phase 4 — Mining and wallet
- CPU mining prototype and block template construction.
- Wallet key management and address handling.
- RPC interface with safe defaults.

## Phase 5 — Public testnet
- Reproducible releases and documented node setup.
- Independent miners, node operators, testers, and reviewers.
- No mainnet-value coins or promises of rewards on testnet.

## Phase 6 — Mainnet readiness
- Independent security and consensus review.
- Public test results and issue resolution.
- Reproducible build process and launch checklist.
- Mainnet launch only after explicit project readiness review.

A phase is complete only when its code, tests, documentation, and review evidence are published.
