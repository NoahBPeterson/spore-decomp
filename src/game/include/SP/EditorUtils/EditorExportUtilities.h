// Hand-written: free functions defined in src/game/SPBake/SPEditorExportUtilities.cpp, declared for their callers.
#ifndef GAME_SP_EDITORUTILS_EDITOREXPORTUTILITIES_H
#define GAME_SP_EDITORUTILS_EDITOREXPORTUTILITIES_H

struct cSPVector3;
namespace SP { class cSPEditorModel; class cSPEditorSkinPart; }

// An object whose Release() is EA::RefCounted<EA::Allocator::ZoneObject, EA::Thread::AtomicInt<int>, 1>::Release.
struct cThreadedRefObj { void Release(); };        // Release 0x00404f90
// An object whose Release() is EA::RefCountVTemplate<int>::Release.
struct cDefaultRefObj  { void Release(); };        // Release 0x00453540

// Owning references: the destructor releases p when it is set.
struct RefHolderA { cThreadedRefObj* p; ~RefHolderA(); };  // dtor 0x00472520
struct RefHolderB { cDefaultRefObj* p; ~RefHolderB(); };   // dtor 0x00472540

// Writes the quaternion of the 3x3 rotation matrix m (9 floats, row-major) to out[0..3]; returns out.
float* Matrix33ToQuaternion(float* out, const float* m);                                    // 0x0046d660

// The offset that moves the model's blocks to the origin; flags are cSPEditorModel translation options.
cSPVector3* ComputeEditorModelOffset(cSPVector3* out, SP::cSPEditorModel* model, int flags); // 0x0046b8e0
// ComputeEditorModelOffset with the model's own GetTranslationOptions().
cSPVector3* GetEditorModelTranslationOffset(cSPVector3* out, SP::cSPEditorModel* model);     // 0x0046bfd0

namespace SP {
namespace EditorUtils {

// Dumps the skin part's paint mesh and diffuse texture to a .zpr file named name.
void ExportCurrentCreatureToZPR(SP::cSPEditorSkinPart* pSkin, const wchar_t* name);          // 0x0046eae0

}  // namespace EditorUtils
}  // namespace SP

#endif  // GAME_SP_EDITORUTILS_EDITOREXPORTUTILITIES_H
