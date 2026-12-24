// Slice s01037fd0: writes a map from a pair of ids to an object that writes itself (an eastl::map) to an object database
// stream. Names are inferred.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

namespace PairMapWriter {

struct Stream;
struct Record {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual Stream* GetStream();  // +0x18
};
struct DatabaseStream {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void EndRecord();     // +0x1c
    virtual Record* GetRecord();  // +0x20
};
bool WriteUint32(Stream* stream, const unsigned* values, int count, int endian);  // 0x0093aa70

struct NodeBase {
    NodeBase* mpNodeRight;   // +0x00
    NodeBase* mpNodeLeft;    // +0x04
    NodeBase* mpNodeParent;  // +0x08
    char mColor;             // +0x0c
};
NodeBase* NextNode(NodeBase* node);  // 0x00921580, eastl::RBTreeIncrement

struct Serializable {
    virtual void Read(DatabaseStream* stream);   // +0x00
    virtual void Write(DatabaseStream* stream);  // +0x04
};
struct Node : NodeBase {
    unsigned mFirstId;    // +0x10
    unsigned mSecondId;   // +0x14
    Serializable mValue;  // +0x18
};
struct PairMap {
    char mCompare;     // +0x00
    NodeBase mAnchor;  // +0x04
    unsigned mnSize;   // +0x14
};

// @ 0x01037fd0
void WritePairMap(DatabaseStream* stream, PairMap* map)
{
    const unsigned count = map->mnSize;
    Record* __restrict countRecord = stream->GetRecord();
    unsigned value = count;
    Stream* const countStream = countRecord->GetStream();
    WriteUint32(countStream, &value, 1, 0);

    for (NodeBase* i = map->mAnchor.mpNodeLeft; i != &map->mAnchor; i = NextNode(i)) {
        Node* const node = static_cast<Node*>(i);
        Record* __restrict firstRecord = stream->GetRecord();
        value = node->mFirstId;
        Stream* const firstStream = firstRecord->GetStream();
        WriteUint32(firstStream, &value, 1, 0);
        Record* __restrict secondRecord = stream->GetRecord();
        value = node->mSecondId;
        Stream* const secondStream = secondRecord->GetStream();
        WriteUint32(secondStream, &value, 1, 0);
        stream->EndRecord();
        node->mValue.Write(stream);
        stream->EndRecord();
    }
    stream->EndRecord();
}

}  // namespace PairMapWriter
