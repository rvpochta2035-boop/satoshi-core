# SATOSHI 80-byte block header — draft

**Status:** implementation prototype; not a finalized consensus specification.

The current proposed layout is exactly 80 bytes:

| Offset | Size | Field | Encoding |
|---:|---:|---|---|
| 0 | 4 | Version | unsigned 32-bit little-endian |
| 4 | 32 | Previous block hash | 32 raw bytes |
| 36 | 32 | Merkle root | 32 raw bytes |
| 68 | 4 | Timestamp | unsigned 32-bit little-endian |
| 72 | 4 | Difficulty target (bits) | unsigned 32-bit little-endian |
| 76 | 4 | Nonce | unsigned 32-bit little-endian |

The C++ implementation provides fixed-size serialization and strict-length
deserialization. It does not calculate a block identifier, validate difficulty,
validate timestamps, calculate a Merkle root, or perform RandomX proof of work.

## Consensus work still required

Before this format can be treated as a consensus rule, the project must approve
hash byte order/display conventions, block-ID hashing, RandomX input and key
derivation, target decoding and validation, timestamp rules, and canonical test
vectors. The genesis block may require separately specified handling.

Changing any serialized field or byte order after network launch would be a
consensus-breaking change. This draft must not be used to launch a production
network.
