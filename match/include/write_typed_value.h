#pragma once
#include "write_container.h"

// Writes a value as an element that holds its text. An element with a name gets an attribute for its type; one without a
// name is named after its type. The game has one such function per type. Names are inferred.

namespace ContainerWriter {

template <class Type>
bool WriteTypedValue(Writer* writer, const char* name, const typename Type::Value* value, const wchar_t* typeName)
{
    bool ok = true;
    String8 text8;
    Type::ToString(&text8, value);
    if (text8.mpBegin != text8.mpEnd) {
        String title = name ? ConvertToString16(name, -1) : String(kSharedEmpty);
        String text = ConvertToString16(text8);
        if (title.mpBegin == title.mpEnd) {
            ok = ok && writer->BeginElement(typeName);
        } else {
            ok = ok && writer->BeginElement(title.mpBegin);
            if (Type::sbWritesType)
                ok = ok && writer->WriteAttribute(L"type", typeName);
        }
        ok = ok && writer->WriteCharacters(text.mpBegin);
        if (title.mpBegin == title.mpEnd)
            ok = ok && writer->EndElement(typeName);
        else
            ok = ok && writer->EndElement(title.mpBegin);
    }
    return ok;
}

}  // namespace ContainerWriter
