// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// cPlanetModel (secondary base at +4): release the audio layer and the two buffers, then shrink both vectors.
extern "C" void __cdecl EAFree(void* p);   // 0x00f47380

struct cLayer {
    void StopAudio();                      // 0x00b80e40
    virtual void v00();
    virtual void Release();                // +0x04
};
struct cPlanetModel {
    void Shutdown();                       // 0x00b8c0f0
};
struct ByteVec {
    char* mpBegin; char* mpEnd; char* mpCap;
    void resize(unsigned int n);           // 0x00b87c70
    ByteVec* CopyCtor(const ByteVec* src); // 0x00b85fb0
    void swap(ByteVec* other);             // 0x00b86980
    ~ByteVec() { if (mpBegin && ((int*)mpBegin)[-1] != 0) EAFree(mpBegin); }
};
struct Elem18 { char b[0x18]; };
struct Vec18 {
    Elem18* mpBegin; Elem18* mpEnd; Elem18* mpCap;
    void Resize(unsigned int n);           // 0x00b85f30
    Vec18* CopyCtor(const Vec18* src);     // 0x00b84b10
    void swap(Vec18* other);               // 0x00b85ea0
    ~Vec18() { if (mpBegin && ((int*)mpBegin)[-1] != 0) EAFree(mpBegin); }
};
struct cPlanetModelBase2 {
    char pad0[0x48 - 4];
    void* mpBuffer48;       // +0x44 + 4 -> see below
};
struct cPlanetModelSub {
    char pad0[0x48];
    void* mpBuf48;          // +0x48
    char pad1[0x78 - 0x4c];
    void* mpBuf78;          // +0x78
    Vec18 mVerts;           // +0x7c
    char pad2[0x90 - 0x88];
    ByteVec mBytes;         // +0x90
    char pad3[0xa4 - 0x9c];
    cLayer* mpLayer;        // +0xa4
    void Shutdown2();
};

// @ 0x00b8d320 ?Shutdown2@cPlanetModelSub@@QAEXXZ
void cPlanetModelSub::Shutdown2()
{
    ((cPlanetModel*)((char*)this - 4))->Shutdown();
    mpLayer->StopAudio();
    mpLayer->Release();
    mpLayer = 0;
    EAFree(mpBuf48);
    EAFree(mpBuf78);
    mpBuf48 = 0;
    mpBuf78 = 0;
    if (mBytes.mpEnd - mBytes.mpBegin != 0) {
        mBytes.resize(0);
        ByteVec tmp;
        tmp.CopyCtor(&mBytes);
        mBytes.swap(&tmp);
    }
    if (mVerts.mpEnd - mVerts.mpBegin != 0) {
        mVerts.Resize(0);
        Vec18 tmp;
        tmp.CopyCtor(&mVerts);
        mVerts.swap(&tmp);
    }
}
