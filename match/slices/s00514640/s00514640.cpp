// Flags: /Od /Ob1 /MD /Gy /EHsc /TP

struct Elem48;

struct DequeIterator48_s00514640 {
    Elem48* current;
    Elem48* first;
    Elem48* last;
    Elem48** subarray;

    DequeIterator48_s00514640* Initialize_00503630();
};

struct Deque48 {
    Elem48** subarrays;
    unsigned subarrayCount;
    DequeIterator48_s00514640 begin;
    DequeIterator48_s00514640 end;

    Deque48(unsigned count, const int&);
    void DoInit_00515000(unsigned count);
};

// @ 0x00514640
Deque48::Deque48(unsigned count, const int&) : subarrays(0), subarrayCount(0)
{
    begin.Initialize_00503630();
    end.Initialize_00503630();
    DoInit_00515000(count);
}
