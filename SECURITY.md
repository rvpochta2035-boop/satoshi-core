# SATOSHI Security Policy

SATOSHI is pre-alpha software. Do not use it to store or transfer real value.

## Reporting a vulnerability

Please do not publish exploitable vulnerabilities in public issues. Use GitHub's private vulnerability reporting feature if enabled for this repository. Otherwise, contact the maintainers through a verified private channel listed in the repository.

Include:
- affected commit, version, or component;
- steps to reproduce;
- impact and realistic attack conditions;
- any suggested mitigation.

Do not include private keys, seed phrases, or other secrets in reports.

## Scope of particular concern

- Consensus divergence or invalid-block acceptance.
- Transaction forgery, double-spend, or signature validation errors.
- Integer overflow/underflow and malformed serialization.
- RandomX seed or proof-of-work validation errors.
- Reorganization and persistent-state corruption.
- P2P denial-of-service and resource exhaustion.
- Wallet key exposure and unsafe RPC access.

## Disclosure

Please allow maintainers reasonable time to investigate and coordinate a fix before public disclosure. No security response-time guarantee is made while the project is pre-alpha.
