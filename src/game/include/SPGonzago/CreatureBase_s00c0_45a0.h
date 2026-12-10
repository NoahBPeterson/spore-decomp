// Hand-written (not generated): the creature (cSPCreatureAnimal in the dev build) as the functions of
// src/game/SPGonzago/_at_00c00000.cpp (retail 0x00c04140..0x00c050b0) see it, moved out of that file so other files can
// call its members by name instead of as FUN_<address>.  The base-class part agrees with SP::cSPCreatureBase
// (mProfile +0xb20, mGeneralFlags +0xb58, mpCurrentArchetype +0xe84), but the generated SP::cSPCreatureAnimal header
// puts mHerd at +0x1f98 where retail's SetHerd (0x00c045a0) writes +0x1674, so this stand-in stays until that header's
// layout is fixed.
#ifndef GAME_SPGONZAGO_CREATUREBASE_S00C0_45A0_H
#define GAME_SPGONZAGO_CREATUREBASE_S00C0_45A0_H
#include "game/types.h"
namespace SP { class cHerd; }

struct CreatureBase_s00c0_45a0 {
  void*    mpVtbl;          // +0x000
  char     pad004[0xb20-0x004];
  void*    mpSpeciesProfile;// +0xb20
  char     padb24[0xb34-0xb24];
  int      mB34;            // +0xb34
  char     padb38[0xb58-0xb38];
  unsigned mFlags0b58;      // +0xb58
  char     padb5c[0xe84-0xb5c];
  void*    mpE84;           // +0xe84
  char     pade88[0x1674-0xe88];
  void*    mpHerd1674;      // +0x1674
  char     pad1678[0x1688-0x1678];
  int      mState1688;      // +0x1688
  char     pad168c[0x1690-0x168c];
  float    mDepth1690;      // +0x1690

  bool  Flag388();
  bool  __declspec(noinline) SubB770();
  bool  FUN_00c0b770();  // 0x00c0b770, the same function as SubB770 (func4140 calls it by this name)
  void  Sub4dd0(int);
  void  Sub4e50(float);
  __declspec(noinline) void* Sub4750();  // 0x00c04750 (CreatureBase::Sub4750)
  int   Sub4790();  // 0x00c04790 (CreatureBase::Sub4790)
  int   Sub47d0();  // 0x00c047d0 (CreatureBase::Sub47d0)
  bool  Flag04710();  // 0x00c04710 (CreatureBase::Flag04710)
  float func4140(int boolFlag);  // 0x00c04140 (CreatureBase::func4140)
  int   FUN_00c0b8d0();  // 0x00c0b8d0
  void  SetHerd(SP::cHerd* herd);  // 0x00c045a0 (CreatureBase::SetHerd)
  int   GetAbilitiesCount();  // 0x00c045f0 (CreatureBase::GetAbilitiesCount)
  int   GetAbility(unsigned);  // 0x00c04670 (CreatureBase::GetAbility)
  float CalculateScale(char);  // 0x00c049f0 (CreatureBase::CalculateScale)
  float Speed1(char);  // 0x00c0c1c0 (C_s00c0_bd70::Speed1)
  bool  IsAvatarCreature() { return ((bool(__thiscall*)(void*))(*(void***)this)[0xd0 / 4])(this); }   // vtable slot 0xd0
  void  OnJumpLand();
  void  OnStartSwimming();  // 0x00c14e10 (CreatureBase::OnStartSwimming)
  void  Sub50b0();
};

#endif
