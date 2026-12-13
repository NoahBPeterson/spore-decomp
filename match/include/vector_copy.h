#pragma once
#include <intrin.h>

namespace VectorCopy {
    // The uninitialized copy overload takes an empty dispatch tag by value
    // and returns an iterator through a hidden result parameter.
    struct Tag { Tag() {} };
    template<class T> struct Iterator {
        T* current;
        Iterator();
    };

    inline bool ownsStorage(const void* data) {
        return data && static_cast<const int*>(data)[-1] != 0;
    }
}
