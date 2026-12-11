// Functions near 0x004d9010 whose own source file is not known yet.
// @ 0x004d9010
struct Ctx_004d9010;
struct Tracker_004d9010 {
    bool HasRelevantPoints(Ctx_004d9010* ctx);       // 0x004d8ee0
    bool HasRelevantPoints2(Ctx_004d9010* ctx);
};

bool Tracker_004d9010::HasRelevantPoints2(Ctx_004d9010* ctx)
{
    return HasRelevantPoints(ctx);
}
