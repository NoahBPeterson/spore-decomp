// src/game/UTFSpore_Win32/DatabasePackedFileUtil.cpp -- migrated from slice(s) s008dd0d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DatabasePackedFileUtil.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/IStream.h"
class cSPMemPool { public: void* LockedAlloc(unsigned int, int, int, int, int, int); };  // EAStackAllocator.cpp
void operator delete[](void*);  // 0x00f47380

namespace EA { namespace ResourceMan { class KeyFilter; } }

namespace EA { namespace ResourceMan {
// The retail key vector: begin, end, capacity (the allocator slot is empty).
struct KeyListView {
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
};
} }

// Retail's global allocator object (a thiscall object: its methods take it in ecx).
struct LightMemPool {
    void Release(int p);                                        // 0x009276c0
};
extern LightMemPool* g_16c8b44;                                      // 0x016c8b44
// The record info OpenRecord fills for a packed database: position, size, size on disk, flags.
struct CopyRecordInfo {
    unsigned int mnPosition;
    unsigned int mnSize;
    unsigned int mnSizeDecompressed;
    unsigned int mnFlags;
};
#define STANDIN_DBPF_S008DA140
#include "SPGonzago/StandInCallees.h"
typedef int (DatabasePackedFile_s008d_a140::*WriteRawFn_s008dd250)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" char __cdecl FUN_008ddb90(void* destination, int key, int data, int size, int flag); // 0x008ddb90

struct IDb_s008dd250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual int s13(int, int, int, int, int, int); virtual void s14(); virtual void s15();
    virtual void s16(int);
};
struct IRec_s008dd250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(); virtual int s7(); virtual void s8(); virtual void s9();
};
struct IStr_s008dd250 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual int s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct IRef_s008dd250 { virtual void s0(); virtual void s1(); virtual void s2(); };

// @ 0x008dd250
namespace EA {
namespace ResourceMan {
bool CopyDatabaseRecord(Database * destination, Database * source, Key const & key, bool deleteSource)
{
    int record;
    int src = (int)source;
    IDb_s008dd250* __restrict sourceDb = (IDb_s008dd250*)src;
    unsigned char result = 0;
    int keyArg;
    do {
        if (sourceDb->s3() == 709082436) {
            if (((IDb_s008dd250*)destination)->s3() == 709082436) {
                int info[4];
                keyArg = (int)&key;
                if ((unsigned char)((IDb_s008dd250*)src)->s13(keyArg, 0, 1, 6, 0, (int)&info) == 0) {
                    break;
                }
                int data = (int)((cSPMemPool*)g_16c8b44)->LockedAlloc(*(int*)&info[1], 0, 0, 0, 0, 0);
                if ((unsigned char)((DatabasePackedFile*)src)->ReadRecordRaw(*(Key const*)keyArg, (void*)data, *(int*)&info[1]) != 0) {
                    if ((unsigned char)(((DatabasePackedFile_s008d_a140*)destination)->*reinterpret_cast<WriteRawFn_s008dd250>(&DatabasePackedFile_s008d_a140::WriteRecordRaw))(keyArg, data, *(int*)&info[1], *(int*)&info[2], *(int*)&info[3]) != 0) {
                        if ((unsigned char)*(int*)&deleteSource == 0) {
                            ((IDb_s008dd250*)src)->s16(keyArg);
                        }
                        result = 1;
                    }
                }
                if (data != 0) {
                    g_16c8b44->Release(data);
                }
                if (result == 0) {
                    break;
                }
                return *(bool*)&result;
            }
        }
        keyArg = (int)&key;
    } while (0);
    record = 0;
    if ((unsigned char)((IDb_s008dd250*)src)->s13(keyArg, (int)&record, 1, 6, 1, 0) != 0) {
        int stream = ((IRec_s008dd250*)record)->s6();
        int size = ((IStr_s008dd250*)stream)->s7();
        int data = (int)((cSPMemPool*)g_16c8b44)->LockedAlloc(size, 0, 0, 0, 0, 0);
        if (size == ((IStr_s008dd250*)stream)->s12(data, size)) {
            result = FUN_008ddb90(destination, (int)&key, data, size, 1);
        }
        if (data != 0) {
            g_16c8b44->Release(data);
        }
        ((IRec_s008dd250*)record)->s9();
        keyArg = (int)&key;
    }
    int held = record;
    if (held != 0) {
        int old = held;
        held = 0;
        record = held;
        if (old != 0) {
            ((IRef_s008dd250*)old)->s2();
            held = record;
        }
    }
    unsigned char copied = result;
    if (copied != 0) {
        if ((unsigned char)*(int*)&deleteSource != 0) {
            ((IDb_s008dd250*)src)->s16(keyArg);
            held = record;
        }
    }
    if (held != 0) {
        ((IRef_s008dd250*)held)->s2();
    }
    return *(bool*)&copied;
}
}
}  // namespace EA::ResourceMan

struct il2c_vc0_s008dd430 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc1_s008dd430 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc2_s008dd430 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc3_s008dd430 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc4_s008dd430 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc5_s008dd430 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
// @ 0x008dd430
namespace EA {
namespace ResourceMan {
unsigned int CopyDatabaseRecords(Database * self, Database * other, KeyFilter * filter, bool flag)
{
    int x4;
    int v_l20[5];
    int t1007 = 0;
    int v_l24 = t1007;
    ((il2c_vc0_s008dd430*)self)->s5(1);
    ((il2c_vc1_s008dd430*)other)->s5(1);
    (v_l20[0]) = t1007;
    (v_l20[1]) = t1007;
    (v_l20[2]) = t1007;
    if (((int)((il2c_vc2_s008dd430*)other)->s3()) == 709082436) {
        ((EA::ResourceMan::DatabasePackedFile*)other)->GetKeyListSortedByPosition((eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator> *)((unsigned int)&v_l20));
    } else {
        ((il2c_vc3_s008dd430*)other)->s12(((int)&v_l20), (int)filter);
    }
    int t1038 = (v_l20[1]);
    int t1039 = (v_l20[0]);
    *(int*)&(x4) = t1038;
    if (t1039 != t1038) {
        do {
            if ((unsigned char)(int)CopyDatabaseRecord(self, other, *(Key const*)t1039, *(bool*)&flag) != 0) {
                v_l24 = (int)(v_l24 + 1);
            }
            t1039 = t1039 + 12;
        } while (t1039 != (int)x4);
        t1007 = 0;
    }
    ((il2c_vc4_s008dd430*)other)->s5(t1007);
    ((il2c_vc5_s008dd430*)self)->s5(t1007);
    int t1056 = (v_l20[0]);
    if (t1056 != t1007) {
        if (*(int*)((char*)t1056 - 4) != t1007) {
            operator delete[]((void *)t1056);
        }
    }
    return v_l24;
}
}
}  // namespace EA::ResourceMan
