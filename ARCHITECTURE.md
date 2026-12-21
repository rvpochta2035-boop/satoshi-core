# SATOSHI Architecture (Draft)

This document describes a proposed architecture, not a completed implementation.

## Node components

- **Core types:** fixed-width hashes, amounts, heights, and identifiers.
- **Serialization:** canonical encoding with explicit byte order and strict bounds.
- **Consensus:** block validity, proof-of-work checks, difficulty adjustment, timestamps, and chain selection.
- **Blockchain:** block index, active chain, fork handling, and reorganization.
- **UTXO state:** transaction inputs/outputs, script validation, and atomic state updates.
- **Mempool:** policy checks and resource limits for unconfirmed transactions.
- **RandomX:** standard RandomX integration with deterministic seed selection.
- **P2P:** peer discovery, message framing, synchronization, and abuse controls.
- **Mining:** block templates, coinbase construction, nonce search, and submission.
- **Wallet/RPC:** key custody, address generation, transaction creation, and local node control.
- **Storage:** durable block data, indexes, and chain state.

## Design principles

1. Consensus-critical behavior must be deterministic across supported platforms.
2. Parse untrusted network data with strict size and range checks.
3. Separate consensus rules from local relay/mining policy.
4. Use checked arithmetic for monetary values and difficulty calculations.
5. Apply chain reorganizations atomically to persistent state.
6. Keep RPC private by default and authenticate any remote access.
7. Test edge cases and adversarial inputs, not only happy paths.

## Proposed implementation stack

C++20 and CMake are proposed. Storage, cryptographic libraries, and test frameworks remain subject to implementation review and dependency security assessment.

## Open architecture decisions

- Exact transaction/script format and signature scheme.
- Hash function and domain separation for transaction IDs, Merkle tree, and block IDs.
- P2P protocol identifiers, ports, message limits, and version negotiation.
- Database layout and crash recovery.
- Wallet key derivation and backup format.
- RPC authentication and permission model.
