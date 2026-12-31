// src/game/include/SP/cTradeRouteMap.h -- hand-written (not generated): the space trade routes, an eastl::map from the
// two stars' ids (the lower one first) to the route.  eastl/map.h gives the layout; this class adds the members of
// eastl::map and eastl::rbtree that SPGonzago/SPSpaceTradeRouteManager.cpp instantiates (EASTL's own names and bodies).
#ifndef GAME_SP_CTRADEROUTEMAP_H
#define GAME_SP_CTRADEROUTEMAP_H
#include "eastl/map.h"
#include "SP/cTradeRouteData.h"

namespace eastl {

template <typename T1, typename T2>
inline bool operator<(const pair<T1, T2>& a, const pair<T1, T2>& b) {
  return (a.first < b.first) || (!(b.first < a.first) && (a.second < b.second));
}

}  // namespace eastl

namespace SP {

class cTradeRouteMap : public eastl::map<eastl::pair<unsigned int, unsigned int>, SP::cTradeRouteData> {
 public:
  // eastl::rbtree_iterator, with the copy constructor and the increment that eastl/map.h leaves out.
  struct iterator : public eastl::rbtree_iterator<value_type> {
    iterator() {}
    explicit iterator(eastl::rbtree_node_base* pNode) : eastl::rbtree_iterator<value_type>(pNode) {}
    iterator(const iterator& other) : eastl::rbtree_iterator<value_type>(other.mpNode) {}
    iterator& operator++();
  };
  struct unique_keys {};                          // eastl::true_type: rbtree's has_unique_keys_type for a map
  struct insert_result {                          // eastl::pair<iterator, bool>
    iterator first;
    bool second;
    insert_result(const iterator& position, bool bInserted) : first(position), second(bInserted) {}
  };

  iterator begin() { return iterator(mAnchor.mpNodeLeft); }
  iterator end() { return iterator(&mAnchor); }

  cTradeRouteMap();
  ~cTradeRouteMap();
  void clear();
  void reset();
  iterator insert(iterator position, const value_type& value);
  iterator erase(iterator position);
  iterator lower_bound(const key_type& key);      // 0x009a3760
  SP::cTradeRouteData& operator[](const key_type& key);                                            // 0x010392f0

  void DoFreeNode(node_type* pNode);
  void DoNukeSubtree(node_type* pNode);                                                            // 0x010380b0
  iterator DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft);  // 0x010380f0
  insert_result DoInsertValue(const value_type& value, unique_keys);                               // 0x01038180
  iterator DoInsertValue(iterator position, const value_type& value, unique_keys);                 // 0x01038f50
};

}  // namespace SP

#endif  // GAME_SP_CTRADEROUTEMAP_H
