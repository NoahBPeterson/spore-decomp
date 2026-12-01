// Flags: /Od /Ob1 /MD /Gy /TP

struct Elem48;

struct DequeIterator48 {
    Elem48* current;
    Elem48* first;
    Elem48* last;
    Elem48** subarray;

    DequeIterator48(const DequeIterator48& other, int);
    DequeIterator48& Decrement_00515100();
};

// @ 0x00514690
DequeIterator48::DequeIterator48(const DequeIterator48& other, int)
{
    current = other.current;
    first = other.first;
    last = other.last;
    subarray = other.subarray;
    Decrement_00515100();
}
