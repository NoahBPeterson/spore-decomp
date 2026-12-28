// nSPCreatureAnim's baked animation as SPCreatureAnim/_at_009a0000.cpp defines its members and SPCreatureAnim/context.cpp
// calls them (hand-written; include types.h first; the generated class is nSPCreatureAnim/baked_animation.h).
#ifndef GAME_NSPCREATUREANIM_BAKEDANIMATIONSTANDINS_H
#define GAME_NSPCREATUREANIM_BAKEDANIMATIONSTANDINS_H

namespace nSPCreatureAnim {
struct creature_instance_data;
struct baked_animation_data_s009ac530 {
    char     pad_00[0xc];
    uint32_t mChannels;   // +0x0c
    uint32_t mFrames;     // +0x10
    float    mScale;      // +0x14
    char     pad_18[0x20];
};
struct baked_animation_s009ac530 {
    baked_animation_data_s009ac530* mpData;   // +0x00
    uint32_t field_04;              // +0x04
    uint32_t mID;                   // +0x08
    char     mName[0x104];          // +0x0c
    int      field_110;             // +0x110
    void Alloc(uint32_t numFrames, uint32_t numChannels);
    void Create(uint32_t numFrames, uint32_t numChannels,
                const uint32_t* src, float scale);
    void GetFrameRange(float t, int* outStart, int* outEnd);
    void EvaluateBodyState(float time, creature_instance_data* instance, bool blendIn, float keep, float weight);   // 0x009afe90
};
}  // namespace nSPCreatureAnim

#endif  // GAME_NSPCREATUREANIM_BAKEDANIMATIONSTANDINS_H
