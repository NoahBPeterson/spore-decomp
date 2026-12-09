// Hand-written (not generated): the one-pointer reference holder whose out-of-line default constructor the
// linker folded with every other `*this = 0; return this;` constructor in the game (0x00743b50).
#pragma once

struct RefObj;

// A reference to a ref-counted object: a single pointer, cleared by the constructor and dropped by Release().
// Arrays of these are built by the compiler's vector constructor with 0x00743b50 / 0x0073a820 as the element
// constructor / destructor; iterators and scope guards of the same one-pointer shape call the same folded
// constructor.
struct EngineRefPtr {
    RefObj* mpObject;   // +0x00

    EngineRefPtr();           // 0x00743b50
    void Release();     // 0x0073a820
};
