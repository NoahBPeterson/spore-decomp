// hkContactPoint of Havok 3.1 as the collision agents use it (include after hk31_b005_mig.h, which has hkVector4).
#ifndef HAVOK_AT_010E0000_HKCONTACTPOINT_H
#define HAVOK_AT_010E0000_HKCONTACTPOINT_H

class hkContactPoint_s010df100 { public:
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    void setFlipped(const hkContactPoint_s010df100& other);
};

#endif  // HAVOK_AT_010E0000_HKCONTACTPOINT_H
