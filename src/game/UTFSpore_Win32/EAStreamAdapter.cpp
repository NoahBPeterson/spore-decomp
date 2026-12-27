// src/game/UTFSpore_Win32/EAStreamAdapter.cpp -- migrated from slice(s) s00c562b0, s0093a9d0, s00939a60 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAStreamAdapter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include <intrin.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cCity.h"
#include "SP/cCivData.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanet.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPGenericPressureEvent.h"
#include "SP/cSPMission.h"
#include "SP/cSPMissionHappinessEvent.h"
#include "SP/cTerrainSphere.h"
#include "EA/Stopwatch.h"
#include "EA/LimitStopwatch.h"
#include "SP/cDirectPropertyList.h"
unsigned __int64 SwizzleUint64(unsigned int, unsigned int);

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned short _byteswap_ushort(unsigned short);
extern "C" unsigned long  _byteswap_ulong(unsigned long);
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(_byteswap_ushort, _byteswap_ulong)
#pragma intrinsic(__rdtsc)

// ---- items of slice s00c562b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
}
namespace SP {
template <class B> struct VPad<0, B> : B {};
}
namespace SP {
struct IEmpty {};
}
namespace SP {
struct cStarRecordRef;
}
namespace SP {
struct cPlanet_s00c5_62b0;
}
namespace SP {
struct cCivData_s00c5_62b0;
}
namespace SP {
struct cCity_s00c5_62b0;
}
namespace SP {
template <class T> class AutoRefCount {
public:
    T* mpObject;                                       // +0x00

    void operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
    }
    T* operator->() const { return mpObject; }
};
}
namespace SP {
struct tCivDataList {                                  // vector of civ data records
    cCivData_s00c5_62b0** mpBegin;                                // +0x00
    cCivData_s00c5_62b0** mpEnd;                                  // +0x04
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
}
namespace SP {
class cStarRecordRef {
public:
    uint8_t       pad000[0x15c];
    tCivDataList  mCivDataList;                        // +0x15c
    bool    FUN_00b8e040(uint32_t key);                // 0x00b8e040 loyalty booster present
    int32_t FUN_00b8de30();                            // 0x00b8de30 star record handle
    bool    FUN_00b8d970();                            // 0x00b8d970
    int32_t FUN_00b8dab0();                            // 0x00b8dab0
    void*   GetCommContext(void* pData);               // 0x00ce6950
    int32_t GetNumItemGroups();                        // 0x00c710c0
    void*   GetItemGroup(int32_t index);               // 0x00c71030
};
}
namespace SP {
struct ICPlanetVtbl : VPad<47, IEmpty> {
    virtual void AddRef();                             // +0xbc
    virtual void Release();                            // +0xc0
};
}
namespace SP {
class cPlanet_s00c5_62b0 : public ICPlanetVtbl {
public:
    uint8_t         pad004[0xd0];
    void*           mpSerializedState;                 // +0x0d4
    uint8_t         pad0d8[0x64];
    cStarRecordRef* mpStarRecord;                      // +0x13c
    uint8_t         pad140[0x78];
    uint8_t         mPendingEventCount;                // +0x1b8
    void FUN_00c71430(int32_t a, int32_t b);           // 0x00c71430
    int32_t FUN_00c710c0();                            // 0x00c710c0 item group count
    void* FUN_00c71030(int32_t index);                 // 0x00c71030 item group by index
};
}
namespace SP {
struct tCityList {                                     // cCivData::GetCities result
    cCity_s00c5_62b0** mpBegin;                                   // +0x00
    cCity_s00c5_62b0** mpEnd;                                     // +0x04
    int32_t size() const { return (int32_t)(mpEnd - mpBegin); }
};
}
namespace SP {
class cCivData_s00c5_62b0 {
public:
    tCityList* GetCities();                            // 0x005c65e0
};
}
namespace SP {
class cCity_s00c5_62b0 {
public:
    uint8_t pad00[0x30];
    float   mHappiness;                                // +0x30
};
}
namespace SP {
struct IArchiveWriter : VPad<6, IEmpty> {
    virtual EA::IO::IStream* GetStream();                          // +0x18
};
}
namespace SP {
struct IArchiver0 : VPad<6, IEmpty> {
    virtual EA::IO::IStream* GetStream();                          // +0x18
    virtual void* EndRead();                                       // +0x1c
};
}
namespace SP {
struct IArchiver : IArchiver0 {
    virtual IArchiveWriter* GetWriter();                           // +0x20
    virtual void* ReadItem(uint32_t typeID, void* pItem, int32_t flag);   // +0x24
    virtual void* SerializeItem(uint32_t typeID, void* pItem, int32_t flag); // +0x28
    virtual void* SerializeObject(void* pObject);                  // +0x2c
};
}
namespace SP {
struct tItemInfo {                                     // 0xc-byte "requested"/"delivered" record
    AutoRefCount<cPlanet_s00c5_62b0> mpPlanet;                    // +0x00
    int32_t               mRequested;                  // +0x04
    int32_t               mDelivered;                  // +0x08
};
}
// ---- items of slice s00c562b0 end

// @ 0x0093a6c0
typedef unsigned int uint32;
namespace EA { namespace IO {
bool ReadBytes(IStream* pStream, void* pData, uint32_t nSize)
{
    if (pStream->GetState())
        return false;
    bool b = pStream->Read(pData, nSize) == nSize;
    return b;
}
}}  // namespace EA::IO

// @ 0x0093a700
namespace EA { namespace IO {
bool ReadUint16(IStream* pStream, uint16_t* pData, uint32_t count, int endianSource)
{
    if (endianSource != 1)
        pStream->GetAccessFlags();
    if (pStream->GetState())
        return false;
    bool ok = false;
    if (pStream->Read(pData, count * 2) == count * 2) {
        if (endianSource != 1) {
            while (count--) {
                *pData = _byteswap_ushort(*pData);
                ++pData;
            }
        }
        ok = true;
    }
    return ok;
}
}}  // namespace EA::IO

// @ 0x0093a780
namespace EA { namespace IO {
bool ReadInt32(IStream* pStream, int32_t* pData, uint32_t count, int endianSource)
{
    if (endianSource != 1)
        pStream->GetAccessFlags();
    if (pStream->GetState())
        return false;
    bool ok = false;
    if (pStream->Read(pData, count * 4) == count * 4) {
        if (endianSource != 1) {
            while (count--) {
                *pData = _byteswap_ulong(*pData);
                ++pData;
            }
        }
        ok = true;
    }
    return ok;
}
}}  // namespace EA::IO

// @ 0x0093a800
namespace EA { namespace IO {
bool ReadUint64(IStream* pStream, uint64_t* pData, uint32_t count, int endianSource)
{
    if (endianSource != 1)
        pStream->GetAccessFlags();
    if (pStream->GetState())
        return false;
    bool ok = false;
    if (pStream->Read(pData, count * 8) == count * 8) {
        if (endianSource != 1) {
            while (count--) {
                uint32_t* p = (uint32_t*)pData;
                *pData = SwizzleUint64(p[0], p[1]);
                ++pData;
            }
        }
        ok = true;
    }
    return ok;
}
}}  // namespace EA::IO

// @ 0x0093a890
namespace EA { namespace IO {
bool HasRoom(IStream* pStream, int nElements, int nElementSize)
{
    return (unsigned)(nElements * nElementSize) <= pStream->GetAvailable();
}
}}  // namespace EA::IO

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s0093a8b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc1_s0093a8b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc2_s0093a8b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc3_s0093a8b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc4_s0093a8b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc5_s0093a8b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc6_s0093a8b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
// @ 0x0093a8b0
namespace EA { namespace IO {
uint32_t ReadLine(IStream* pStream, char* pLine, uint32_t nLineLength)
{
    _ReadWriteBarrier();
    int t1001 = (int)pStream;
    _ReadWriteBarrier();
    if (((int)((il2c_vc0_s0093a8b0*)t1001)->s5()) != 0) {
        return (uint32_t)(0);
    }
    int t1015 = 0;
    int t1014 = 0;
    int v_l4 = t1014;
    if ((*(int*)&pLine) == t1014) {
        v_l4 = ((int)((il2c_vc1_s0093a8b0*)t1001)->s9(t1014));
    }
    int t1026 = (int)((il2c_vc2_s0093a8b0*)t1001)->s12(((int)&pStream), 1);
    int il2c_f1 = 0;
    int il2c_f2 = 0;
    do {
        if (t1026 == 1) {
            do {
                unsigned char t1029 = (unsigned char)((unsigned char)pStream);
                t1014 = t1014 + 1;
                if (!(t1029 == 13 || t1029 == 10)) {
                    if ((*(int*)&pLine) != 0) {
                        if ((unsigned int)t1015 < (unsigned int)((int)nLineLength - 1)) {
                            *(unsigned char*)((char*)((*(int*)&pLine))) = (unsigned char)t1029;
                            (*(int*)&pLine) = (int)((*(int*)&pLine) + 1);
                        }
                    }
                    t1015 = t1015 + 1;
                    t1026 = (int)((il2c_vc3_s0093a8b0*)t1001)->s12(((int)&pStream), 1);
                } else {
                    unsigned char v_l5 = (unsigned char)t1029;
                    if (t1029 == 13) {
                        t1026 = (int)((il2c_vc4_s0093a8b0*)t1001)->s12(((int)&v_l5), 1);
                    }
                    if (t1026 != 1 || v_l5 == 10) {
                        il2c_f1 = 1;
                        break;
                    }
                    ((il2c_vc5_s0093a8b0*)t1001)->s10((int)((-1)), 1);
                    il2c_f2 = 1;
                    break;
                }
            } while (t1026 == 1);
            if (il2c_f2 != 0) {
                break;
            }
            if (il2c_f1 != 0) {
                break;
            }
            if (t1014 != 0) {
                break;
            }
        }
        t1015 = (-2);
    } while (0);
    if ((*(int*)&pLine) != 0) {
        *(unsigned char*)((char*)((*(int*)&pLine))) = 0;
        return (uint32_t)(t1015);
    }
    ((il2c_vc6_s0093a8b0*)t1001)->s10(v_l4, 0);
    return (uint32_t)(t1015);
}
}}  // namespace EA::IO

// @ 0x0093a9a0
namespace EA { namespace IO {
bool StreamWrite(IStream* pStream, const void* pData, uint32_t nSize)
{
    if (pStream->GetState())
        return false;
    return pStream->Write(pData, nSize);
}
}}  // namespace EA::IO

// @ 0x0093a9d0
namespace EA { namespace IO {
bool WriteUint16(IStream* pStream, const uint16_t* pData, uint32_t count, int endian)
{
    if (endian != 1)
        pStream->GetAccessFlags();
    if (pStream->GetState() != 0)
        return false;
    bool ok;
    if (endian == 1) {
        ok = pStream->Write(pData, count * 2);
    } else {
        ok = true;
        while (count != 0) {
            uint16_t v = *pData;
            count--;
            pData++;
            uint32_t tmp = _byteswap_ushort(v);
            if (!pStream->Write(&tmp, 2)) {
                ok = false;
                break;
            }
        }
    }
    return ok;
}
}}  // namespace EA::IO

// @ 0x0093aa70
namespace EA { namespace IO {
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian)
{
    if (endian != 1)
        pStream->GetAccessFlags();
    if (pStream->GetState() != 0)
        return false;
    bool ok;
    if (endian == 1) {
        ok = pStream->Write(pData, count * 4);
    } else {
        ok = true;
        while (count != 0) {
            uint32_t v = *pData;
            count--;
            pData++;
            uint32_t tmp = _byteswap_ulong(v);
            if (!pStream->Write(&tmp, 4)) {
                ok = false;
                break;
            }
        }
    }
    return ok;
}
}}  // namespace EA::IO

// @ 0x0093ab10
namespace EA { namespace IO {
bool WriteUint64(IStream* pStream, const uint64_t* pData, uint32_t count, int endian)
{
    if (endian != 1)
        pStream->GetAccessFlags();
    if (pStream->GetState() != 0)
        return false;
    bool ok;
    if (endian == 1) {
        ok = pStream->Write(pData, count * 8);
    } else {
        ok = true;
        while (count != 0) {
            uint64_t v = *pData;
            count--;
            uint64_t tmp = SwizzleUint64((uint32)v, (uint32)(v >> 32));
            pData++;
            if (!pStream->Write(&tmp, 8)) {
                ok = false;
                break;
            }
        }
    }
    return ok;
}
}}  // namespace EA::IO

// @ 0x0093abd0
namespace EA { namespace IO {
bool WriteString(IStream* pStream, const char* pStr, int count, int mode)
{
    if (pStream->GetState() != 0)
        return false;

    bool bResult(true);

    if (count == -1) {
        count = 0;
        const char* pCurrent = pStr;
        while (*pCurrent++)
            ++count;
    }

    if (count)
        bResult = pStream->Write(pStr, count);

    if (bResult) {
        if (mode == 1) {
            if (!count || ((pStr[count - 1] != '\n') && (pStr[count - 1] != '\r')))
                mode = 2;
        }
        if (mode == 3) {
            const char terminator[2] = { '\r', '\n' };
            bResult = pStream->Write(terminator, sizeof(terminator));
        } else if (mode == 2) {
            const char terminator[1] = { '\n' };
            bResult = pStream->Write(terminator, sizeof(terminator));
        }
    }
    return bResult;
}
}}  // namespace EA::IO

// @ 0x0093ac80
namespace EA { namespace IO {
static inline bool ReadUint8_0093ac80(IStream* pStream, uint8_t* p)
{
    if (pStream->GetState() != 0)
        return false;
    return pStream->Read(p, 1) == 1;
}
bool ReadBool8(IStream* pStream, bool* pOut)
{
    uint8_t b;
    if (ReadUint8_0093ac80(pStream, &b)) {
        *pOut = (b != 0);
        return true;
    }
    return false;
}
}}  // namespace EA::IO

// @ 0x0093acd0
namespace EA { namespace IO {
int ReadString(IStream* pStream, char* pOut, int maxCount, int endian)
{
    if (endian != 1)
        pStream->GetAccessFlags();
    if (pStream->GetState() != 0)
        return 0;
    int len = 0;
    if (EA::IO::ReadInt32(pStream, &len, 1, endian)) {
        bool ok;
        if (pOut == 0) {
            ok = pStream->SetPosition(pStream->GetPosition(kPositionTypeBegin) - 4, kPositionTypeBegin);
        } else if ((uint32)len <= (uint32)(maxCount - 1)) {
            ok = ReadBytes(pStream, pOut, len);
            pOut[len] = 0;
        } else {
            ok = ReadBytes(pStream, pOut, maxCount);
            pOut[maxCount - 1] = 0;
            if (!ok)
                return -1;
            ok = pStream->SetPosition(pStream->GetPosition(kPositionTypeBegin) + (len - maxCount), kPositionTypeBegin);
        }
        if (ok)
            return len;
    }
    return -1;
}
}}  // namespace EA::IO

// @ 0x0093adb0
namespace EA { namespace IO {
bool WriteCString(IStream* pStream, const char* pStr, int count, int endian)
{
    if (endian != 1)
        pStream->GetAccessFlags();
    if (pStream->GetState() != 0)
        return false;
    if (count == -1) {
        count = 0;
        const char* pCurrent = pStr;
        while (*pCurrent != 0) {
            pCurrent++;
            count++;
        }
    }
    uint32_t len = count;
    bool ok = WriteUint32(pStream, &len, 1, endian);
    if (ok && count != 0)
        ok = pStream->Write(pStr, count);
    return ok;
}
}}  // namespace EA::IO

// @ 0x00c56e60
namespace SP {
IArchiver& operator<<(IArchiver& archiver, const tItemInfo& item)
{
    EA::IO::IStream* pStream = archiver.GetWriter()->GetStream();
    uint32_t value = (uint32_t)item.mRequested;
    EA::IO::WriteUint32(pStream, &value, 1, 0);
    pStream = archiver.GetWriter()->GetStream();
    value = (uint32_t)item.mDelivered;
    EA::IO::WriteUint32(pStream, &value, 1, 0);
    archiver.SerializeObject(item.mpPlanet.mpObject ? &item.mpPlanet.mpObject->mpSerializedState : 0);
    return archiver;
}
}  // namespace SP
