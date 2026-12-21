# SATOSHI Consensus Specification — Draft v0.1

This file records current project decisions. It is not yet a complete consensus specification and must not be used to operate a production network.

## Recorded decisions

| Rule | Current decision |
|---|---|
| Consensus | Proof-of-Work |
| PoW algorithm | Standard RandomX, unchanged |
| Target block interval | 600 seconds |
| Difficulty adjustment | LWMA |
| LWMA window | 60 blocks |
| RandomX seed epoch | 2,048 blocks |
| Seed activation delay | 64 blocks |
| Block header size | 80 bytes |
| Transaction model | UTXO |
| Address family | Bech32 (encoding details pending) |
| Chain selection | Greatest cumulative work |
| Genesis message | `A network belongs to everyone.` |

## Header layout proposal

An 80-byte Bitcoin-style header has been proposed:

- Version: 4 bytes
- Previous block hash: 32 bytes
- Merkle root: 32 bytes
- Timestamp: 4 bytes
- Difficulty target encoding: 4 bytes
- Nonce: 4 bytes

The exact serialization order, integer endianness, hash byte representation, and RandomX input/key construction must be fixed with test vectors before implementation is consensus-safe.

## Unresolved consensus requirements

- Exact block ID and proof-of-work hashing procedure.
- RandomX key/seed derivation, genesis exception, and epoch boundary behavior.
- Exact LWMA formula, arithmetic precision, rounding, target limits, and difficulty encoding.
- Timestamp validity rules and future-time allowance.
- Coinbase structure, maturity, transaction ordering, and block weight/size limits.
- Script system, signature algorithm, sighash rules, and transaction serialization.
- Monetary unit, maximum supply interpretation, initial subsidy, halving/emission schedule, and fee rules.
- Mainnet and testnet genesis constants and network identifiers.

## Monetary policy status

A maximum supply of “21” was discussed, but whether this means 21 million coins or another unit has not been conclusively specified. No subsidy or halving schedule is approved. Do not infer or advertise a final supply until these decisions are explicitly resolved and tested.

## Change control

Any consensus change must include a rationale, compatibility analysis, test vectors, and review. A specification change is not active merely because it appears in a draft document.
