// Slice s0088e740 -- eastl::list<FaceSource>::DoAssign(first, last, false_type), the copy loop behind the FaceSource list copy (0x0088e980).
// Flags: /O2 /MT /GS- /GR- /TP /arch:SSE

struct ListNodeBase { ListNodeBase* mpNext; ListNodeBase* mpPrev; };
struct false_type {};

struct AssignTag { AssignTag() {} };                      // the tag assign() passes on

struct FontPtrList {                                      // eastl::list<EA::Text::Font*>
    ListNodeBase mNode;                                   // +0x00
    void DoClear();                                       // 0x00a222c0
    void clear() { DoClear(); mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    void DoAssign(const ListNodeBase* first, const ListNodeBase* last, AssignTag);   // 0x0088d230
    void assign(const ListNodeBase* first, const ListNodeBase* last) { DoAssign(first, last, AssignTag()); }
    FontPtrList& operator=(const FontPtrList& x)
    {
        if (this != &x) {
            clear();
            assign(x.mNode.mpNext, &x.mNode);
        }
        return *this;
    }
};

struct FaceName { unsigned short mText[0x3a]; };
struct FaceSource {
    unsigned int  mField00;                               // +0x00
    unsigned int  mField04;                               // +0x04
    FaceName      mName08;                                // +0x08
    unsigned char mField7c;                               // +0x7c
    FontPtrList   mFontList;                              // +0x80
    FaceSource& operator=(const FaceSource& x)
    {
        mField00 = x.mField00;
        mField04 = x.mField04;
        mName08 = x.mName08;
        mField7c = x.mField7c;
        mFontList = x.mFontList;
        return *this;
    }
};

// Only the non-const iterator has a user-written copy constructor (its "from iterator" one).
struct FaceNode : ListNodeBase { FaceSource mValue; };
struct FaceIter {
    FaceNode* mpNode;
    explicit FaceIter(const ListNodeBase* p) : mpNode((FaceNode*)p) {}
    FaceIter(const FaceIter& x) : mpNode(x.mpNode) {}
};
struct FaceConstIter {
    const FaceNode* mpNode;
    explicit FaceConstIter(const ListNodeBase* p) : mpNode((const FaceNode*)p) {}
};

struct FaceSourceListBase {
    ListNodeBase mNode;                                                                          // +0x00
    FaceIter erase(FaceIter first, FaceIter last);                                               // 0x0088e2a0
    void DoInsert(ListNodeBase* pNode, FaceConstIter first, FaceConstIter last, false_type);     // 0x0088e620
    void DoAssign(FaceConstIter first, FaceConstIter last, false_type);
};

// @ 0x0088e740
void FaceSourceListBase::DoAssign(FaceConstIter first, FaceConstIter last, false_type)
{
    FaceNode* pNode = (FaceNode*)mNode.mpNext;
    for (; pNode != &mNode && first.mpNode != last.mpNode; first.mpNode = (const FaceNode*)first.mpNode->mpNext) {
        pNode->mValue = first.mpNode->mValue;
        pNode = (FaceNode*)pNode->mpNext;
    }
    if (first.mpNode == last.mpNode)
        erase(FaceIter(pNode), FaceIter(&mNode));
    else
        DoInsert(&mNode, first, last, false_type());
}
