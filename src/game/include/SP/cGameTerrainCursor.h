// SP::cGameTerrainCursor: the cursor on the planet, which also keeps the selection of the editors and the game modes.
// Hand-maintained.  Names from the development build.  The retail vtable is 0x0145fff0; its functions show that the slots
// are in the order of the development build, with one more at +0x68.  The members are those of the attribute table that
// 0x0131c960 fills.
#ifndef GAME_SP_CGAMETERRAINCURSOR_H
#define GAME_SP_CGAMETERRAINCURSOR_H
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "eastl/vector.h"

namespace SP {

class cGameTerrainCursor : public cGameData /* +0x0 */, public cSpatialObject /* +0x34 */ {
 public:
  typedef eastl::vector<EA::AutoRefCount<cSpatialObject>, eastl::sp_vector_allocator> tObjectVector;

  virtual int AddRef();
  virtual int Release();

  // VC gives the overloads of one name their slots in reverse order of declaration.
  virtual cSpatialObject* AsSpatialObject();                                     // +0x54, 0x00b2fa40
  virtual void SetSelectableObjectVector(tObjectVector* objects);                // +0x58, 0x00b2fb30
  virtual void FillSelectedObjectVector(tObjectVector& objects, EA::COM::InterfaceId type);  // +0x60, 0x00b30f10
  virtual void FillSelectedObjectVector(tObjectVector& objects);                 // +0x5c, 0x00b30fb0
  virtual void DeselectAll();                                                    // +0x64, 0x00b2fe90
  virtual int GetSelectableObjectCount() const;                                  // +0x68, 0x00b2ff10, retail only, name unknown
  virtual int GetSelectedObjectCount() const;                                    // +0x70, 0x00b2fbc0
  virtual int GetSelectedObjectCount(EA::COM::InterfaceId type) const;           // +0x6c, 0x00b2ff20
  virtual int UpdateSelectedObjectCount();                                       // +0x74, 0x00b2ffb0
  virtual int SelectObjectsNearCursor();                                         // +0x78, 0x00b303e0
  virtual int SelectObjectsInRectangle(bool, bool);                              // +0x7c, 0x00b31030
  virtual void SetSelectedObjects(const tObjectVector& objects, bool);           // +0x80, 0x00b307e0
  virtual void SetAnchorPosition(const cSPVector3& position);                    // +0x84, 0x00b2fa80
  virtual const cSPVector3& GetAnchorPosition() const;                           // +0x88, 0x00b2fab0
  virtual void SetDiagonalPosition1(const cSPVector3& position);                 // +0x8c, 0x00b2fac0
  virtual const cSPVector3& GetDiagonalPosition1() const;                        // +0x90, 0x00d1d8b0
  virtual void SetDiagonalPosition2(const cSPVector3& position);                 // +0x94, 0x00b2faf0
  virtual const cSPVector3& GetDiagonalPosition2() const;                        // +0x98, 0x00b2fb20
  virtual void UpdateSelection(bool deselectOthers, cSpatialObject* object);     // +0x9c, 0x00b30e80
  virtual void StartSelection(bool deselectOthers, cSpatialObject* object);      // +0xa0, 0x00b313b0
  virtual void EndSelection();                                                   // +0xa4, 0x00b30360
  virtual bool GetIsSelecting() const;                                           // +0xa8, 0x00b2fb70
  virtual void SetRadius(float radius);                                          // +0xac, 0x00b2f9a0
  virtual void SetAlpha(float alpha);                                            // +0xb0, 0x00b2f9d0
  virtual float GetAlpha() const;                                                // +0xb4, 0x00b2f9f0
  virtual void SetIsVisible(bool visible);                                       // +0xb8, 0x00b2fb40
  virtual bool GetIsVisible() const;                                             // +0xbc, 0x00b2fb50
  virtual void SetAnchorValid(bool valid);                                       // +0xc0, 0x00b2fb60
  virtual bool GetAnchorValid() const;                                           // +0xc4, 0x00b2fb70
  virtual void UpdateSelectionCursor();                                          // +0xc8, 0x00b30550
  virtual void SetIsFactoryObject(bool isFactoryObject);                         // +0xcc, 0x00b2f990
  virtual void SetAttachedObject(cSpatialObject* object);                        // +0xd0, 0x00b2fe10
  virtual cSpatialObject* GetAttachedObject() const;                             // +0xd4, 0x00b2fe80
  virtual void SetRectangleSelect(bool rectangleSelect);                         // +0xd8, 0x00b2fb80
  virtual bool GetRectangleSelect() const;                                       // +0xdc, 0x00b2fb90

  unsigned char mUnknown0b8[0x50];                 // +0x0b8, members of cSpatialObject that the development build does not have
  cSPVector3 mPosition;                            // +0x108
  cSPVector3 mAnchorPosition;                      // +0x114
  cSPVector3 mDiagonalPosition1;                   // +0x120
  cSPVector3 mDiagonalPosition2;                   // +0x12c
  cSPQuaternion mOrientation;                      // +0x138
  float mRadius;                                   // +0x148
  float mAlpha;                                    // +0x14c
  bool mRectangleSelect;                           // +0x150
  int mSelectionMode;                              // +0x154
  bool mAutoDeselect;                              // +0x158
  bool mIsVisible;                                 // +0x159
  bool mIsFactoryObject;                           // +0x15a
  int mSelectedObjectCount;                        // +0x15c
  bool mAnchorValid;                               // +0x160
  tObjectVector* mpSelectableObjectVector;         // +0x164
  cSpatialObject* mpAttachedObject;                // +0x168
};

}  // namespace SP

#endif  // GAME_SP_CGAMETERRAINCURSOR_H
