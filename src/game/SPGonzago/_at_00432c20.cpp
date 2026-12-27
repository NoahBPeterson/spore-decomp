// Scalar deleting destructor of a holder of one member (built without optimization).
void operator delete[](void*);              // 0x00f47380
void __fastcall PropDtor(void* p);          // 0x007043d0

struct Holder_s00432c20 {
    void* Destroy(unsigned flags);
};

// @ 0x00432c20
void* Holder_s00432c20::Destroy(unsigned flags)
{
    PropDtor(this);
    if (flags & 1) operator delete[](this);
    return this;
}
