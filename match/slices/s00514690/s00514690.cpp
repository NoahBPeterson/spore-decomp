// Flags: /Od /Ob1 /MD /Gy /TP

struct Elem48;

struct DequeIterator48_s00514690 {
    Elem48* current;
    Elem48* first;
    Elem48* last;
    Elem48** subarray;

    DequeIterator48_s00514690(const DequeIterator48_s00514690& other, int);
    DequeIterator48_s00514690& Decrement_00515100();
};

// @ 0x00514690
DequeIterator48_s00514690::DequeIterator48_s00514690(const DequeIterator48_s00514690& other, int)
{
    current = other.current;
    first = other.first;
    last = other.last;
    subarray = other.subarray;
    Decrement_00515100();
}
