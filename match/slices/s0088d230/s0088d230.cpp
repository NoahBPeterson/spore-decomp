// Slice s0088d230 -- eastl::list<EA::Text::Font*>::DoAssign(first, last, false_type), the copy loop behind operator= and the copy constructor.
// Flags: /O2 /MT /GS- /GR- /TP /arch:SSE

struct ListNodeBase { ListNodeBase* mpNext; ListNodeBase* mpPrev; };
struct false_type {};

// eastl::list iterators: only the non-const one has a user-written copy constructor (its "from iterator" one).
struct FontNode : ListNodeBase { void* mValue; };
struct FontIter {
    FontNode* mpNode;
    explicit FontIter(const ListNodeBase* p) : mpNode((FontNode*)p) {}
    FontIter(const FontIter& x) : mpNode(x.mpNode) {}
};
struct FontConstIter {
    const FontNode* mpNode;
    explicit FontConstIter(const ListNodeBase* p) : mpNode((const FontNode*)p) {}
};

struct FontPtrListBase {
    ListNodeBase mNode;                                                                          // +0x00
    FontIter erase(FontIter first, FontIter last);                                               // 0x0088c500
    void DoInsert(ListNodeBase* pNode, FontConstIter first, FontConstIter last, false_type);     // 0x0088c760
    void DoAssign(FontConstIter first, FontConstIter last, false_type);
};

// @ 0x0088d230
void FontPtrListBase::DoAssign(FontConstIter first, FontConstIter last, false_type)
{
    FontNode* pNode = (FontNode*)mNode.mpNext;
    for (; pNode != &mNode && first.mpNode != last.mpNode; first.mpNode = (const FontNode*)first.mpNode->mpNext) {
        pNode->mValue = first.mpNode->mValue;
        pNode = (FontNode*)pNode->mpNext;
    }
    if (first.mpNode == last.mpNode)
        erase(FontIter(pNode), FontIter(&mNode));
    else
        DoInsert(&mNode, first, last, false_type());
}
