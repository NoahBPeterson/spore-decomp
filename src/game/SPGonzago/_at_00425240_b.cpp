// Functions near 0x00425240 whose own source file is not known yet.
#include "types.h"

inline void* operator new(unsigned, void* p) { return p; }

struct Key16 { uint32_t a, b, c, d; };

struct Elem {
    uint32_t data[12];
    Elem(const Elem&);
    ~Elem();
};

struct Tag {};

struct DequeIter {
    Elem* cur;
    Elem* begin;
    Elem* end;
    Elem** node;

    DequeIter();
    DequeIter(const DequeIter& x);
    DequeIter(const DequeIter& x, Tag t);
    DequeIter& operator++();
    DequeIter operator++(int);
    DequeIter& MoveBackwardInto(const DequeIter& first, const DequeIter& last, Tag t);
    DequeIter operator+(int n) const;
    DequeIter Copy(const DequeIter& a, const DequeIter& b, Tag t);
};

static inline int operator-(const DequeIter& x, const DequeIter& y)
{
    return 4 * ((x.node - y.node) - 1) + (x.cur - x.begin) + (y.end - y.cur);
}

struct Deque {
    Elem** ptrArray;     // +0
    uint32_t ptrArraySize; // +4
    DequeIter itBegin;   // +8
    DequeIter itEnd;     // +0x18
    uint32_t mOpaque28;  // trailing storage; native array stride is 0x2c

    Deque(unsigned n, const int& a);
    bool empty() const;
    unsigned size() const;
    void push_front(const Elem& v);
    void push_back(const Elem& v);
    void pop_front();
    void pop_back();
    void DoPushFront(const Elem& v);
    void DoPushBack(const Elem& v);
    void DoPopFront();
    void DoInit(unsigned n);
    void clear();
    DequeIter erase(DequeIter position);
    void DoFreeSubarray(Elem* p);
};

template<int N> inline void ReserveDequeInlineFrame()
{
    uint32_t slots[N];
}

// @ 0x004254c0
void Deque::push_front(const Elem& v)
{
    if (itBegin.cur != itBegin.begin)
        ::new (--itBegin.cur) Elem(v);
    else
        DoPushFront(v);
    ReserveDequeInlineFrame<9>();
}

// @ 0x00425530
void Deque::push_back(const Elem& v)
{
    if (itEnd.cur + 1 != itEnd.end)
        ::new (itEnd.cur++) Elem(v);
    else
        DoPushBack(v);
    ReserveDequeInlineFrame<9>();
}

struct Entry {
    uint32_t pad[11];
    bool IsEmpty();
    DequeIter BeginA();
    DequeIter BeginB();
};

static inline bool NotEqual(const DequeIter& a, const DequeIter& b) { return a.cur != b.cur; }

struct RefCounted { void Release(); };
struct RefPtr {
    RefCounted* p;
    ~RefPtr() { if (p) p->Release(); }
};

extern RefPtr* MoveRange(RefPtr* first, RefPtr* last, RefPtr* dest);

static inline RefPtr* MoveHelper(RefPtr* a, RefPtr* b, RefPtr* c)
{
    bool t0 = false;
    bool t1 = false;
    return MoveRange(a, b, c);
}
static inline void DestroyRange(RefPtr* f, RefPtr* l)
{
    for (RefPtr* p = f; p < l; ++p)
        p->~RefPtr();
}

