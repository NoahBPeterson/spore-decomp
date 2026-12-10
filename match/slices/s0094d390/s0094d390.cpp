// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct Blob36 {
    int mFirst;
    char mFlag;
    char mRest[31];
};
struct Holder54 {
    char pad[0x54];
    Blob36 mBlob;       // +0x54
    void Set(int value, int unused);
};

// @ 0x0094d390
void Holder54::Set(int value, int unused)
{
    Blob36 tmp;
    tmp.mFirst = value;
    tmp.mFlag = 0;
    mBlob = tmp;
}
