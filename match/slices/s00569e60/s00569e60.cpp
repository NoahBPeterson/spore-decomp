// Flags: /Od /Ob1 /MD /Gy /TP

struct Pair;

struct DequeIterator2Pair {
    Pair* current;
    Pair* first;
    Pair* last;
    Pair** subarray;

    DequeIterator2Pair(const DequeIterator2Pair& other, int);
    DequeIterator2Pair& Increment_005677f0();
};

// @ 0x00569e60
DequeIterator2Pair::DequeIterator2Pair(const DequeIterator2Pair& other, int)
{
    current = other.current;
    first = other.first;
    last = other.last;
    subarray = other.subarray;
    Increment_005677f0();
}
