// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
namespace EA { namespace Text { union PolygonGlyphPtr { void* mp; }; } }
namespace eastl {
template <class A, class B> struct pair { A first; B second; };
template <class V> struct hash_node {
    V mValue;
    hash_node* mpNext;
};
template <class V, bool bC, bool bCache> struct hashtable_iterator {
    typedef hash_node<V> node_type;
    node_type* mpNode;
    node_type** mpBucket;
    hashtable_iterator& operator++();
};
template <class V, bool bC, bool bCache>
hashtable_iterator<V, bC, bCache>& hashtable_iterator<V, bC, bCache>::operator++()
{
    mpNode = mpNode->mpNext;
    while (mpNode == 0) {
        mpNode = *++mpBucket;
    }
    return *this;
}
}
typedef eastl::hashtable_iterator<eastl::pair<const unsigned short, EA::Text::PolygonGlyphPtr>, false, false> GlyphIter;
// @ 0x009a69d0 ??E?$hashtable_iterator@U?$pair@$$CBGTPolygonGlyphPtr@Text@EA@@@eastl@@$0A@$0A@@eastl@@QAEAAU01@XZ
template eastl::hashtable_iterator<eastl::pair<const unsigned short, EA::Text::PolygonGlyphPtr>, false, false>& GlyphIter::operator++();
