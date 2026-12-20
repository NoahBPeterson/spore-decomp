// src/game/SPEditors/SPGameUtils.cpp -- migrated from slice s00627d50
// This object file holds SP:: utility helpers.  Each function keeps its '// @ 0xVA' marker.
// Types that the generated headers do not declare locally are stand-ins named _s<VA>.

#include "SP/Accessor.h"

namespace SP {

// Local view of the effects-world interface this object file calls.  CreateEffect is slot 2.
struct IEffectsT_s00628450 {
    virtual void v0();
    virtual void v1();
    virtual bool CreateEffect(unsigned id, int a, int b);   // +0x08
};

// Local view of the effects manager.  The default-world accessor is slot 23.
struct IEffectsMgrT_s00628450 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual IEffectsT_s00628450* GetDefaultEffects();   // +0x5c (slot 23)
};

// @ 0x00628450
void __cdecl CreateEffectSafe(IEffectsT_s00628450* pEffects, unsigned effectId, int unused, int arg)
{
    if (!pEffects)
        pEffects = ((IEffectsMgrT_s00628450*)EffectsManager())->GetDefaultEffects();
    if (pEffects->CreateEffect(effectId, 0, arg) != 1)
        pEffects->CreateEffect(0xe18d6423, 0, arg);
}

}   // namespace SP
