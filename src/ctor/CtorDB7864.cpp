// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void ScaleMtxP(void*, void*, void*) __asm__("Fn_7100803DBC");
Result InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result ScaleMatrix6E5BCC(void*) __asm__("_Z17ScaleMatrix6E5BCCPK11Vec3_6E5BCC");
Result TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDB7864 {
    u8 mPad00[0x60];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x44];
    u32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x3];
    u32 mUnkC4;  // 0xC4
};

void InitDB7864(ObjDB7864* self, u8* a1, u64 a2);

// 0x7100DB7864
void InitDB7864(ObjDB7864* self, u8* a1, u64 a2) {
    alignas(16) u8 loc40[0x30];
    alignas(4) u8 loc4[0x3C];
    new (loc40) Result(ScaleMatrix6E5BCC((u8*)a1 + 0x34));
    new (loc4) Result(Mtx34Mul5712F8((u8*)a1 + 0x4, loc40));
    RawMemcpy(self, loc4, 0x30);
    new (loc4) Result(InvertMatrix34(self));
    RawMemcpy((u8*)self + 0x30, loc4, 0x30);
    u64 v0 = At<u64>(a1, 0x34);
    f32 v1 = At<f32>(a1, 0x34);
    f32 v2 = At<f32>(a1, 0x38);
    At<u64>(loc40, 0xC) = v0;
    f32 v3 = At<f32>(a1, 0x3C);
    u32 v4 = At<u32>(a1, 0x3C);
    At<u32>(loc40, 0x14) = v4;
    At<f32>(loc40, 0) = -v1;
    At<f32>(loc40, 0x4) = -v2;
    At<f32>(loc40, 0x8) = -v3;
    new (loc4) Result(TransformAabb(loc40, (u8*)a1 + 0x4));
    u64 v5 = At<u64>(loc4, 0);
    u64 v6 = At<u64>(loc4, 0x8);
    self->mUnk60 = v5;
    self->mUnk68 = v6;
    self->mUnk70 = At<u64>(loc4, 0x10);
    ScaleMtxP(loc4, (u8*)a1 + 0x4, (u8*)a1 + 0x34);
    RawMemcpy((u8*)self + 0x78, loc4, 0x3C);
    u64 v8 = At<u64>(a1, 0x34);
    self->mUnkBC = At<u32>(a1, 0x3C);
    At<u64>(self, 0xB4) = v8;
    u32 t3 = self->mUnkC0 & 0xFFFFFFFEu;
    u32 v11 = At<u8>(a1, 0x8E);
    u32 t4 = t3 | v11;
    self->mUnkC0 = (u8)t4;
    u32 v12 = At<u8>(a1, 0x8F);
    self->mUnkC4 = (u32)a2;
    self->mUnkC0 = (u8)((t4 & 0xFFFFFFFDu) | (v12 << 1));
}
