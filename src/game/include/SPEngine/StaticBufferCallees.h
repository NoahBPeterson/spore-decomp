// Hand-written (not generated): the global cStaticBuffer as SPEngine/SPGraphicsStaticBufferDraw.cpp names its functions, for
// callers in other files. SP/cStaticBuffer.h has the class's layout; the parameter types there are not the ones these
// functions are defined with.
#ifndef GAME_SPENGINE_STATICBUFFERCALLEES_H
#define GAME_SPENGINE_STATICBUFFERCALLEES_H
struct cStaticBuffer {
    void Flush();  // 0x007a4710
    void SnapshotPending();  // 0x007a4650
    unsigned int GetVertexBuffer(unsigned int numVertices, unsigned int* outVertices, unsigned int* outStride);  // 0x007a47c0
};
#endif
