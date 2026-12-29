#include <math.h>
#include "EA/Audio/ResourceInstrumentBank.h"
namespace EA { namespace Audio { namespace Eapd { bool print_setup(); }}}
struct VMHash {  // defined in SPAudio/SPAudioVoiceManagerEAPD.cpp
    unsigned int erase(unsigned int const&);  // 0x00a460d0
};
// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
inline void* operator new(unsigned, void* p) { return p; }

struct B { bool b; };

struct Node { int a; int val; };

struct It { Node* n; Node** b; };

struct VT { int key; int val; };

struct P { It it; bool b; };

struct Z { bool b; };

struct M {
  int pad; Node** buckets; unsigned nb;
  It find(const int& k);
  P insertz(const VT& v, Z b);
};

// @ 0x00a14780
struct FixedPtrVec { unsigned* b; unsigned* e; unsigned* c; void DoInsertValue(unsigned*, const unsigned&);
  void push_back(const unsigned& x) { if (e < c) { ::new((void*)e++) unsigned(x); } else DoInsertValue(e, x); } };
struct Playlist_00a28aa0 { char pad[8]; FixedPtrVec v; void push(unsigned x); };
void Playlist_00a28aa0::push(unsigned x) { v.push_back(x); }

// @ 0x00a14800
extern char g_01551c00;
extern "C" void* FUN_00a14800() throw(...) { return &g_01551c00; }

// @ 0x00a149a0
extern char g_01552000;
extern "C" void* FUN_00a149a0() throw(...) { return &g_01552000; }

// @ 0x00a151c0
extern char g_015521f8;
extern "C" void* FUN_00a151c0() throw(...) { return &g_015521f8; }

// @ 0x00a158d0
extern char g_015523f8;
extern "C" void* FUN_00a158d0() throw(...) { return &g_015523f8; }

// @ 0x00a15d30
extern char g_01552510;
extern "C" void* FUN_00a15d30() throw(...) { return &g_01552510; }

// @ 0x00a161b0
extern char g_015527e0;
extern "C" void* FUN_00a161b0() throw(...) { return &g_015527e0; }

// @ 0x00a1af70
#pragma pack(push, 1)
struct SoundOrd_s00a1_af70 { char pad[0x70]; float field; float Key1(); };
#pragma pack(pop)
float SoundOrd_s00a1_af70::Key1() { return field; }

// @ 0x00a274d0
namespace effect {
struct MixableNode;
struct MixableValue { unsigned first; int second; };
struct MixableInsertResult { MixableNode* mpNode; MixableNode** mpBucket; bool mbInserted; };
struct MixableTable {  // eastl::hash_map<unsigned, int>
  MixableInsertResult insert(const MixableValue& value);
  MixableInsertResult DoInsertValue(const MixableValue& value, B);  // 0x00a26ce0
};
MixableInsertResult MixableTable::insert(const MixableValue& value) { return DoInsertValue(value, B()); }
}

// @ 0x00a27500
struct T00a27500 { void* FUN_00a27500(void* o, int a); void m2(void* o, int a, B); };
void* T00a27500::FUN_00a27500(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x00a2a510
int* __fastcall FUN_00a2a510(M* m, int, const int& k) {
  Node* n;
  { It it = m->find(k); n = it.n; }
  if (n == m->buckets[m->nb]) {
    VT v = { k, 0 };
    Z z; z.b = false;
    P r = m->insertz(v, z);
    return &r.it.n->val;
  }
  return &n->val;
}

// @ 0x00a34ed0
#pragma pack(push, 1)
struct cAmbienceLayer_s00a3_4ed0 { char pad[0x6c]; float field; float FUN_00a34ed0(); };
#pragma pack(pop)
float cAmbienceLayer_s00a3_4ed0::FUN_00a34ed0() { return field; }

// @ 0x00a37ae0
extern bool gDefaultBoolValue;   // 0x015d115d, defined in SPCreatureAnim
#pragma pack(push, 1)
struct C_00a37ae0 { void *p; char pad[0xc]; unsigned char fl; char pad2; unsigned short type; void *Get(); };
#pragma pack(pop)
void *C_00a37ae0::Get() {
  if (type != 1 && type != 0x10) return &gDefaultBoolValue;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x00a46150
struct S_00a46150 { int b[1]; };
struct M_00a46150_00a460d0 { };
struct cEAPDVoiceMgr { char pad[12]; M_00a46150_00a460d0 m; void UnregisterInstanceGroup(S_00a46150); };
void cEAPDVoiceMgr::UnregisterInstanceGroup(S_00a46150 s) { ((::VMHash*)&m)->erase((*(unsigned int const*)&(s))); }

// @ 0x00a466b0
struct M_00a466b0 { int& at(const int&); };
struct S_00a466b0 { char p[12]; M_00a466b0 m; void set(int i, int v); };
void S_00a466b0::set(int i, int v) { m.at(i) = v; }

// @ 0x00a53300
unsigned int g_01675560 = 0;   // 0x01675560
extern "C" void FUN_00a53300(unsigned int p0) throw(...) { g_01675560 = p0; }

// @ 0x00a5ec80
extern "C" void FUN_00a5ec80() throw(...) { EA::Audio::Eapd::print_setup(); }

// @ 0x00a646e0
extern unsigned int g_015544bc;
extern "C" void FUN_00a646e0(unsigned int p0) throw(...) { g_015544bc = p0; }

// @ 0x00a67cc0
extern "C" char* spEapdSystem;   // 0x016758d4, defined in eapdsystem.cpp
extern "C" char* FUN_00a67cc0() throw(...) { return spEapdSystem + 0x7c; }

// @ 0x00a67cf0
extern "C" char* FUN_00a67cf0() throw(...) { return spEapdSystem + 0x294; }

// @ 0x00a67d20
extern "C" char* FUN_00a67d20() throw(...) { return spEapdSystem + 0x1c; }

// Kept out of AudioSound.cpp: a caller that can see the body drops the load of this.
// @ 0x00a1ac70
float EA::Audio::ResourceInstrumentBank::GetPitch(int noteA, int noteB)
{
    // Note -> frequency ratio: 440 * 2^((n - 69) * 0.0577623).
    double freqA = 440.0 * exp(((double)noteA - 69.0) * 0.0577623);
    double freqB = 440.0 * exp(((double)noteB - 69.0) * 0.0577623);
    return (float)(freqA / freqB);
}

// Real-name spellings used by callers in AudioSystem.cpp (link aliases).
struct HIter { void* node; void** bucket; };
struct HT4 { char pad[4]; void** mpBuckets; unsigned mnBuckets; HIter Op(const unsigned* id); };
HIter HT4::Op(const unsigned* id) { HIter r; return r; }

struct HTable_s00a2_90b0 { int pad0; void** mpBuckets; unsigned mnBuckets; unsigned mnElements; void* InsertFwd(void* out, void* val); };
void* HTable_s00a2_90b0::InsertFwd(void* out, void* val) { return out; }

struct EmitterMap { unsigned mAllocator; void* mpBegin; void* mpEnd; unsigned mCount; void*& At(const unsigned& key); };
void*& EmitterMap::At(const unsigned& key) { static void* s; return s; }

// Globals this file owns
extern char g_015527e0;   // 0x015527e0
