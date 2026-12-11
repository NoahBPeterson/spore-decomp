// Functions near 0x00cffd50 whose own source file is not known yet.
#include "types.h"

#define PV(n) virtual void s##n();

namespace EA { namespace IO {
    bool WriteUint32(void* stream, const void* value, int count, int flags);
    bool ReadInt32(void* stream, void* value, int count, int flags);
}}

static __forceinline bool WriteVersion32(void* s, unsigned v)
{
    return EA::IO::WriteUint32(s, &v, 1, 0);
}

class cVarListSerializer {
public:
    int mData[0xa14 / 4];
    cVarListSerializer(void* object, const char* fieldName, unsigned id);
    bool Serialize(void* stream);
    bool Read(void* stream);
    void SerializeNode(void* data, const char* fieldName, const wchar_t* typeName);
};

class cEmpire {
public:
    unsigned char mPad0[0x89];
    bool mFlag89;                     // +0x89
    bool mFlag8a;                     // +0x8a
    unsigned char mPad1[0x46c - 0x8b];
    int mId46c;                       // +0x46c
    int GetIndex();                   // 0xbf01e0
    int GetCommunityScore();          // 0xbf7150
    int GetStance();                  // 0xbf0f40
};

class cInterface;

class cRelationshipManager {
public:
    unsigned char mPad0[0x10];
    float mMin;                       // +0x10
    float mLow;                       // +0x14
    float mMid;                       // +0x18
    float mHigh;                      // +0x1c
    float CalculateRelationshipAbsolute(void* a, void* b, void* c);  // 0xd05a20
    int Classify(float x);
    float ClampRelationship(void* a, void* b, void* c);
    int ClampClassify(void* a, void* b, void* c);
    float RelationshipBetween(cInterface* a, cInterface* b, void* c);
    void LoadProperties();
};

class cInterface {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18)
    virtual unsigned GetId();          // +0x4c
};

// @ 0x00d00780
int cRelationshipManager::Classify(float x)
{
    if (x > mLow && mMid > x)
        return 2;
    if (x >= mMid && mHigh > x)
        return 3;
    if (x >= mHigh)
        return 4;
    if (mLow >= x && x > mMin)
        return 1;
    return 0;
}

float __stdcall FUN_00d007f0(cEmpire* a, cEmpire* b);

extern const wchar_t g_wstrEmpty_013ec468[];   // 0x013ec468 (empty wide string / number prefix)

struct WString2
{
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08

    WString2& assign(const wchar_t* s);                          // 0x005c3d90 (ret 4)
    WString2& assign(const wchar_t* first, const wchar_t* last); // 0x00423650 (ret 8)
};

void __cdecl SetNumberString(int64_t value, wchar_t* buf, int cch);          // 0x00881ae0
void __cdecl FormatNumberDouble(double value, wchar_t* buf, int cch, int flags); // 0x00881ea0

void __cdecl FUN_00cfe9c0(void* source, void** civ, void** city);            // 0x00cfe9c0

namespace SP {

class cGameData;
class cCity;
class cPlanet;
class cPlanetStar;
class cEmpire;

class cGameTokenTranslator
{
public:
    virtual ~cGameTokenTranslator();
    virtual int AddRef();
    virtual int Release();
    virtual int GetRefCount() const;
    virtual bool TranslateToken(const wchar_t* token, WString2* out);   // 0x00b324f0
    virtual void OnLocaleChange();
    unsigned int mPad04[2];        // +0x04 .. +0x0b
};

class cCivTokenTranslator : public cGameTokenTranslator
{
public:
    cGameData* mpSource;           // +0x0c
    cCity* mpTargetCity;           // +0x10
    int mOffers[5];                // +0x14 .. +0x27
    int mCurrencyNumber;           // +0x28

    bool TranslateToken(const wchar_t* token, WString2* out);
};

class cNameProvider            // embedded display-name interface at object + 0x34
{
public:
    virtual void v00();
    virtual const wchar_t* GetName();   // +0x04
};

class cRbTree                  // eastl::rbtree<unsigned, ...>
{
public:
    void** find(void** out, const unsigned int* key);   // 0x00e5c780
};

class cEconTuning
{
public:
    float FUN_0102f8c0(int index);                      // 0x0102f8c0 (ret 4)
};
cEconTuning* FUN_0102f810();                            // 0x0102f810

class cSPGameDataUFO
{
public:
    int AddRef();                                       // 0x00801920
};

class cCivData
{
public:
    float FUN_00bf6fa0(int a);                          // 0x00bf6fa0 (ret 4)
};

class cPlanetStar            // planet + 0x13c
{
public:
    void* GetBannerOwner();                             // 0x00b8de30
    void* GetChild(int index);                          // 0x00b8dec0 (ret 4)
    int mField15c;                                      // +0x15c
    int mField160;                                      // +0x160
    unsigned char mField184[4];                         // +0x184
};

class cPlanet
{
public:
    unsigned char mPad000[0x13c];
    cPlanetStar* mpStar;                                // +0x13c

    void* GetEmpire();                                  // 0x00c71e30
};

class cEmpire
{
public:
    cPlanetStar* GetHomePlanet();                       // 0x00c31730
};

class cCity
{
public:
    unsigned char mPad000[0x34];
    cNameProvider mName;                                // +0x34

    int WealthAmount();                                 // 0x00bd8b80
};

cCity* FindTargetCity(int kind, cGameData* source);     // 0x00cfee00

}  // namespace SP

static __forceinline bool SetNumberToken(int value, wchar_t* buf, WString2* out)
{
    SetNumberString((int64_t)value, buf, 0x40);
    buf[0x3f] = 0;
    const wchar_t* end = buf;
    while (*end != 0)
        ++end;
    out->assign(buf, end);
    return true;
}

static __forceinline bool SetFloatToken(float value, wchar_t* buf, WString2* out)
{
    out->assign(g_wstrEmpty_013ec468);
    FormatNumberDouble((double)value, buf, 0x40, 0);
    buf[0x3f] = 0;
    out->assign(buf);
    return true;
}

static __forceinline bool CivNameToken(void* source, int offset, WString2* out)
{
    void* civ = 0;
    void* city = 0;
    FUN_00cfe9c0(source, &civ, &city);
    SP::cNameProvider* p =
        (SP::cNameProvider*)((char*)*(void**)((char*)civ + offset) + 0x34);
    out->assign(p->GetName());
    return true;
}

static __forceinline bool FindCityToken(int kind, void* source, WString2* out)
{
    void* civ = 0;
    void* city = 0;
    FUN_00cfe9c0(source, &civ, &city);
    SP::cCity* target = SP::FindTargetCity(kind, (SP::cGameData*)civ);
    if (target != 0)
        out->assign(((SP::cNameProvider*)((char*)target + 0x34))->GetName());
    return true;
}

