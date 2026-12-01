// Flags: /Od /Ob1 /MD /Gy /TP

struct Pair;

struct DequePairIterator {
    Pair* current;
    Pair* first;
    Pair* last;
    Pair** subarray;

    DequePairIterator(const DequePairIterator& other, int);
    DequePairIterator& Decrement_005692d0();
};

// @ 0x005677a0
DequePairIterator::DequePairIterator(const DequePairIterator& other, int)
{
    current = other.current;
    first = other.first;
    last = other.last;
    subarray = other.subarray;
    Decrement_005692d0();
}
