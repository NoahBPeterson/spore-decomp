// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Reference counting of a heap-allocated stream object with a 16-bit count at +0x15c (EAIO).

namespace EA {
namespace IO {

class RefCountedStream {
public:
    virtual ~RefCountedStream();        // slot 0 (scalar deleting destructor when deleted)

    int AddRef();                       // 0x00889fc0
    int Release();                      // 0x00889fd0

    char  mPad[0x15c - 4];
    short mnRefCount;                   // +0x15c
};

// @ 0x00889fc0
int RefCountedStream::AddRef()
{
    return ++mnRefCount;
}

// @ 0x00889fd0
int RefCountedStream::Release()
{
    if (mnRefCount > 1)
        return --mnRefCount;

    delete this;
    return 0;
}

} // namespace IO
} // namespace EA
