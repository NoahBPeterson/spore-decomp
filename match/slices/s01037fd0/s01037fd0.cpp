struct Stream_01037fd0;

struct Source_01037fd0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual Stream_01037fd0* GetStream();
};

struct Writer_01037fd0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual Stream_01037fd0* GetStream();
    virtual void EndEntry();
    virtual Source_01037fd0* GetSource();
};

extern "C" int __cdecl WriteUInt32_01037fd0(Stream_01037fd0* s, const void* src, int count, int flags);

struct Node_01037fd0 {
    Node_01037fd0* mRight;
    Node_01037fd0* mLeft;
    Node_01037fd0* mParent;
    unsigned int mColor;
    unsigned int mKey;
    unsigned int mValue;
    char mData[4];
};

struct Data_01037fd0 {
    virtual void v0();
    virtual void Write(Writer_01037fd0* w);
};

struct NodeBase_01037fd0 {
    Node_01037fd0* mRight;
    Node_01037fd0* mLeft;
    Node_01037fd0* mParent;
    unsigned int mColor;
};

struct Tree_01037fd0 {
    unsigned int mColor;
    NodeBase_01037fd0 mAnchor;
    unsigned int mSize;
};

extern "C" Node_01037fd0* __cdecl RBTreeIncrement_01037fd0(Node_01037fd0* n);

// @ 0x01037fd0
void FUN_01037fd0(Writer_01037fd0* writer, Tree_01037fd0* tree)
{
    unsigned int value = tree->mSize;
    Stream_01037fd0* stream = writer->GetSource()->GetStream();
    WriteUInt32_01037fd0(stream, &value, 1, 0);
    Node_01037fd0* end = (Node_01037fd0*)&tree->mAnchor;
    for (Node_01037fd0* node = tree->mAnchor.mLeft; node != end; node = RBTreeIncrement_01037fd0(node)) {
        value = node->mKey;
        stream = writer->GetSource()->GetStream();
        WriteUInt32_01037fd0(stream, &value, 1, 0);
        value = node->mValue;
        stream = writer->GetSource()->GetStream();
        WriteUInt32_01037fd0(stream, &value, 1, 0);
        writer->EndEntry();
        ((Data_01037fd0*)node->mData)->Write(writer);
        writer->EndEntry();
    }
    writer->EndEntry();
}
