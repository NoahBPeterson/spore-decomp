// Slice s00c69f80 -- a float read from the species archetype (0 / constant when the avatar profile matches).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct cSpeciesProfile;
struct cSpeciesArchetype { char pad[0x364]; float mValue; };
struct cSPEditorSpeciesManager {
    const cSpeciesProfile* GetAvatarProfile();                         // 0x004df420
    cSpeciesArchetype* GetSpeciesArchetype(unsigned a, unsigned b);    // 0x004e0050
};
extern "C" cSPEditorSpeciesManager* __cdecl FUN_00401090();            // 0x00401090
extern float g_1582f58;                                                // 0x01582f58

struct cSpeciesRef {
    char pad[0x88];
    unsigned mId;                                                      // +0x88
    char pad2[0xa4 - 0x8c];
    const cSpeciesProfile* mpProfile;                                  // +0xa4
    char pad3[0xf0 - 0xa8];
    unsigned mArg;                                                     // +0xf0
    float GetValue();
};

// @ 0x00c69f80
float cSpeciesRef::GetValue()
{
    float v = (mpProfile == FUN_00401090()->GetAvatarProfile()) ? 0.0f : g_1582f58;
    if (mId) {
        cSpeciesArchetype* a = FUN_00401090()->GetSpeciesArchetype(mId, mArg);
        if (a)
            v = a->mValue;
    }
    return v;
}
