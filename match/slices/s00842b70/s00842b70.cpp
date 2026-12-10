// Slice s00842b70: destructor of a macro-processor "if" command.
// Flags: /O2 /MD /Gy /EHsc /GS- /TP /arch:SSE /fp:fast /Isrc/game/include

void __cdecl operator_delete__(void*); // 0x00f47380

struct cArguments {
    char pad[0x28];
    ~cArguments(); // 0x00837fa0
};

struct cMetaCommandBase {
    virtual ~cMetaCommandBase(); // 0x0083c7c0
    char pad[0xc];
};

// A vector with a small inline buffer: the heap block is freed only when it is not the inline one.
struct FixedBuf {
    void* mpBegin;
    char pad[0xc];
    void* mpInline;
    char pad2[0x14];
    ~FixedBuf()
    {
        if (mpBegin && mpBegin != mpInline)
            operator_delete__(mpBegin);
    }
};

struct If : cMetaCommandBase {
    FixedBuf mCondition;   // +0x10
    FixedBuf mBody;        // +0x38
    cArguments mArgs;      // +0x60
    virtual ~If();
};

// @ 0x00842b70
If::~If()
{
}
