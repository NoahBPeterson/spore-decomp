// Hand-written (not generated): the out-of-line eastl::vector<AutoRefCount<ILogReporter>, sp_vector_allocator>::erase
// SPGonzago/SPUIPosse.cpp defines (0x00e25bd0; the linker folds every vector of intrusive pointers onto it), declared so
// callers bind to that definition instead of instantiating their own copy.
#ifndef EA_TRACE_LOGREPORTERVECTOR_H
#define EA_TRACE_LOGREPORTERVECTOR_H
#include "EA/AutoRefCount.h"
#include "EA/Trace/ILogReporter.h"
#include "eastl/vector.h"

namespace eastl {
template <>
vector<EA::AutoRefCount<EA::Trace::ILogReporter>, sp_vector_allocator>::iterator
vector<EA::AutoRefCount<EA::Trace::ILogReporter>, sp_vector_allocator>::erase(iterator first, iterator last);  // 0x00e25bd0
}  // namespace eastl

#endif
