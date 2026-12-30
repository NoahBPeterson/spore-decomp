// SP::cStringManager and SP::cStringDetokenizer as their callers see them: the vtables, and the accessor of the manager.
// Hand-written (not generated).  The slots are those of the byte-exact callers in SPEngine/SPString.cpp; the names are the
// development build's where it has the function.  SPEngine/SPStringManager.cpp defines the manager with its own view of it.
#ifndef GAME_SP_CSTRINGMANAGER_H
#define GAME_SP_CSTRINGMANAGER_H
#include "eastl/string.h"

namespace SP {
class cString;
class cStringTokenTranslator;
struct cTextProperty;

class cStringDetokenizer {
 public:
  virtual ~cStringDetokenizer();                                                // slot 0, +0x00
  virtual int AddRef();                                                         // slot 1, +0x04
  virtual int Release();                                                        // slot 2, +0x08
  virtual int GetRefCount() const;                                              // slot 3, +0x0c
  virtual bool TranslateToken(const wchar_t* token, eastl::string16& result);   // slot 4, +0x10
  virtual void OnLocaleChange(const void* localeId);                            // slot 5, +0x14
  virtual void Reset();                                                         // slot 6, +0x18
  virtual void AddTokenTranslator(cStringTokenTranslator* translator);          // slot 7, +0x1c
  virtual void RemoveTokenTranslator(cStringTokenTranslator* translator);       // slot 8, +0x20
  virtual bool HasTokens(const wchar_t* text);                                  // slot 9, +0x24
  virtual bool DetokenizeString(const cString& text, eastl::string16& result);  // slot 10, +0x28
  virtual bool Detokenize(const wchar_t* text, eastl::string16& result);        // slot 11, +0x2c
};

class cStringManager {
 public:
  virtual ~cStringManager();                        // slot 0, +0x00
  virtual bool OnStringCreated(cString* string);    // slot 1, +0x04
  virtual bool OnStringDestroyed(cString* string);  // slot 2, +0x08
  virtual bool GlobalUpdate();                      // slot 3, +0x0c
  virtual cStringDetokenizer* StringDetokenizer();  // slot 4, +0x10
};

cStringManager* StringManager();  // 0x0067de50, SPEngine/MoreSmallFunctions.cpp

// SPEngine/SPString.cpp.  Retail's SetTextProperty leaves the placeholder text out; the development build has no such
// function, so its name says what it does.
void SetTextProperty(unsigned int tableID, unsigned int instanceID, const wchar_t* placeholder, cTextProperty& property);  // 0x006b5040
bool LoadFromTextProperty(const cTextProperty& property, cString* string);                                             // 0x006b56d0
}  // namespace SP

#endif  // GAME_SP_CSTRINGMANAGER_H
