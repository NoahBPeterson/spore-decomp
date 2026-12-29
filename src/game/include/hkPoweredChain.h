// hkPoweredChain -- hand-written (not generated): the powered-chain solver helpers callers name by their real names.
// The solver info and the 8-float velocity pair are only forward-declared here; a file that reads them defines them.
#ifndef GAME_HKPOWEREDCHAIN_H
#define GAME_HKPOWEREDCHAIN_H

struct hkPoweredChainSolverInfo; class hkVector8;

// 0x010adab0: the right hand side of every constraint's linear and motor rows.
void _hkPoweredChain_CalculateVelocities(const hkPoweredChainSolverInfo* info, hkVector8* rhs);

// 0x010aef10: sums every constraint's transformed pivot velocity into velocities (m_lin / m_ang).
void _hkPoweredChain_AccumulateConstraintVelocities(hkPoweredChainSolverInfo* info, hkVector8* velocities);

// 0x010aed40: the right hand side of one motor row again, after its motor was enabled.
void _hkPoweredChain_RestoreVelocityValue(int constraintIndex, int motorIndex, const hkPoweredChainSolverInfo* info,
                                          hkVector8* rhs);

#endif  // GAME_HKPOWEREDCHAIN_H
