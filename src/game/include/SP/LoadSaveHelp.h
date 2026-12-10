// src/game/include/SP/LoadSaveHelp.h -- hand-written (not generated): the free functions of SPEngine/SPLoadSaveHelp.obj that
// other files install as cDataSerializerGeneric callbacks or call directly (retail 0x00692ca0..0x00695a00).
// The callbacks have the signatures of cDataSerializerGeneric's members: Parse* are mpReadStringFunc (text -> value),
// Format* and ClearBuffer are mpWriteStringFunc (value -> text; ClearBuffer is the one for values with no text form),
// Info_AddOffset is mpDataBinderFunc (the binder context plus the byte offset in mData[0]).
#ifndef GAME_SP_LOADSAVEHELP_H
#define GAME_SP_LOADSAVEHELP_H
#include "game/types.h"
#include <new>
#include "eastl/string.h"
#include "SP/cDataSerializerGeneric.h"

namespace EA { struct Variant; namespace IO { class IStream; } }

// A node of the intrusive list of registered COM factories (retail 0x01600c58 is its head). Same layout as SP::cBaseCOMFactory
// (vtable, next, priority, registered flag), but its constructor stores the retail base vtable itself: the real class's
// constructor calls IFactory's out-of-line one first, which retail does not.
struct cRegNode {
  void* mpVtbl;
  cRegNode* mpNext;
  void* mpData;
  char mState;
  cRegNode* Construct(void* data);                                                // 0x00692f60
};

// Serializer profile tree: a parent node and its children; AddChild links the node of the object `obj` (creating and filling
// it from the serializer list `desc` on first use) under this parent. No real class is known (the dev build has none).
struct ProfileNode;
struct ProfileNodePtrVec {
  ProfileNode** mpBegin; ProfileNode** mpEnd; ProfileNode** mpCapacity;
  void DoInsertValue(ProfileNode** pos, ProfileNode*& value);                 // 0x00690b80
  void push_back(ProfileNode* const& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) ProfileNode*(value);
    else
      DoInsertValue(mpEnd, (ProfileNode*&)value);
  }
};


struct ProfileParent {
  uint32_t mReserved0;
  ProfileNodePtrVec mChildren;                                                // +0x04
  ProfileNode* GetOrCreate(unsigned key, const wchar_t* name);                // 0x00695140
  bool AddChild(unsigned obj, const void* desc, const wchar_t* name);         // 0x00695b40
};

// C3 binder helpers
struct IC3Out {
  virtual void Slot0();
  virtual void Release();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void Slot6();
  virtual bool IsBound();
};

struct IC3Target {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual bool QueryOutA(void* args, IC3Out** out);
  virtual void ReleaseOutA(IC3Out* out);
  virtual void Slot8();
  virtual bool QueryOutB(void* args, IC3Out** out, int flag);
  virtual void ReleaseOutB(IC3Out* out);
};

struct C3TargetRef {
  void* mp;
  C3TargetRef* assign(void* src);                                             // 0x00b5f950
};
struct C3OutRef {
  void* mp;
  C3OutRef* assignRef(void* src);                                             // 0x00ac9480
};
struct C3 {
  void* vtbl;
  C3TargetRef p4;
  C3OutRef p8;
  int bindA(IC3Target* obj, void* a, void* b, void* c);                      // 0x006939b0
  int bindB(IC3Target* obj, void* a, void* b, void* c);                      // 0x00693aa0
};

struct IC3Ref { virtual void Slot0(); virtual void Release(); };
struct C3Ref {
  IC3Ref* mp;
  C3Ref() : mp(0) {}
  ~C3Ref() { if (mp) mp->Release(); }
};
struct C3ObjA {
  virtual void Slot0();
  C3Ref p4;
  C3Ref p8;
  C3ObjA(IC3Target* a, void* b, void* c, void* d);                            // 0x00693cd0
};
struct C3ObjB {
  virtual void Slot0();
  C3Ref p4;
  C3Ref p8;
  C3ObjB(IC3Target* a, void* b, void* c, void* d);                            // 0x00693d60
};

// C3 binder: a 12-byte object holding two smart references taken from an IC3Target; destroyed by C3_Destroy. No real class
// is known for it (the dev build has no matching type), so the stand-ins live here for the callers to name.
extern "C" void __fastcall C3_Destroy(C3* self);                                 // 0x00693900

void* Info_AddOffset(SP::cDataSerializerGeneric* pSerializer);                    // 0x00692ca0

void ClearBuffer(eastl::string8& dest, void* pData);                              // 0x00692fb0

void ParseInt64(eastl::string8& source, void* pData);                             // 0x00692fd0  long long
void ParseLong(eastl::string8& source, void* pData);                              // 0x00692ff0  long
void ParseShort(eastl::string8& source, void* pData);                             // 0x00693010  short
void ParseUShort(eastl::string8& source, void* pData);                            // 0x00693030  unsigned short
void ParseChar(eastl::string8& source, void* pData);                              // 0x00693050  signed char
void ParseUChar(eastl::string8& source, void* pData);                             // 0x00693070  unsigned char
void ParseULong(eastl::string8& source, void* pData);                             // 0x00693090  unsigned long
void ParseFloat(eastl::string8& source, void* pData);                             // 0x006930b0  float
void ParseVector2(eastl::string8& source, void* pData);                           // 0x006930d0  float[2]
void ParseVector3(eastl::string8& source, void* pData);                           // 0x006930f0  float[3]
void ParseVector4(eastl::string8& source, void* pData);                           // 0x00693120  float[4]
void ParseColorRGB(eastl::string8& source, void* pData);                          // 0x00693150  unsigned int[3] (r, g, b stored 0, 2, 1)

void FormatUInt64(eastl::string8& dest, void* pData);                             // 0x00694ec0  unsigned __int64
void FormatUInt32(eastl::string8& dest, void* pData);                             // 0x00694ee0  unsigned int
void FormatInt32(eastl::string8& dest, void* pData);                              // 0x00694f00  int
void FormatInt16(eastl::string8& dest, void* pData);                              // 0x00694f20  short
void FormatUInt16(eastl::string8& dest, void* pData);                             // 0x00694f40  unsigned short
void FormatInt8(eastl::string8& dest, void* pData);                               // 0x00694f60  signed char
void FormatUInt8(eastl::string8& dest, void* pData);                              // 0x00694f80  unsigned char
void FormatBool8(eastl::string8& dest, void* pData);                              // 0x00694fa0  bool
void FormatFloat(eastl::string8& dest, void* pData);                              // 0x00694fc0  float
void FormatVector2(eastl::string8& dest, void* pData);                            // 0x00694fe0  float[2]
void FormatVector3(eastl::string8& dest, void* pData);                            // 0x00695010  float[3]
void FormatVector4(eastl::string8& dest, void* pData);                            // 0x00695040  float[4]
void FormatColorRGB(eastl::string8& dest, void* pData);                           // 0x00695080  unsigned int[3] (r, g, b stored 0, 2, 1)

// A string8 as a 32-bit length followed by its bytes; a string16 as a 32-bit length followed by its 16-bit units.
bool WriteBlob32(EA::IO::IStream* pStream, const eastl::string8& value);          // 0x00692e00
bool WriteBlob16(EA::IO::IStream* pStream, const eastl::string16& value);         // 0x00692e50

bool WriteVariant(EA::IO::IStream* pStream, EA::Variant* pVariant, int endian);   // 0x00693390
bool ReadVariant(EA::IO::IStream* pStream, EA::Variant* pVariant, int endian);    // 0x00694440

#endif  // GAME_SP_LOADSAVEHELP_H
