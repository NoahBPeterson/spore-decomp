// Flags: /O2 /MD /Gy /vc71 /TP
// Havok hkBufferedStreamWriter constructor.
#include "../s0107e670/hk31_base.h"

// @ 0x01080c30
hkBufferedStreamWriter::hkBufferedStreamWriter(hkStreamWriter* s, int bufSize)
{
	m_stream = s;
	m_ownBuf = true;
	if (m_stream != 0)
		m_stream->addReference();
	void* buf = hkMemory::s_instance->alignedAllocate(0x40, bufSize, HK_MEMORY_CLASS_STREAM);
	m_bufSize = bufSize;
	m_buf = (char*)buf;
	m_current = 0;
}
