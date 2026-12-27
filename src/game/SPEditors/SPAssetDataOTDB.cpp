// src/game/SPEditors/SPAssetDataOTDB.cpp -- migrated from slice(s) s006414e0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPAssetDataOTDB.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPAssetData.h"
#include "SP/Pollen/cAssetMetadata.h"
using SP::Pollen::cAssetMetadata;
using SP::cSPAssetData;

// ---- items of slice s006414e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey() {}
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
struct IRefCounted { virtual int AddRef(); virtual int Release(); };
struct cSPAssetDataOTDB : cSPAssetData {
    uint32_t mKeyInstance;       // +4
    uint32_t mTypeID;            // +8
    uint32_t mKeyGroup;          // +0xC
    uint32_t pad10[3];
    cAssetMetadata* mMetadata;   // +0x1C

    ResourceKey* GetKey(ResourceKey* out);
    int FUN_00641780();
    bool GetMetadataKey(uint64_t* out);
    uint64_t FUN_00641830();
    uint64_t FUN_00641870();
    uint64_t FUN_00641890();
    bool FUN_006418b0();
    int FUN_006418e0();
    ResourceKey* GetThumbnailBackdrop(ResourceKey* out);
};
// ---- items of slice s006414e0 end

struct il2c_vc0_s00641500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9();
};
// @ 0x00641500
ResourceKey* cSPAssetDataOTDB::GetThumbnailBackdrop(ResourceKey* out)
{
    char* __restrict rp_a4 = (char*)out;
    *(int*)rp_a4 = 0;
    *(int*)(rp_a4 + 4) = 796721156;
    *(int*)(rp_a4 + 8) = (int)((-904601966));
    switch ((unsigned int)(((int)((il2c_vc0_s00641500*)this)->s9()))) {
      case 546349339:
        *(int*)rp_a4 = 341334559;
        return (ResourceKey*)out;
      case 522855862:
        *(int*)rp_a4 = 1905793756;
        return (ResourceKey*)out;
      case 441321224:
        *(int*)rp_a4 = 412008434;
        return (ResourceKey*)out;
      case 709969833:
        *(int*)rp_a4 = 103517121;
        return (ResourceKey*)out;
      case 925772804:
        *(int*)rp_a4 = 1058561755;
        return (ResourceKey*)out;
      case 924090689:
        *(int*)rp_a4 = (int)((-634965962));
        return (ResourceKey*)out;
      case 1098430696:
        *(int*)rp_a4 = 1501821919;
        return (ResourceKey*)out;
      case 1151075343:
        *(int*)rp_a4 = (int)((-456071181));
        return (ResourceKey*)out;
      case 1142739942:
        *(int*)rp_a4 = (int)((-411490416));
        return (ResourceKey*)out;
      case 1203833171:
        *(int*)rp_a4 = 1659396569;
        return (ResourceKey*)out;
      case 1701259998:
        *(int*)rp_a4 = (int)((-1984477343));
        return (ResourceKey*)out;
      case 1925484929:
        *(int*)rp_a4 = (int)((-784899947));
        return (ResourceKey*)out;
      case -1885979189:
        *(int*)rp_a4 = (int)((-1026306449));
        return (ResourceKey*)out;
      case -1730135027:
        *(int*)rp_a4 = 1980331098;
        return (ResourceKey*)out;
      case -1712771323:
        *(int*)rp_a4 = (int)((-1282345319));
        return (ResourceKey*)out;
      case -1697131350:
        *(int*)rp_a4 = (int)((-1227071066));
        return (ResourceKey*)out;
      case -1201234231:
        *(int*)rp_a4 = (int)((-1612189320));
        return (ResourceKey*)out;
      case -1633484006:
        *(int*)rp_a4 = (int)((-531769167));
        return (ResourceKey*)out;
      case -1139785242:
        *(int*)rp_a4 = (int)((-1597237650));
        return (ResourceKey*)out;
      case -1061731705:
      case 2101559213:
        *(int*)rp_a4 = 1763719245;
        return (ResourceKey*)out;
      case -1110352067:
      case 1312782199:
        *(int*)rp_a4 = (int)((-1944122717));
        return (ResourceKey*)out;
      case -1126744439:
        *(int*)rp_a4 = (int)((-178109230));
        return (ResourceKey*)out;
      case -1051290150:
        *(int*)rp_a4 = (int)((-152342156));
        return (ResourceKey*)out;
      case -160388541:
        *(int*)rp_a4 = (int)((-168709929));
        return (ResourceKey*)out;
      case -542269615:
        *(int*)rp_a4 = (int)((-1264681038));
        return (ResourceKey*)out;
      case -859612090:
        *(int*)rp_a4 = (int)((-602195847));
    }
    return (ResourceKey*)out;
}
