// Shared scalar curve layout used by the VC2008 and VC7.1 translation units.
#pragma once
#include "hkVector4.h"

struct hkLinearParametricCurve {
    virtual void referencedObjectSlot0();              // slots 0 and 1 come from hkReferencedObject
    virtual void referencedObjectSlot1();
    virtual void getPoint(float t, hkVector4& out) const;      // 0x01094e80
    virtual float getNearestPoint(float t, const hkVector4& nearPoint, hkVector4& out) const; // 0x01094f40
    virtual void getTangent(float t, hkVector4& out) const;    // 0x01095320 (slot 4)
    char pad0[4];
    float m08;                  // +0x08
    bool m_closedLoop;          // +0x0c
    char pad1[0x10 - 0x0d];
    hkVector4 m_dirNotParallelToTangentAlongWholePath;  // +0x10
    hkVector4* mpPoints;        // +0x20
    int   mPointCount;          // +0x24
    char pad4[0x2c - 0x28];
    float* mpLengths;           // +0x2c
    char pad5[0x34 - 0x30];
    int   m34;                  // +0x34
    char pad6[0x3c - 0x38];
    int   m38;                  // +0x38
    int   m3c;                  // +0x3c

    float getEnd();                                    // 0x01095740
    float getLengthFromStart(float t);                  // 0x01095750
    virtual void getBinormal(float t, hkVector4& out) const; // 0x010957d0
    void getPointsToDraw(void* out);                    // 0x01095960
    ~hkLinearParametricCurve();                         // 0x01095af0
};
