// Functions near 0x00991230 whose own source file is not known yet.
struct Link {
    Link* mpNext;
    Link* mpPrev;
};
struct TreeNode {
    char pad[0xc];
    Link mLink;         // +0x0c
    int m14;            // +0x14
    int m18;
    Link mChildren;     // +0x1c
    void Reset();
    static TreeNode* FromLink(Link* l) { return l ? (TreeNode*)((char*)l - 0xc) : 0; }
};

// @ 0x00991230
void TreeNode::Reset()
{
    m14 = 0;
    TreeNode* end = FromLink(&mChildren);
    for (TreeNode* n = FromLink(mChildren.mpNext); n != end; n = FromLink(n->mLink.mpNext)) {
        n->Reset();
    }
}
