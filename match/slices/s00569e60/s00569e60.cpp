// Flags: /Od /Ob1 /MD /Gy /TP

struct Pair;

struct DequeIterator2Pair_s00569e60 {
    Pair* current;
    Pair* first;
    Pair* last;
    Pair** subarray;

    DequeIterator2Pair_s00569e60(const DequeIterator2Pair_s00569e60& other, int);
    DequeIterator2Pair_s00569e60& Increment_005677f0();
};

// @ 0x00569e60
DequeIterator2Pair_s00569e60::DequeIterator2Pair_s00569e60(const DequeIterator2Pair_s00569e60& other, int)
{
    current = other.current;
    first = other.first;
    last = other.last;
    subarray = other.subarray;
    Increment_005677f0();
}
