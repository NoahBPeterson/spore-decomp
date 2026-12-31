#ifndef GAME_SPGONZAGO_UNINITCOPYD_H
#define GAME_SPGONZAGO_UNINITCOPYD_H

// The copy algorithm passes iterators and its dispatch tag by value.
// The returned iterator wraps the end of the newly constructed range.
struct TypeD;
struct NonTrivialCopy {};
struct ItD { const void* p; };
struct TypeDResult {
    TypeD* p;
    explicit TypeDResult(TypeD* dest) : p(dest) {}
};
TypeDResult UninitCopyD(ItD first, ItD last, void* dest, NonTrivialCopy);

#endif
