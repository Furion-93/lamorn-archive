// Sets up an object around ObjE051D0 (at +0x10): three ids in front, then the start and end pose
// (both taken from the same 3x4 matrix as rotation quaternion and position) and a ref-counted handle
// passed on by value. Names are guesses.
#include "unk/InitE05E90.h"

// M: equiv EQUAL (100 %/100 %); the original merges only the first matrix row into one 64-bit copy
// 0x7100E05E90
void InitE05E90(ObjE05E90* self, const HandleE05E90& handle, void* a2, u32 a3, void* a4, void* a5,
                void* a6, void* a7, void* a8, void* a9, void* a10, const Matrix34E05E90& mtx,
                const u32* a12, const u32* a13, u32 a14, f32 f0) {  // hot
    self->mId = -1;
    self->mUnk04 = *a12;
    self->mUnk08 = *a13;
    self->mUnk0C = a3;
    Vec3E05E90 startPos = PositionOf(mtx);
    Quat113A7C startRot;
    Rotation113A7C startMtx = RotationOf(mtx);
    startRot = RotationToQuat113A7C(startMtx);
    Vec3E05E90 endPos = PositionOf(mtx);
    Quat113A7C endRot;
    Rotation113A7C endMtx = RotationOf(mtx);
    endRot = RotationToQuat113A7C(endMtx);
    InitE051D0((ObjE051D0*)self->mBody, &startPos, &startRot, &endPos, &endRot,  // inline ~TRef
               &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90,
               &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90,
               a10, a9, &kZeroE05E90, 1, 0, a14, a2, handle, a4, a5, a6, a7, a8, f0, 0.0f, 0.0f, kBlendE05E90);
}

