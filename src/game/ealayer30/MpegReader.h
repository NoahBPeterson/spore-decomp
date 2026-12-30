#pragma once

// Reader object (0x5c bytes).  +0x00 holds the object's own read entry point and +0x04 the
// close entry point (both plain cdecl functions that take the reader first); the rest are the
// bus/channel window the decoders pull through.  The meaning of the middle fields differs
// between the seven variants, so several of them are union-like.
// ---------------------------------------------------------------------------
struct Reader {
    void FilterTransform(unsigned int ch, float* out, const float* in);   // 0x0116b1c0 (thiscall, ret 0xc)

    int  (*pfnRead)(Reader*, int, int, int*);   // +0x00
    void (*pfnClose)(Reader*);              // +0x04
    int  f08;                               // +0x08
    int  f0c;                               // +0x0c
    int  f10;                               // +0x10  sample-window base
    int  f14;                               // +0x14  end of the window
    int  f18;                               // +0x18
    int  f1c;                               // +0x1c  bus object / scratch pointer
    int  f20;                               // +0x20  pull cursor / write count
    int  f24;                               // +0x24  start of the readable window
    int  f28;                               // +0x28  end of the readable window / bus object
    int  f2c;                               // +0x2c  available / duplex count
    int  f30;                               // +0x30  mode (2 = the "N of M" variant)
    int  f34;                               // +0x34  duplex source / bus object
    unsigned char   f38;                               // +0x38  channel index (FilterTransform: one byte per channel from here)
    unsigned char   f39[3];
    int  f3c;                               // +0x3c  mid/side stereo state
    int  f40;                               // +0x40  frame counter
    int  f44;                               // +0x44  current frame
    int  f48;                               // +0x48  frames available
    float f4c;                              // +0x4c
    union {
        float f50;                          // +0x50
        float* pHistory;                    // +0x50  (synthesis-filter sample history, FilterTransform)
    };
    int  f54;                               // +0x54
    int  f58;                               // +0x58
};
