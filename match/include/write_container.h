#pragma once
#include <string.h>

// Writes a list, or a map, as named text: an opening element, one entry per element and a closing element. The game has one such
// function per element type. Names are inferred.

namespace ContainerWriter {

struct Writer {
    virtual bool BeginElement(const wchar_t* title);
    virtual bool EndElement(const wchar_t* title);
    virtual bool WriteAttribute(const wchar_t* title, const wchar_t* value);
    virtual bool WriteCharacters(const wchar_t* text);
};

void Free(void* data);  // 0x00f47380
void* Allocate(unsigned size);

extern wchar_t gEmptyString[2];  // 0x01667bac, shared by the empty strings of both widths
enum SharedEmpty { kSharedEmpty };

struct String {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void* mpAllocator;

    __forceinline String() : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(0); }
    // Shares the empty string instead of allocating one.
    explicit __forceinline String(SharedEmpty) : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCapacity(gEmptyString + 1) {}
    String(const String& text);
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Free(mpBegin);
    }
    void RangeInitialize(const wchar_t* text);  // 0x00579a90
    void RangeInitialize(const wchar_t* begin, const wchar_t* end);  // 0x00423820
};

// These two are defined here because the functions below depend on what the compiler sees in them: neither keeps a pointer to the
// string, so its fields can stay in registers.
inline __declspec(noinline) void String::RangeInitialize(const wchar_t* begin, const wchar_t* end)
{
    const int length = end - begin;
    if (length + 1 > 1) {
        mpBegin = static_cast<wchar_t*>(Allocate((length + 1) * sizeof(wchar_t)));
        mpEnd = mpBegin;
        mpCapacity = mpBegin + length + 1;
    } else {
        mpBegin = gEmptyString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    memmove(mpBegin, begin, length * sizeof(wchar_t));
    mpEnd = mpBegin + length;
    *mpEnd = 0;
}

inline __declspec(noinline) String::String(const String& text) : mpBegin(0), mpEnd(0), mpCapacity(0)  // 0x0056e2d0
{
    RangeInitialize(text.mpBegin, text.mpEnd);
}

String ConvertToString16(const char* text, int length);  // 0x0093c5a0

bool WriteObject(Writer* writer, const char* name, const void* object);  // 0x00ac8050

// The bounds of a vector.
template <class T>
struct Range {
    T* mpBegin;
    T* mpEnd;
};

// An element of a map.
template <class Key, class Value>
struct Pair {
    Key first;
    Value second;
};

// A node of a red-black tree, and the tree. A set has its elements in the nodes, a map has pairs.
struct TreeNodeBase {
    TreeNodeBase* mpNodeRight;
    TreeNodeBase* mpNodeLeft;
    TreeNodeBase* mpNodeParent;
    char mColor;
};
template <class T>
struct TreeNode : TreeNodeBase {
    T mValue;
};
struct Tree {
    char mCompare;         // +0x00
    TreeNodeBase mAnchor;  // +0x04
    unsigned mnSize;       // +0x14
};
TreeNodeBase* NextNode(TreeNodeBase* node);  // 0x00921580

// An item is one thing to write: its type Value, and Write(writer, value).

// An object that writes itself through WriteObject.
template <class T>
struct Object {
    typedef T Value;
    static bool Write(Writer* writer, const T* object) { return WriteObject(writer, 0, object); }
};

struct String8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mpAllocator;

    __forceinline String8()
        : mpBegin(reinterpret_cast<char*>(gEmptyString)), mpEnd(reinterpret_cast<char*>(gEmptyString)),
          mpCapacity(reinterpret_cast<char*>(gEmptyString) + 1)
    {
    }
    __forceinline ~String8()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Free(mpBegin);
    }
};

String ConvertToString16(const String8& text);  // 0x0093c6d0

// The types of value. ToString formats one as text; sbWritesType says whether an element with a name gets the type attribute.
template <class T>
struct ValueType {
    typedef T Value;
    static void ToString(String8* text, const T* value);
    static bool sbWritesType;
    static const wchar_t* Name();
};
typedef float Vector2[2];
typedef float Vector3[3];
typedef float Vector4[4];
typedef unsigned int ResourceKey[3];
typedef ValueType<signed char> Int8Type;            // 0x00694f60, 0x015d8b4c
typedef ValueType<short> Int16Type;                 // 0x00694f20, 0x015d8b4d
typedef ValueType<int> Int32Type;                   // 0x00694ee0, 0x015d8b4e
typedef ValueType<unsigned char> Uint8Type;         // 0x00694f80, 0x015d8b4f
typedef ValueType<unsigned short> Uint16Type;       // 0x00694f40, 0x015d8b50
typedef ValueType<unsigned int> Uint32Type;         // 0x00694f00, 0x015d8b51
typedef ValueType<unsigned __int64> Uint64Type;     // 0x00694ec0, 0x015d8b52
typedef ValueType<bool> BoolType;                   // 0x00694fa0, 0x015d8b53
typedef ValueType<float> FloatType;                 // 0x00694fc0, 0x015d8b54
typedef ValueType<Vector2> Vector2Type;             // 0x00694fe0, 0x015d8b55
typedef ValueType<Vector3> Vector3Type;             // 0x00695010, 0x015d8b56
typedef ValueType<Vector4> Vector4Type;             // 0x00695040, 0x015d8b57
typedef ValueType<String8> String8Type;             // 0x00694bf0, 0x015d8b58
typedef ValueType<String> String16Type;             // 0x00694c10, 0x015d8b59
typedef ValueType<ResourceKey> KeyType;             // 0x00695080, 0x015d8b5a

template <class Type>
bool WriteTypedValue(Writer* writer, const char* name, const typename Type::Value* value, const wchar_t* typeName);

template <> inline const wchar_t* Uint32Type::Name() { return L"uint32_t"; }
template <> inline const wchar_t* Int32Type::Name() { return L"int32_t"; }
template <> inline const wchar_t* Uint8Type::Name() { return L"uint8_t"; }
template <> inline const wchar_t* Uint64Type::Name() { return L"uint64_t"; }
template <> inline const wchar_t* BoolType::Name() { return L"bool"; }
template <> inline const wchar_t* FloatType::Name() { return L"float"; }
template <> inline const wchar_t* Vector3Type::Name() { return L"cSPVector3"; }
template <> inline const wchar_t* String8Type::Name() { return L"EA::String8"; }
template <> inline const wchar_t* String16Type::Name() { return L"EA::String16"; }
template <> inline const wchar_t* KeyType::Name() { return L"EA::ResourceMan::Key"; }

// A value that is written by WriteTypedValue, which write_typed_value.h defines.
template <class Type>
struct TypedValue {
    typedef typename Type::Value Value;
    static bool Write(Writer* writer, const Value* value) { return WriteTypedValue<Type>(writer, 0, value, Type::Name()); }
};

// A type that has no text form: nothing is written, and that counts as success.
template <class T>
struct Unwritten {
    typedef T Value;
    static bool Write(Writer*, const T*) { return true; }
};

// A type of which only the size and the alignment are known.
template <unsigned Size>
struct Record {
    unsigned mData[Size / sizeof(unsigned)];
};
template <unsigned Size>
struct AlignedRecord {
    unsigned __int64 mData[Size / sizeof(unsigned __int64)];
};

// The kinds of container: what an element is, the title for a container without a name, and how to write an element.
template <class Item>
struct List {
    typedef typename Item::Value Element;
    typedef Range<const Element> Vector;
    static const wchar_t* Title() { return L"list"; }
    static bool Write(Writer* writer, const Element* element) { return Item::Write(writer, element); }
};
template <class Item>
struct Set {
    typedef typename Item::Value Element;
    typedef Range<const Element> Vector;
    static const wchar_t* Title() { return L"set"; }
    static bool Write(Writer* writer, const Element* element) { return Item::Write(writer, element); }
};
// Only the values of a map are written.
template <class Key, class Item>
struct Map {
    typedef Pair<Key, typename Item::Value> Element;
    typedef Range<const Element> Vector;
    static const wchar_t* Title() { return L"map"; }
    static bool Write(Writer* writer, const Element* element) { return Item::Write(writer, &element->second); }
};

template <class Container>
bool WriteVector(Writer* writer, const char* name, const typename Container::Vector* range)
{
    typedef const typename Container::Element Element;
    bool ok = true;
    if (range->mpBegin != range->mpEnd) {
        String title = name ? ConvertToString16(name, -1) : String();
        if (title.mpBegin != title.mpEnd)
            writer->BeginElement(title.mpBegin);
        else
            writer->BeginElement(Container::Title());
        for (Element *element = range->mpBegin, *end = range->mpEnd; element != end; ++element)
            ok = ok && Container::Write(writer, element);
        if (title.mpBegin != title.mpEnd)
            writer->EndElement(title.mpBegin);
        else
            writer->EndElement(Container::Title());
    }
    return ok;
}

template <class Container>
bool WriteTree(Writer* writer, const char* name, const Tree* tree)
{
    typedef TreeNode<typename Container::Element> Node;
    bool ok = true;
    if (tree->mnSize != 0) {
        String title = name ? ConvertToString16(name, -1) : String();
        if (title.mpBegin != title.mpEnd)
            writer->BeginElement(title.mpBegin);
        else
            writer->BeginElement(Container::Title());
        TreeNodeBase* node = tree->mAnchor.mpNodeLeft;
        const TreeNodeBase* const end = &tree->mAnchor;
        for (; node != end; node = NextNode(node))
            ok = ok && Container::Write(writer, &static_cast<Node*>(node)->mValue);
        if (title.mpBegin != title.mpEnd)
            writer->EndElement(title.mpBegin);
        else
            writer->EndElement(Container::Title());
    }
    return ok;
}

// A hash table, as in eastl::hash_map and eastl::hash_set.
template <class T>
struct HashNode {
    T mValue;
    HashNode* mpNext;
};
template <class T>
struct HashIterator {
    typedef HashNode<T> Node;
    Node* mpNode;
    Node** mpBucket;
    explicit HashIterator(Node** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    void IncrementBucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)  // the end marker is not null
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void Increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    bool operator!=(const HashIterator& other) const { return mpNode != other.mpNode; }
    const T& operator*() const { return mpNode->mValue; }
};
template <class T>
struct HashTable {
    typedef HashIterator<T> Iterator;

    char mFunctors;               // +0x00
    HashNode<T>** mpBucketArray;  // +0x04
    unsigned mnBucketCount;       // +0x08
    unsigned mnElementCount;      // +0x0c

    bool Empty() const { return mnElementCount == 0; }
    Iterator Begin() const
    {
        Iterator first(mpBucketArray);
        if (!first.mpNode)
            first.IncrementBucket();
        return first;
    }
    Iterator End() const { return Iterator(mpBucketArray + mnBucketCount); }
};
// A doubly linked list; the list itself is the end marker.
struct ListNodeBase {
    ListNodeBase* mpNext;
    ListNodeBase* mpPrev;
};
template <class T>
struct ListNode : ListNodeBase {
    T mValue;
};
template <class T>
struct ListIterator {
    const ListNodeBase* mpNode;

    explicit ListIterator(const ListNodeBase* node) : mpNode(node) {}
    void Increment() { mpNode = mpNode->mpNext; }
    bool operator!=(const ListIterator& other) const { return mpNode != other.mpNode; }
    const T& operator*() const { return static_cast<const ListNode<T>*>(mpNode)->mValue; }
};
template <class T>
struct LinkedList {
    typedef ListIterator<T> Iterator;

    ListNodeBase mAnchor;

    bool Empty() const { return mAnchor.mpNext == &mAnchor; }
    Iterator Begin() const { return Iterator(mAnchor.mpNext); }
    Iterator End() const { return Iterator(&mAnchor); }
};

// A double-ended queue: an array of pointers to blocks of 0x100 bytes.
template <class T>
struct DequeIterator {
    enum { kBlockSize = 0x100 / sizeof(T) };

    T* mpCurrent;
    T* mpBegin;
    T* mpEnd;
    T** mpBlock;

    DequeIterator(const DequeIterator& other) : mpCurrent(other.mpCurrent), mpBegin(other.mpBegin), mpEnd(other.mpEnd), mpBlock(other.mpBlock) {}
    void Increment()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpBlock;
            mpEnd = mpBegin + kBlockSize;
            mpCurrent = mpBegin;
        }
    }
    bool operator!=(const DequeIterator& other) const { return mpCurrent != other.mpCurrent; }
    const T& operator*() const { return *mpCurrent; }
};
template <class T>
struct Deque {
    typedef DequeIterator<T> Iterator;

    T** mpBlocks;       // +0x00
    unsigned mnBlocks;  // +0x04
    Iterator mBegin;    // +0x08
    Iterator mEnd;      // +0x18

    bool Empty() const { return mBegin.mpCurrent == mEnd.mpCurrent; }
    Iterator Begin() const { return mBegin; }
    Iterator End() const { return mEnd; }
};

// For the containers above. Contents is one of them, with the elements of Container.
template <class Container, class Contents>
bool WriteContents(Writer* writer, const char* name, const Contents* contents)
{
    bool ok = true;
    if (!contents->Empty()) {
        String title = name ? ConvertToString16(name, -1) : String();
        if (title.mpBegin != title.mpEnd)
            writer->BeginElement(title.mpBegin);
        else
            writer->BeginElement(Container::Title());
        for (typename Contents::Iterator i = contents->Begin(), end = contents->End(); i != end; i.Increment())
            ok = ok && Container::Write(writer, &*i);
        if (title.mpBegin != title.mpEnd)
            writer->EndElement(title.mpBegin);
        else
            writer->EndElement(Container::Title());
    }
    return ok;
}

}  // namespace ContainerWriter
