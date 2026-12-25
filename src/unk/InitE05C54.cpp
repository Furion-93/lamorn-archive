#include "unk/InitE05E90.h"

// The object InitE05E90 sets up, with a second ObjE051D0 at +0xDD8 posed from the same matrix, a cleared
// 0x204-byte block and an empty key behind it.
struct KeyE05C54 {
    u32 mWords[6];
};

extern const KeyE05C54 kNoKeyE05C54 __asm__("g_71013C2E70");  // 0x71013C2E70

struct ObjE05C54 {
    ObjE05E90 mBase;                 // 0x0000
    u8 _pad[0xDB8 - sizeof(ObjE05E90)];
    void* mUnkDB8[4];                // 0x0DB8
    u8 mBody2[0x1B80 - 0xDD8];       // 0x0DD8, ObjE051D0
    u8 mBlock[0x204];                // 0x1B80
    KeyE05C54 mKey;                  // 0x1D84
    u8 mUnk1D9C;                     // 0x1D9C
};

void InitE05C54(ObjE05C54* self, const HandleE05E90& handle, void* a2, u32 a3, void* a4, void* a5,
                void* a6, void* a7, void* a8, void* a9, void* a10, const Matrix34E05E90& mtx,
                const u32* a12, const u32* a13, u32 a14, f32 f0) __asm__("Fn_7100E05C54");  // 0x7100E05C54

// M: equiv EQUAL (63 inputs, 100 %/100 %, with the callees native); 120 diffs: register choice and
// which arguments stay in stack slots.
// 0x7100E05C54
void InitE05C54(ObjE05C54* self, const HandleE05E90& handle, void* a2, u32 a3, void* a4, void* a5,
                void* a6, void* a7, void* a8, void* a9, void* a10, const Matrix34E05E90& mtx,
                const u32* a12, const u32* a13, u32 a14, f32 f0) {
    InitE05E90(&self->mBase, handle, a2, a3, a4, a5, a6, a7, a8, a9, a10, mtx, a12, a13, a14, f0);
    self->mUnkDB8[0] = nullptr;
    self->mUnkDB8[1] = nullptr;
    self->mUnkDB8[2] = nullptr;
    self->mUnkDB8[3] = nullptr;
    Vec3E05E90 startPos = PositionOf(mtx);
    Quat113A7C startRot;
    Rotation113A7C startMtx = RotationOf(mtx);
    startRot = RotationToQuat113A7C(startMtx);
    Vec3E05E90 endPos = PositionOf(mtx);
    Quat113A7C endRot;
    Rotation113A7C endMtx = RotationOf(mtx);
    endRot = RotationToQuat113A7C(endMtx);
    InitE051D0((ObjE051D0*)self->mBody2, &startPos, &startRot, &endPos, &endRot,  // inline ~TRef
               &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90,
               &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90, &kZeroE05E90,
               a10, a9, &kZeroE05E90, 1, 0, a14, a2, handle, a4, a5, a6, a7, a8, f0, 0.0f, 0.0f, kBlendE05E90);
    __builtin_memset(self->mBlock, 0, sizeof(self->mBlock));
    self->mKey = kNoKeyE05C54;
    self->mUnk1D9C = 0;
}
