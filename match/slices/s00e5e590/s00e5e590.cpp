// sCellSetPosition: move a cell and carry its attached point set along (undo the old transform, apply the new).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct Vector3 {
  float x, y, z;
};

struct Matrix3 {
  float m[9];
  Matrix3() {}
  Matrix3& Assign(const Matrix3& o);  // 0x0041cb40
};

extern const float gKOne;  // 0x01485720

struct PositionTable {
  int mHeader;
  Vector3 mPos[1];
};

struct cCellGame {
  char pad[0x4108];
  PositionTable* mpPositions;  // +0x4108
};
extern cCellGame* gspCellGame;  // 0x016b3c04

struct cCell {
  char pad0[0x48];
  unsigned short mFlags;     // +0x48
  unsigned short mRevision;  // +0x4a
  Vector3 mPos;              // +0x4c
  float mScale;              // +0x58
  Matrix3 mMatrix;           // +0x5c
  char pad80[0x248 - 0x80];
  void* mpAttach;            // +0x248
  char pad24c[0x250 - 0x24c];
  int mAttachCount;          // +0x250
  int mAttachIdx[1];         // +0x254
};

namespace SP {
void __cdecl sCellSetPosition(cCell* cell, const Vector3* pos);  // 0x00e5e590
}

// @ 0x00e5e590
void __cdecl SP::sCellSetPosition(cCell* cell, const Vector3* pos) {
  float oldX = cell->mPos.x;
  unsigned short oldFlags = cell->mFlags;
  float oldY = cell->mPos.y;
  float oldZ = cell->mPos.z;
  float oldScale = cell->mScale;
  Matrix3 oldM;
  oldM.Assign(cell->mMatrix);
  cell->mPos = *pos;
  cell->mFlags |= 4;
  cell->mRevision++;
  if (cell->mpAttach && cell->mAttachCount > 1) {
    for (int i = 0; i < cell->mAttachCount; ++i) {
      Vector3* p = &gspCellGame->mpPositions->mPos[cell->mAttachIdx[i]];
      p->x -= oldX;
      p->y -= oldY;
      p->z -= oldZ;
      if (oldScale != gKOne) {
        float inv = gKOne / oldScale;
        p->x *= inv;
        p->y *= inv;
        p->z *= inv;
      }
      if (oldFlags & 2) {
        float z = p->z, y = p->y, x = p->x;
        p->x = z * oldM.m[2] + y * oldM.m[1] + x * oldM.m[0];
        p->y = z * oldM.m[5] + y * oldM.m[4] + x * oldM.m[3];
        p->z = z * oldM.m[8] + y * oldM.m[7] + x * oldM.m[6];
      }
      if (cell->mFlags & 2) {
        float z = p->z, y = p->y, x = p->x;
        p->x = z * cell->mMatrix.m[6] + y * cell->mMatrix.m[3] + x * cell->mMatrix.m[0];
        p->y = z * cell->mMatrix.m[7] + y * cell->mMatrix.m[4] + x * cell->mMatrix.m[1];
        p->z = z * cell->mMatrix.m[8] + y * cell->mMatrix.m[5] + x * cell->mMatrix.m[2];
      }
      float s = cell->mScale;
      p->z *= s;
      p->y *= s;
      p->x *= s;
      p->x = p->x + cell->mPos.x;
      p->y = cell->mPos.y + p->y;
      p->z = cell->mPos.z + p->z;
    }
  }
}
