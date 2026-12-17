#!/bin/bash
# proofs.sh (round GB8): the round's last proofs one after another (each proof.sh takes its own shared slot): animal, yamori and
# damage in full (cases, mutants, bench) -> chk/ayd.out, then card in full again with the final generator (the end word starts done)
# -> chk/cardf.out; chk/proofs.done at the end.
cd "$(dirname "$0")/../.."
K=build/agent-scratch/gb8/chk
rm -f $K/proofs.done
FNS="animal yamori damage" bash tools/gb8kit/proof.sh ayd
FNS=card bash tools/gb8kit/proof.sh cardf
touch $K/proofs.done
