// expat 2.0.1 lib/xmlparse.c, compiled verbatim as linked into SporeApp.exe
// (expat object built with XML_UNICODE, XML_NS, XML_DTD, XML_CONTEXT_BYTES=1024).
//
// VA map:
//   00906030  storeEntityValue
//   009064c0  reportProcessingInstruction
//   009065e0  reportComment
//   00906680  getAttributeId
//   00906890  setContext                 -- local override, see below
//   00906b10  copyEntityTable
//   00906c60  externalEntityInitProcessor3
//   00906d60  entityValueProcessor
//
// Flags: /O2 /MD /Gy /TC -DXML_NS=1 -DXML_DTD=1 -DXML_CONTEXT_BYTES=1024
//        -DBYTEORDER=1234 -DHAVE_MEMMOVE -DXML_STATIC -DXML_UNICODE  (see manifest.txt)
//
// XML_UNICODE is what the original build used: XML_Char is a 16-bit character there, which is
// why the temp-pool helpers store `mov word ptr [...], ax` and advance the pool pointer by 2.

// @ 0x00906030 storeEntityValue
// @ 0x009064c0 reportProcessingInstruction
// @ 0x009065e0 reportComment
// @ 0x00906680 getAttributeId
// @ 0x00906b10 copyEntityTable
// @ 0x00906c60 externalEntityInitProcessor3
// @ 0x00906d60 entityValueProcessor
#define addBinding addBindingAsUpstream
#define setContext setContextAsUpstream
#include "expat/xmlparse.c"
#undef addBinding
#undef setContext

/* addBinding (0x009037a0): expat 2.0.1 lib/xmlparse.c, except that the linked Spore object has
   none of the release's checks for the reserved "xml" and "xmlns" prefixes and namespace names.
   Its size decides in which registers setContext and addBinding take their arguments. */
static enum XML_Error
addBinding(XML_Parser parser, PREFIX *prefix, const ATTRIBUTE_ID *attId,
           const XML_Char *uri, BINDING **bindingsPtr)
{
  BINDING *b;
  int len;

  /* empty URI is only valid for default namespace per XML NS 1.0 (not 1.1) */
  if (*uri == XML_T('\0') && prefix->name)
    return XML_ERROR_UNDECLARING_PREFIX;

  for (len = 0; uri[len]; len++)
    ;
  if (namespaceSeparator)
    len++;
  if (freeBindingList) {
    b = freeBindingList;
    if (len > b->uriAlloc) {
      XML_Char *temp = (XML_Char *)REALLOC(b->uri,
                          sizeof(XML_Char) * (len + EXPAND_SPARE));
      if (temp == NULL)
        return XML_ERROR_NO_MEMORY;
      b->uri = temp;
      b->uriAlloc = len + EXPAND_SPARE;
    }
    freeBindingList = b->nextTagBinding;
  }
  else {
    b = (BINDING *)MALLOC(sizeof(BINDING));
    if (!b)
      return XML_ERROR_NO_MEMORY;
    b->uri = (XML_Char *)MALLOC(sizeof(XML_Char) * (len + EXPAND_SPARE));
    if (!b->uri) {
      FREE(b);
      return XML_ERROR_NO_MEMORY;
    }
    b->uriAlloc = len + EXPAND_SPARE;
  }
  b->uriLen = len;
  memcpy(b->uri, uri, len * sizeof(XML_Char));
  if (namespaceSeparator)
    b->uri[len - 1] = namespaceSeparator;
  b->prefix = prefix;
  b->attId = attId;
  b->prevPrefixBinding = prefix->binding;
  /* NULL binding when default namespace undeclared */
  if (*uri == XML_T('\0') && prefix == &_dtd->defaultPrefix)
    prefix->binding = NULL;
  else
    prefix->binding = b;
  b->nextTagBinding = *bindingsPtr;
  *bindingsPtr = b;
  /* if attId == NULL then we are not starting a namespace scope */
  if (attId && startNamespaceDeclHandler)
    startNamespaceDeclHandler(handlerArg, prefix->name,
                              prefix->binding ? uri : 0);
  return XML_ERROR_NONE;
}

// @ 0x00906890 setContext
static XML_Bool
setContext(XML_Parser parser, const XML_Char *context)
{
  DTD * const dtd = _dtd;  /* save one level of indirection */
  const XML_Char *s = context;

  while (*context != XML_T('\0')) {
    if (*s == CONTEXT_SEP || *s == XML_T('\0')) {
      ENTITY *e;
      if (!poolAppendChar(&tempPool, XML_T('\0')))
        return XML_FALSE;
      e = (ENTITY *)lookup(&dtd->generalEntities, poolStart(&tempPool), 0);
      if (e)
        e->open = XML_TRUE;
      if (*s != XML_T('\0'))
        s++;
      context = s;
      poolDiscard(&tempPool);
    }
    else if (*s == XML_T(ASCII_EQUALS)) {
      PREFIX *prefix;
      if (poolLength(&tempPool) == 0)
        prefix = &dtd->defaultPrefix;
      else {
        if (!poolAppendChar(&tempPool, XML_T('\0')))
          return XML_FALSE;
        prefix = (PREFIX *)lookup(&dtd->prefixes, poolStart(&tempPool),
                                  sizeof(PREFIX));
        if (!prefix)
          return XML_FALSE;
        if (prefix->name == poolStart(&tempPool)) {
          prefix->name = poolCopyString(&dtd->pool, prefix->name);
          if (!prefix->name)
            return XML_FALSE;
        }
        poolDiscard(&tempPool);
      }
      for (context = s + 1;
           *context != CONTEXT_SEP && *context != XML_T('\0');
           context++)
        if (!poolAppendChar(&tempPool, *context))
          return XML_FALSE;
      if (!poolAppendChar(&tempPool, XML_T('\0')))
        return XML_FALSE;
      if (addBinding(parser, prefix, NULL, poolStart(&tempPool),
                     &inheritedBindings) != XML_ERROR_NONE)
        return XML_FALSE;
      poolDiscard(&tempPool);
      if (*context != XML_T('\0'))
        ++context;
      s = context;
    }
    else {
      if (!poolAppendChar(&tempPool, *s))
        return XML_FALSE;
      s++;
    }
  }
  return XML_TRUE;
}

/* The compiler drops a static function that nothing calls. */
XML_Bool SporeSetImplicitContext(XML_Parser parser)
{
  return setContext(parser, implicitContext);
}
