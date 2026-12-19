// Slice s007cc5f0: SP::cOption and the cOption vector + config option commands.
// Flags: /O2 /MD /Gy /EHsc /TP /GS-

#include "../s007ca950/s007ca950.h"

namespace EA { namespace ArgScript {
class cArguments { public:
    void** MainArguments(int n);
    void** OptionArguments(const char* pName, int n);
};
}}

// SP's heap vector allocator (8 bytes, header word before the block).
struct sp_vector_allocator {
    unsigned int mData[2];
    void deallocate(void* p, unsigned int) {
        if (p && ((unsigned int*)p)[-1])
            EASTL_allocator_deallocate(p);
    }
};

// eastl::basic_string<char,eastl::allocator> (16 bytes).
extern char gEmptyChar;
struct string8 {
    char* mpBegin; char* mpEnd; char* mpCapacity; unsigned int mAllocator;
    string8() : mpBegin(&gEmptyChar), mpEnd(&gEmptyChar), mpCapacity(&gEmptyChar + 1), mAllocator(0) {}
    ~string8() { if ((mpCapacity - mpBegin) > 1 && mpBegin) EASTL_allocator_deallocate(mpBegin); }
    void clear() {
        if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; }
    }
};

typedef eastl::pair<uint64, EA::AutoRefCount<SP::cPropertyList> > PropPair;
typedef eastl::vector<PropPair, eastl::allocator>                PropVec;
typedef eastl::vector_map<uint64, EA::AutoRefCount<SP::cPropertyList>,
                          eastl::less<uint64>, eastl::allocator, PropVec> PropMap;
typedef eastl::vector<PropMap, eastl::fixed_vector_allocator<sizeof(PropMap), 4, 4, 0, 1> > MapFixVec;

namespace SP {
struct cOption {
    unsigned int mID;              // +0x00
    unsigned int mDefaultSetting;  // +0x04
    unsigned int mCurrentSetting;  // +0x08
    eastl::fixed_vector<EA::AutoRefCount<cPropertyList>, 4, 1> mPropertySettings;  // +0x0c
    eastl::fixed_vector<PropMap, 4, 1>                         mExternalSettings;  // +0x34
    cOption();
    cOption(const cOption& x);
    cOption& operator=(const cOption& x);
    ~cOption();
};

typedef eastl::vector<cOption, sp_vector_allocator> cOptionVec;
}  // namespace SP

// ---------------------------------------------------------------- vector<cOption> members
namespace eastl {

template <typename T, typename A>
void vector<T, A>::DoInsertValue(T* position, const T& value) {
    if (this->mpEnd != this->mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < this->mpEnd))
            ++pValue;
        ::new (this->mpEnd) T(*(this->mpEnd - 1));
        copy_backward_impl<0, std::random_access_iterator_tag>::do_copy(position, this->mpEnd - 1, this->mpEnd);
        *position = *pValue;
        ++this->mpEnd;
    } else {
        const size_type nPrevSize = size();
        const size_type nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        T* const pNewData = DoAllocate(nNewSize);
        T* pNewEnd = uninitialized_move_impl<0, std::random_access_iterator_tag>::do_move_start(this->mpBegin, position, pNewData);
        uninitialized_move_impl<0, std::random_access_iterator_tag>::do_move_commit(this->mpBegin, position, pNewData);
        ::new (pNewEnd) T(value);
        ++pNewEnd;
        T* const pNewEnd2 = uninitialized_move_impl<0, std::random_access_iterator_tag>::do_move_start(position, this->mpEnd, pNewEnd);
        uninitialized_move_impl<0, std::random_access_iterator_tag>::do_move_commit(position, this->mpEnd, pNewEnd);
        DoFree(this->mpBegin, capacity());
        this->mpBegin = pNewData;
        this->mpEnd = pNewEnd2;
        this->mpCapacity = pNewData + nNewSize;
    }
}

template <typename T, typename A>
void vector<T, A>::push_back() {
    if (this->mpEnd != this->mpCapacity)
        ::new (this->mpEnd++) T();
    else
        DoInsertValue(this->mpEnd, T());
}

template <typename T, typename A>
T* vector<T, A>::erase(T* first, T* last) {
    T* const position = copy_impl<0, std::random_access_iterator_tag>::do_copy(last, this->mpEnd, first);
    DoDestroyValues(position, this->mpEnd);
    this->mpEnd -= (last - first);
    return first;
}

template <typename T, typename A>
void vector<T, A>::resize(size_type n) {
    if (n > (size_type)(this->mpEnd - this->mpBegin)) {
        T value;
        insert(this->mpEnd, n - (size_type)(this->mpEnd - this->mpBegin), value);
    } else {
        erase(this->mpBegin + n, this->mpEnd);
    }
}

}  // namespace eastl

// @ 0x007cc5f0
SP::cOption& SP::cOption::operator=(const SP::cOption& x) {
    mID = x.mID;
    mDefaultSetting = x.mDefaultSetting;
    mCurrentSetting = x.mCurrentSetting;
    mPropertySettings = x.mPropertySettings;
    mExternalSettings = x.mExternalSettings;
    return *this;
}

// @ 0x007cc6f0
SP::cOption::cOption(const cOption& x)
    : mID(x.mID), mDefaultSetting(x.mDefaultSetting), mCurrentSetting(x.mCurrentSetting),
      mPropertySettings(x.mPropertySettings), mExternalSettings(x.mExternalSettings) {}

struct cConfigScriptState { void Reset(); };

// @ 0x007ccc30
void cConfigScriptState::Reset() {
    char* p = (char*)this;
    *(int*)(p + 0x58) = -1;
    *(int*)(p + 0x5c) = -1;
    SP::cOptionVec* pOptions = (SP::cOptionVec*)(p + 0x44);
    pOptions->erase(pOptions->mpBegin, pOptions->mpEnd);
    *(char*)(p + 0xd) = 0;
    string8* pS0 = (string8*)(p + 0x10); pS0->clear();
    string8* pS1 = (string8*)(p + 0x20); pS1->clear();
    string8* pS2 = (string8*)(p + 0x30); pS2->clear();
}
// @ 0x007cc9a0
template void SP::cOptionVec::push_back();
// @ 0x007ccc30 (vector<cOption>::erase, callee)
template SP::cOption* SP::cOptionVec::erase(SP::cOption*, SP::cOption*);
// @ 0x007cccc0
void cConfigManagerAddResolutionOption(void*) {}
// @ 0x007cce50
void cConfigManagerLoadResolutionOptions(void*) {}
// @ 0x007cd340
void cConfigManagerLoadOptionSetup(void*) {}

// ---------------------------------------------------------------------------
// 0x007cc7f0: the same code as 0x0070ced0, for the type used here.
// ---------------------------------------------------------------------------
inline void operator delete(void*, void*) {}
namespace port_007cc7f0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                        // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    char mData[0xac];
    Element(const Element& x);
    Element& operator=(const Element& x);
    ~Element();
};
Element* UninitializedMoveStart(Element* first, Element* last, Element* dest);
Element* UninitializedMoveCommit(Element* first, Element* last, Element* dest);
Element* CopyBackward(Element* first, Element* last, Element* resultEnd);
static __forceinline Element* UninitializedMove(Element* first, Element* last, Element* dest)
{
    Element* const result = UninitializedMoveStart(first, last, dest);
    UninitializedMoveCommit(first, last, dest);
    return result;
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x007cc7f0
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* const pNewData = nNewSize ? (Element*)Allocate(nNewSize * sizeof(Element), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        Element* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd + 1);
        if (mpBegin && ((int*)mpBegin)[-1])
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_007cc7f0

// ---------------------------------------------------------------------------
// 0x007ccb10: the same code as 0x007ccb10, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007ccb10 {
struct Arguments { const char** GetValues(int nCount); };           // 0x00838320
int __cdecl ParseName(const char* pText);                           // 0x007c8bb0
struct PoolAllocator {
    int   mnOverflow;
    void* mpPoolBegin;
    int   mnData08;
    PoolAllocator(void* pBuffer) : mpPoolBegin(pBuffer) {}
};
struct Value { int mnData[1]; };
struct Choice { int mnData[3]; };
// eastl::fixed_vector<Value, n>
struct ValueVector {
    Value*        mpBegin;
    Value*        mpEnd;
    Value*        mpCapacity;
    PoolAllocator mAllocator;       // +0x0c
    Value         mBuffer[4];
    ValueVector()
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 4;
    }
    ~ValueVector();                                                 // 0x007c80c0
};
struct ChoiceVector {
    Choice*       mpBegin;
    Choice*       mpEnd;
    Choice*       mpCapacity;
    PoolAllocator mAllocator;       // +0x0c
    Choice        mBuffer[8];
    ChoiceVector()
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 8;
    }
    ~ChoiceVector();                                                // 0x007ca8e0
};
struct Option {
    int          mnID;
    int          mnProperty;
    int          mnDefault;
    ValueVector  mValues;           // +0x0c
    ChoiceVector mChoices;          // +0x34
    Option() : mnProperty(0), mnDefault(0) {}
};
// eastl::vector<Option>
struct OptionVector {
    Option* mpBegin;
    Option* mpEnd;
    Option* mpCapacity;
    int     mnAllocator;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Option& back() { return *(mpEnd - 1); }
    void push_back(const Option& value);                            // 0x007cca90
};
struct ConfigManager {
    int          mnData00[0x11];
    OptionVector mOptions;          // +0x44
    int          mnData54;
    int          mnCurrentOption;   // +0x58
    int          mnCurrentChoice;
};
struct OptionCommand;
struct FormatParser {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void StartBlock(OptionCommand* pCommand);               // +0x8c
};
struct OptionCommand {
    virtual void v00();
    FormatParser*  mpFormatParser;  // +0x04
    int            mnData08[10];
    ConfigManager* mpManager;       // +0x30
    void ParseLine(Arguments* pArguments);
};

// @ 0x007ccb10
void OptionCommand::ParseLine(Arguments* pArguments)
{
    const char** const ppValues = pArguments->GetValues(1);
    mpManager->mnCurrentOption = (int)mpManager->mOptions.size();
    mpManager->mOptions.push_back(Option());
    mpManager->mOptions.back().mnID = ParseName(ppValues[0]);
    mpManager->mnCurrentChoice = -1;
    mpFormatParser->StartBlock(this);
}
}  // namespace port_007ccb10
