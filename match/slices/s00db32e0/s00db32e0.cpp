extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned int u32;
typedef unsigned short u16;

struct Ref_00db32e0 {
    virtual void v0();
    virtual void Release();
};

struct Ctx_00db32e0 {
    u32 mKey;
    u32 m04;
    u32 mPosX;
    u32 mPosY;
    u32 mPosZ;
    u32 m14;
    Ref_00db32e0* mRef;
};

struct Variant_00db32e0 {
    void* mPointer;
    char mPad[0xc];
    unsigned char mFlags;
    char mPad11;
    u16 mTypeId;
};

struct Order_00db32e0 {
    int mKind;
};

extern u32 gDefault_00db32e0;
extern u32 gPosX_00db32e0;
extern u32 gPosY_00db32e0;
extern u32 gPosZ_00db32e0;

void* __fastcall FirstPending_00db32e0(void* pThis);

struct Obj_00db32e0 {
    virtual void v00();
};

// @ 0x00db32e0
bool FUN_00db32e0(void* pObj, u32 a2, u32 a3, u32 a4, u32 a5, Ctx_00db32e0* pCtx)
{
    if (pCtx != 0)
        pCtx->mRef = 0;

    Order_00db32e0* pOrder = (Order_00db32e0*)FirstPending_00db32e0(*(void**)((char*)pObj + 0xb4c));
    if (pOrder == 0 || pOrder->mKind != 0x16)
        return false;

    const Variant_00db32e0& userData = *(const Variant_00db32e0*)((char*)pOrder + 0x39);
    const void* pKeyObj;
    if (userData.mTypeId != 0xa && userData.mTypeId != 0x10)
        pKeyObj = &gDefault_00db32e0;
    else if (userData.mFlags & 0x30)
        pKeyObj = userData.mPointer;
    else
        pKeyObj = userData.mTypeId ? &userData : 0;

    pCtx->mKey = *(const u32*)pKeyObj;
    pCtx->m04 = 0;
    pCtx->mPosX = gPosX_00db32e0;
    pCtx->mPosY = gPosY_00db32e0;
    pCtx->mPosZ = gPosZ_00db32e0;
    pCtx->m14 = 0;
    _ReadWriteBarrier();
    Ref_00db32e0* pRef = pCtx->mRef;
    if (pRef != 0) {
        pCtx->mRef = 0;
        pRef->Release();
    }
    return ((int (__thiscall*)(void*, u32))(*(void***)pObj)[0xb4 / 4])(pObj, pCtx->mKey) != 0;
}
