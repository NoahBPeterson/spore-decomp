// Hand-written header: free helper functions defined in src/game/SPEditors/_at_00ee0000.cpp (0x00eebf80..0x00eedba0), so callers can
// name them instead of FUN_<address>. The small types are moved here unchanged from that file (no real class exists yet).
#pragma once

namespace EA { namespace ResourceMan { class Key; } }

struct XGet { int Get18(); };
struct Vec3i { int x, y, z; };

struct cNoun {
    unsigned mInstanceID;   // +0x00
    unsigned mTypeID;       // +0x04
    unsigned mGroupID;      // +0x08
    void*    mPropList;     // +0x0c
    char     pad10[0x210];
    float    mField220;     // +0x220

    char fn255d0();         // 0x00f255d0
    char fn25680();         // 0x00f25680
    char fn256e0();         // 0x00f256e0
    char fn256a0();         // 0x00f256a0
};
struct SpinOwner {
    void** mVtable;             // +0x00
    char   pad04[0x6d];
    char   mField71;            // +0x71
};
struct SpinOut {
    unsigned mFlags;            // +0x00
    int      mField04;          // +0x04
    int      mState;            // +0x08
    float    mValue;            // +0x0c
    unsigned mFlags2;           // +0x10
};

int   __cdecl f_00eebf80(XGet* p);                         // 0x00eebf80
void  __cdecl f_00eebf90(int p1, int p2);                  // 0x00eebf90
void* __cdecl f_00eec0d0(void* p);                         // 0x00eec0d0
void  __cdecl f_00eec2b0(float* out, float* dir, int a3, int* flag, int a5); // 0x00eec2b0
float __cdecl f_00eec370(float* dir, int a2, int a3);      // 0x00eec370
Vec3i __cdecl f_00eec3d0(int* in);                         // 0x00eec3d0
void  __cdecl f_00eec540(int p);                           // 0x00eec540
int   __cdecl f_00eec580(int p);                           // 0x00eec580
void  __cdecl f00eed720(cNoun* noun, SpinOwner* owner, SpinOut* out); // 0x00eed720
bool  __cdecl f00eed840(int param);                        // 0x00eed840
int   __cdecl f00eed8c0(const EA::ResourceMan::Key* key);  // 0x00eed8c0
bool  __cdecl f00eed920(int listId, int value);            // 0x00eed920
bool  __cdecl f00eed970(int listId, int key);              // 0x00eed970
bool  __cdecl f00eed9c0(int listId, int value);            // 0x00eed9c0
void  __cdecl f00eeda20(const void* key, int* props);      // 0x00eeda20
void  __cdecl f00eedba0(float* out, int key);              // 0x00eedba0
