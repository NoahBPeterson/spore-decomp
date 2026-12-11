// Functions near 0x004d9050 whose own source file is not known yet.
// @ 0x004d9050
struct Ctx_004d9050;
struct Tracker_004d9050 {
    bool HasRelevantPoints(Ctx_004d9050* ctx);       // 0x004d8f90
    bool HasRelevantPoints2(Ctx_004d9050* ctx);
};

bool Tracker_004d9050::HasRelevantPoints2(Ctx_004d9050* ctx)
{
    return HasRelevantPoints(ctx);
}
