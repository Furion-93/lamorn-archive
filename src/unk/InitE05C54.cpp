#include "unk/InitE05E90.h"

// The object InitE05E90 sets up, with a second ObjE051D0 at +0xDD8 posed from the same matrix, a cleared
// 0x204-byte block and an empty key behind it.
struct Key {
    u32 mWords[6];
};

extern const Key kNoKey __asm__("g_71013C2E70");  // 0x71013C2E70

struct ObjE05C54 {
    ObjE05E90 mBase;            // 0x0000
    u8 _pad[0xDB8 - sizeof(ObjE05E90)];
    void* mUnkDB8[4];           // 0x0DB8
    u8 mBody2[0x1B80 - 0xDD8];  // 0x0DD8, ObjE051D0
    u8 mBlock[0x204];           // 0x1B80
    Key mKey;                   // 0x1D84
    u8 mUnk1D9C;                // 0x1D9C
};

void InitE05C54(ObjE05C54* self, const Handle& handle, void* a2, u32 a3, void* a4, void* a5,
                void* a6, void* a7, void* a8, void* a9, void* a10, const Matrix34& mtx,
                const u32* a12, const u32* a13, u32 a14, f32 f0) __asm__("Fn_7100E05C54");  // 0x7100E05C54

// M: equiv EQUAL (63 inputs, 100 %/100 %, with the callees native); 120 diffs: register choice and
// which arguments stay in stack slots.
// 0x7100E05C54
void InitE05C54(ObjE05C54* self, const Handle& handle, void* a2, u32 a3, void* a4, void* a5,
                void* a6, void* a7, void* a8, void* a9, void* a10, const Matrix34& mtx,
                const u32* a12, const u32* a13, u32 a14, f32 f0) {
    InitE05E90(&self->mBase, handle, a2, a3, a4, a5, a6, a7, a8, a9, a10, mtx, a12, a13, a14, f0);
    self->mUnkDB8[0] = nullptr;
    self->mUnkDB8[1] = nullptr;
    self->mUnkDB8[2] = nullptr;
    self->mUnkDB8[3] = nullptr;
    Vec3 startPos = PositionOf(mtx);
    Quat startRot;
    Rotation startMtx = RotationOf(mtx);
    startRot = RotationToQuat(startMtx);
    Vec3 endPos = PositionOf(mtx);
    Quat endRot;
    Rotation endMtx = RotationOf(mtx);
    endRot = RotationToQuat(endMtx);
    InitE051D0((ObjE051D0*)self->mBody2, &startPos, &startRot, &endPos, &endRot,  // inline ~TRef
               &kZero, &kZero, &kZero, &kZero, &kZero,
               &kZero, &kZero, &kZero, &kZero, &kZero, &kZero,
               a10, a9, &kZero, 1, 0, a14, a2, handle, a4, a5, a6, a7, a8, f0, 0.0f, 0.0f, kBlend);
    __builtin_memset(self->mBlock, 0, sizeof(self->mBlock));
    self->mKey = kNoKey;
    self->mUnk1D9C = 0;
}
