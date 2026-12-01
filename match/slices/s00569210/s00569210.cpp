// Flags: /Od /Ob1 /MD /Gy /EHsc /TP

struct Pair;

struct DequeIterator2Pair_s00569210 {
    Pair* current;
    Pair* first;
    Pair* last;
    Pair** subarray;

    DequeIterator2Pair_s00569210* Initialize_00503630();
};

struct DequePair {
    Pair** subarrays;
    unsigned subarrayCount;
    DequeIterator2Pair_s00569210 begin;
    DequeIterator2Pair_s00569210 end;

    DequePair(unsigned count, const int&);
    void DoInit_00569f90(unsigned count);
};

// @ 0x00569210
DequePair::DequePair(unsigned count, const int&) : subarrays(0), subarrayCount(0)
{
    begin.Initialize_00503630();
    end.Initialize_00503630();
    DoInit_00569f90(count);
}
