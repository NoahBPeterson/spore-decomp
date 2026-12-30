// src/game/SPGonzago/SPGamePlantManager.cpp -- migrated from slice(s) s00b2a8d0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGamePlantManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/cPropertyList.h"
#include "SP/cTerrainDistributeInfo.h"
#include "game/types.h"
#include <new>

// ---- items of slice s00b2a8d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefCounted {
    virtual void     AddRef();                              // +0x00
    virtual uint32_t Release();                             // +0x04
};
struct AutoRef {
    IRefCounted* mpObject;                                  // +0x00

    AutoRef() : mpObject(0) {}

    AutoRef(const AutoRef& src) : mpObject(src.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }

    ~AutoRef()
    {
        if (mpObject)
            mpObject->Release();
    }

    void Clear()
    {
        if (mpObject) {
            IRefCounted* pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
    }

    void AssignObject(IRefCounted* pNew)
    {
        IRefCounted* pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
    }

    void Assign(const AutoRef& src)
    {
        AssignObject(src.mpObject);
    }
};
// ---- items of slice s00b2a8d0 end

// @ 0x00b2b150
SP::cTerrainDistributeInfo::cTypeInfo& SP::cTerrainDistributeInfo::cTypeInfo::operator=(SP::cTerrainDistributeInfo::cTypeInfo const& src)
{
    mProps = src.mProps;
    mMinEmitMap = src.mMinEmitMap;
    mMaxEmitMap = src.mMaxEmitMap;
    mSpriteScale = src.mSpriteScale;
    for (int i = 0; i < 5; ++i)
        mResourceIDs[i] = src.mResourceIDs[i];
    mModCount = src.mModCount;
    return *this;
}
