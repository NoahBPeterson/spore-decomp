// Functions near 0x004d9030 whose own source file is not known yet.
// @ 0x004d9030
struct Ctx_004d9030;
struct Tracker_004d9030 {
    bool HasRelevantPoints(Ctx_004d9030* ctx);       // 0x004d8f10
    bool HasRelevantPoints2(Ctx_004d9030* ctx);
};

bool Tracker_004d9030::HasRelevantPoints2(Ctx_004d9030* ctx)
{
    return HasRelevantPoints(ctx);
}
