// eastl::vector_map / vector_set: a vector plus the comparator word (0x18 in retail).  Hand-maintained.
#ifndef GAME_EASTL_VECTOR_MAP_H
#define GAME_EASTL_VECTOR_MAP_H
#include "eastl/vector.h"
#include "eastl/map.h"   // pair, less

namespace eastl {

// Compares the keys of a map's values (or a value with a bare key).  The development build's names spell the searches
// below with it: eastl::lower_bound<pair<unsigned, X>*, unsigned, map_value_compare<unsigned, pair<unsigned, X>, less<unsigned> > >.
template <typename K, typename Value, typename C>
struct map_value_compare {
  C c;
  bool operator()(const K& a, const K& b) const { return c(a, b); }
  bool operator()(const K& a, const Value& b) const { return c(a, b.first); }
  bool operator()(const Value& a, const K& b) const { return c(a.first, b); }
  bool operator()(const Value& a, const Value& b) const { return c(a.first, b.first); }
};

template <typename Iterator, typename T, typename Compare>
Iterator lower_bound(Iterator first, Iterator last, const T& value, Compare compare) {
  int d = (int)(last - first);
  while (d > 0) {
    Iterator i = first;
    int d2 = d >> 1;
    i += d2;
    if (compare(*i, value)) {
      first = ++i;
      d -= d2 + 1;
    } else {
      d = d2;
    }
  }
  return first;
}

// The position of key in the sorted range [first, last), or last when it is missing.  vector_map::find for the
// fixed-capacity maps (spstl::fixed_vector_map), which have no template here.
template <typename Iterator, typename K, typename Compare>
Iterator find_sorted(Iterator first, Iterator last, const K& key, const Compare& compare) {
  pair<Iterator, Iterator> range;
  const Iterator itLower(lower_bound(first, last, key, compare));
  if ((itLower == last) || compare(key, *itLower)) {
    range.first = itLower;
    range.second = itLower;
  } else {
    Iterator itUpper(itLower);
    range.first = itLower;
    range.second = ++itUpper;
  }
  return (range.first != range.second) ? range.first : last;
}

template <typename K, typename V, typename C = less<K>, typename A = allocator, typename RAC = vector<pair<K, V>, A> >
class vector_map : public RAC {
 public:
  typedef pair<K, V> value_type;
  typedef value_type* iterator;
  typedef map_value_compare<K, value_type, C> value_compare;
  C mCompare;   // +0x14, padded to 4
  // The default constructor zeroes begin/end/capacity and nothing else (the allocator slot and the comparator are not
  // written): the property-list constructors 0x6a1b90 / 0x6a1c40 / 0x6a1ca0 (byte-exact in s006a11b0) store three zero
  // words at +0x18/+0x1c/+0x20 and skip +0x24..+0x2c.  Kept here, not in vector, so that other vector users keep their layout/codegen.
  vector_map() { this->mpBegin = 0; this->mpEnd = 0; this->mpCapacity = 0; }
  // Out-of-line in retail, one instantiation per key/value type: vector_map<unsigned int, Variant>::erase is 0x006a2cb0 (the
  // byte-exact cPropertyList::RemoveProperty 0x6a2ef0 calls it with the key by reference and discards the count).
  unsigned int erase(const K& key);

  value_compare& value_comp() { return (value_compare&)mCompare; }
  iterator lower_bound(const K& key) { return eastl::lower_bound(this->begin(), this->end(), key, value_comp()); }
  pair<iterator, iterator> equal_range(const K& key) {
    pair<iterator, iterator> range;
    const iterator itLower(lower_bound(key));
    if ((itLower == this->end()) || value_comp()(key, *itLower)) {
      range.first = itLower;
      range.second = itLower;
      return range;
    }
    iterator itUpper(itLower);
    range.first = itLower;
    range.second = ++itUpper;
    return range;
  }
  iterator find(const K& key) {
    const pair<iterator, iterator> range(equal_range(key));
    return (range.first != range.second) ? range.first : this->end();
  }
};

template <typename K, typename C = less<K>, typename A = allocator, typename RAC = vector<K, A> >
class vector_set : public RAC {
 public:
  C mCompare;
};

}  // namespace eastl

#endif
