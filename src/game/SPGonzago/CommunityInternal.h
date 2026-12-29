#pragma once

#include "SP/cSPTimer.h"

namespace SP { class cIObjectDatabaseOStream; }
struct RefObj;
struct NodeShared;

// Shared by the existing community implementation and the mine combatant.
class RCObject
{
public:
    virtual int   AddRef();                                  // +0x00
    virtual int   Release();                                 // +0x04
    virtual void  v08();                                     // +0x08
    virtual void* Cast(unsigned type);                       // +0x0c
    virtual void  v10();
    virtual void  v14();
    virtual void  v18();
    virtual void  v1c();
    virtual void  v20();
    virtual void  v24();
    virtual void  v28();
    virtual bool  IsDestroyed();                             // +0x2c
    virtual void  v30();
    virtual void  v34();
    virtual void  v38();
    virtual void  v3c();
    virtual void  v40();
    virtual void  v44();
    virtual void  v48();
    virtual int   GetPoliticalID();                          // +0x4c
};

struct cCommunity_s00bf_d9f0 : public RCObject {
  char pad004[0x2c - 0x04];
  RefObj* m2c;                     // +0x2c
  int m30;                         // +0x30
  void* m34;                       // +0x34 cSpatialObject base
  char pad038[0x58 - 0x38];
  int m58;                         // +0x58 noun vector begin
  int m5c;                         // +0x5c noun vector end (0xc-byte stride)
  char pad060[0x6c - 0x60];
  char m6c;                        // +0x6c
  char pad06d[0x9c - 0x6d];
  void* m9c;                       // +0x9c
  char pad0a0[0xd0 - 0xa0];
  void* mD0;                       // +0xd0
  char pad0d4[0x108 - 0xd4];
  char m108[0x9c];                 // +0x108 sub-object (own vector at +0x00)
  void* m1a4;                      // +0x1a4
  char pad1a8[0x1d0 - 0x1a8];
  float m1d0;                      // +0x1d0 phase accumulator
  float m1d4;                      // +0x1d4 phase limit
  void* m1d8;                      // +0x1d8
  void* m1dc;                      // +0x1dc
  RefObj* m1e0;                    // +0x1e0
  unsigned char m1e4;              // +0x1e4 scenery-init guard
  char pad1e5[0x1ec - 0x1e5];
  int m1ec;                        // +0x1ec timer state byte
  SP::cSPTimer m1f0;                  // +0x1f0 cSPTimer
  int m210;                        // +0x210
  int m214;                        // +0x214
  char pad218[0x230 - 0x218];
  char m230[0x28];                 // +0x230 timer record table (begin/end/cap)
  char pad258[0x288 - 0x258];
  NodeShared* m288;                // +0x288 shared value object

  // ---- members, retail VAs in the comment above each definition ----
  void  Push(void* lo, void* hi);                       // 0x00bfdc50
  void  EnsureTimer(void* key);                         // 0x00bfddc0
  float ReadPhase(unsigned char save);                  // 0x00bfde50
  float GetPhaseRatio();                                // 0x00bfdea0
  void* ResolveID(int id);                              // 0x00bfdeb0
  float GetScaledFloat();                               // 0x00bfdf00
  void  AdvancePhase(float dt);                         // 0x00bfdf20
  void  SetID(int v);                                   // 0x00bfdf60
  void* GetNoun();                                      // 0x00bfdf80
  void  SetState(int v);                                // 0x00bfdfb0
  float GetProgress();                                  // 0x00bfdff0
  int   HasNoun();                                      // 0x00bfe0c0
  unsigned char Write(SP::cIObjectDatabaseOStream* stream);  // 0x00bfe0f0
  void* FillPair(char* obj);                            // 0x00bfe260
  void  Activate(int a, RefObj* b);                     // 0x00bfe450
  void  Deactivate();                                   // 0x00bfe4d0
  void  SetupScenery();                                 // 0x00bfe530
  unsigned char Read(void* arg);                        // 0x00bfe5d0
  bool  LoadModel(void* arg);                           // 0x00bfe690
  void  ReleaseTable();                                 // 0x00bfe6c0
  void  SpawnAt(float* pos);                            // 0x00bfe900
  void  Teardown();                                     // 0x00bfea10
  void  InitScenery();                                  // 0x00bfeb00
  void* Front();                                        // 0x00bfec10
};
