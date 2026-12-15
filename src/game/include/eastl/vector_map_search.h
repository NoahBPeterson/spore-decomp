// Hand-written (not generated): the searches of eastl::vector_map (EASTL/vector_map.h, EASTL/algorithm.h).  Apart from
// eastl/vector_map.h because some sources still define their own eastl::lower_bound.
#ifndef EASTL_VECTOR_MAP_SEARCH_H
#define EASTL_VECTOR_MAP_SEARCH_H
#include "eastl/vector_map.h"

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

template <typename K, typename V, typename C, typename A, typename RAC>
inline typename vector_map<K, V, C, A, RAC>::iterator vector_map<K, V, C, A, RAC>::lower_bound(const K& key) {
  return eastl::lower_bound(this->begin(), this->end(), key, value_comp());
}

template <typename K, typename V, typename C, typename A, typename RAC>
inline pair<typename vector_map<K, V, C, A, RAC>::iterator, typename vector_map<K, V, C, A, RAC>::iterator> vector_map<K, V, C, A, RAC>::equal_range(const K& key) {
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

template <typename K, typename V, typename C, typename A, typename RAC>
inline typename vector_map<K, V, C, A, RAC>::iterator vector_map<K, V, C, A, RAC>::find(const K& key) {
  const pair<iterator, iterator> range(equal_range(key));
  return (range.first != range.second) ? range.first : this->end();
}

}  // namespace eastl

#endif
