// @ 0x00d40cc0
// Make the given creature the avatar's current herd member: swap it with the avatar's
// creature, move the avatar into the new creature's herd list, and announce the change.
typedef unsigned int u32;
typedef unsigned char u8;

struct RefObj { virtual void AddRef(); virtual void Release(); };

struct Vec3 { float x, y, z; };

struct RefVec {
    RefObj** mpBegin;
    RefObj** mpEnd;
    RefObj** mpCapacity;
    void FUN_00aea5d0(RefObj** pos, RefObj* const& value);   // 0x00aea5d0 DoInsertValue
};

struct Creature {
    u8     mPad00[0x40];
    RefVec mHerdMembers;      // +0x40
    u8     mPad4c[0x38];
    u8     mbInHerd;          // +0x84
    u8     mPad85[3];
    u32    mField88;          // +0x88
    u32    mField8c;
    u32    mField90;          // +0x90
    u8     mPad94[0x5c];
    u32    mFieldF0;          // +0xf0
    u8     mPadF4[0x34];
    Creature* mTarget;        // +0x128
};

struct Avatar {
    void*      FUN_00b1fdc0(Creature* pCreature);   // 0x00b1fdc0
};
struct NounMgr {
    Avatar*    FUN_00b1fdb0();                      // 0x00b1fdb0 GetAvatar
    void*      FUN_00f67d90();                      // 0x00f67d90 GetCurrentTerrainSphere
};
struct AvatarOwner {
    void       FUN_00c045a0(Creature* pHerd);       // 0x00c045a0 SetHerd
    Creature*  FUN_00c04590();                      // 0x00c04590 Get
};
struct Profiles { void FUN_004df420(); };           // 0x004df420 GetAvatarProfile
struct Sphere { void FUN_00c77320(u32 id); };       // 0x00c77320

Profiles* __cdecl FUN_00401090();
NounMgr*  __cdecl FUN_00b3d300();
bool      __cdecl FUN_00acca00(void* a, void* b);
int       __cdecl FUN_00d40b40(u8 includeLoose);
const void* __fastcall FUN_00c0bc00(void* pCreature);
void      __cdecl FUN_00e39710(u32 id, const void* key, void* a, void* b, void* c);

bool FUN_00d40cc0(Creature* pArg)
{
    NounMgr* volatile hMgr = 0;
    Profiles* pProfiles = FUN_00401090();
    NounMgr* pMgr = FUN_00b3d300();
    hMgr = pMgr;
    pProfiles->FUN_004df420();
    Avatar* pAvatar = pMgr->FUN_00b1fdb0();
    Creature* pOld = ((AvatarOwner*)pAvatar)->FUN_00c04590();

    bool bOwn = false;
    Creature** pp;
    if (pArg) {
        pp = &pArg->mTarget;
    } else {
        pArg = 0;
        bOwn = true;
        pp = &pArg;
    }
    Creature* pNew = *pp;
    if (bOwn && pArg)
        ((RefObj*)pArg)->Release();

    if (!pNew || pNew == pOld)
        return false;

    pOld->mbInHerd = 0;
    Avatar* pAvatarCopy = pAvatar;
    FUN_00acca00(&pOld->mHerdMembers, &pAvatarCopy);
    ((Avatar*)hMgr)->FUN_00b1fdc0(pNew);

    RefObj* pRef = (RefObj*)pAvatar;
    if (pRef)
        pRef->AddRef();
    RefVec& vec = pNew->mHerdMembers;
    if (vec.mpEnd < vec.mpCapacity) {
        RefObj** slot = vec.mpEnd++;
        if (slot) {
            *slot = pRef;
            if (pRef)
                pRef->AddRef();
        }
    } else {
        vec.FUN_00aea5d0(vec.mpEnd, pRef);
    }
    if (pRef)
        pRef->Release();

    ((AvatarOwner*)pAvatar)->FUN_00c045a0(pNew);
    pNew->mbInHerd = 1;
    pNew->mField88 = pOld->mField88;
    pNew->mFieldF0 = pOld->mFieldF0;
    pNew->mField90 = 0;
    if (pNew == (Creature*)FUN_00d40b40(1)) {
        ((Sphere*)FUN_00b3d300()->FUN_00f67d90())->FUN_00c77320(0x514a219);
        Vec3 a = {}, b = {}, c = {};
        FUN_00e39710(0xbd1d1b99, FUN_00c0bc00(pAvatar), &c, &b, &a);
    }
    return true;
}
