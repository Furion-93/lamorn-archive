// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
u64 Fn_71000EAE40(void*, void*, u64, void*, u64, u64, u64, u64) __asm__("Fn_71000EAE40");
Result FetchKeyRefs(u64, u64, void*, void*) __asm__("Fn_71003B8780");
u64 Fn_71005077A0() __asm__("Fn_71005077A0");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
void Fn_71007E45D0(void*) __asm__("Fn_71007E45D0");
u64 Fn_710089DB50() __asm__("Fn_710089DB50");
u64 Fn_710089DB60(u64, void*, void*) __asm__("Fn_710089DB60");
void Fn_710089DB8C(void*, void*) __asm__("Fn_710089DB8C");
void Fn_710089DC38(void*, void*) __asm__("Fn_710089DC38");
void DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
void MoveKeyedRefPair6899F4(void*, void*) __asm__("_Z22MoveKeyedRefPair6899F4P18KeyedRefPair6899F4S0_");
Floats3f NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
void ObjectTable89DBB8_Init(void*, void*, void*) __asm__("_ZN17ObjectTable89DBB84InitEPK11World89DBB8");
u64 Owner78BAB0_Select(void*, void*, s32) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");
f32 PitchOf(void*, f32, f32, f32) __asm__("_Z7PitchOfPK9Dir650BD0");
void TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 asinf(f32) __asm__("asinf");

struct Obj89D7D4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x4];
    f32 mUnk24;  // 0x24
    u8 mPad28[0xF8];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u8 mPad130[0x68];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u32 mUnk1A8;  // 0x1A8
};

void Init89D7D4(Obj89D7D4* self, u8* a1, u8* a2);

// 0x710089D7D4
void Init89D7D4(Obj89D7D4* self, u8* a1, u8* a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x48];
    self->mUnk18 = (u64)a1;
    ObjectTable89DBB8_Init((u8*)self + 0xA8, a2, a1);
    u8* r1 = (u8*)(((u64 (*)(void*))VtableEntry(a1, 0x70))(a1));
    u64 v2 = At<u64>(a2, 0x6F02B8);
    u64 m5;
    if (v2 == 0) {
        m5 = 0;  // cold
    } else {
        u32 v3 = At<u32>(r1, 0x140);
        u64 m3;
        if ((u32)(v3 + 1) == 0) {
            m3 = 0;  // cold
        } else {
            u8* t1 = (u8*)((u64)&((u64*)(v2))[((u64)v3 & 0x7FFull)]);
            u64 v4 = At<u64>(t1, 0x10);
            u64 m1;
            if (v4 == 0) {
                m1 = 0;  // cold
            } else {
                u32 v5 = At<u32>(v4, 0);
                u64 m0 = v5 != v3 ? 0 : v4;
                m1 = m0;
            }
            m3 = m1;
        }
        m5 = m3;
    }
    u8* v7 = At<u8*>(At<u8*>(a1, 0x20), 0x38);
    f32 v8 = At<f32>(v7, 0x8);
    f32 v9 = At<f32>(v7, 0x18);
    f32 v10 = At<f32>(v7, 0x28);
    At<f32>(loc8, 0x3C) = v8;
    At<f32>(loc8, 0x40) = v9;
    f32 t2 = v8 * 8.0f;
    At<f32>(loc8, 0x44) = v10;
    At<f32>(loc8, 0x30) = t2;
    At<f32>(loc8, 0x34) = v9 * 8.0f;
    At<f32>(loc8, 0x38) = v10 * 8.0f;
    DirtyVecHolder53E3D4_SetVec((u8*)m5 + 0x10, loc8 + 0x30);
    f32 t6 = ((-1.0f - v9) >= 0.0f) ? -1.0f : v9;
    f32 r3 = asinf(((t6 + -1.0f) >= 0.0f) ? 1.0f : t6);
    self->mUnk24 = -r3;
    Floats3f r4 = NormalizedSafe(loc8 + 0x24, loc8 + 0x3C);
    f32 r5 = PitchOf(loc8 + 0x24, r4.f0, r4.f1, r4.f2);
    u64 v11 = self->mUnk1A0;
    f32 v12 = G_71013BE4D4;
    f32 t10 = r5 * v12;
    ((void (*)(u64, f32))VtableEntry(v11, 0x38))(v11, t10);
    u64 v15 = self->mUnk1A0;
    ((void (*)(u64, f32))VtableEntry(v15, 0x30))(v15, t10);
    f32 r8 = Fn_710069F440(loc8 + 0x24);
    u64 v18 = self->mUnk198;
    f32 t11 = r8 * v12;
    ((void (*)(u64, f32))VtableEntry(v18, 0x38))(v18, t11);
    u64 v21 = self->mUnk198;
    ((void (*)(u64, f32))VtableEntry(v21, 0x30))(v21, t11);
    u64 v24 = self->mUnk128;
    u64 m13;
    if (v24 != 0) {
        m13 = m5;
    } else {
        u8* v25 = (u8*)self->mUnk08;
        At<void*>(loc0, 0) = (u8*)self + 0x110;
        u64 r11 = Owner78BAB0_Select(a2, a1, 0);
        u64 v27 = At<u64>(At<u8*>(a1, 0x20), 0x90);
        u64 r12 = Fn_710089DB50();
        u64 v28 = At<u64>(loc0, 0);
        u64 r13 = Fn_71000EAE40(v25 + 0x200, a1, v28, (u8*)self + 0x118, r11, v27, 0, (u64)(u32)r12);
        if (r13 != 0) {
            u64 r14 = AllocTagged(0x18, kAllocTag, 0);  // cold
            At<u64>(r14, 0) = r13;  // cold
            At<u32>(r14, 0x10) = 0;  // cold
            At<u32>(r14, 0x14) = 0;  // cold
            At<u64>(loc8, 0) = r14;  // cold
            Fn_710089DC38((u8*)self + 0x128, loc8);  // cold
            Fn_71007E45D0(loc8);  // cold
        }
        m13 = m5;
    }
    if (self->mUnk120 == 0) {
        u8* v30 = (u8*)self->mUnk08;
        u64 r17 = Owner78BAB0_Select(a2, a1, 0);
        u64 v32 = At<u64>(At<u8*>(a1, 0x20), 0x90);
        u64 r18 = Fn_710089DB50();
        u64 r19 = Fn_71000EAE40(v30 + 0x1F0, a1, (u64)((u64)self + 0x110), (u8*)self + 0x118, r17, v32, 0, (u64)(u32)r18);
        if (r19 != 0) {
            u64 r20 = AllocTagged(0x18, kAllocTag, 0);
            At<u64>(r20, 0) = r19;
            At<u32>(r20, 0x10) = 0;
            At<u32>(r20, 0x14) = 0;
            At<u64>(loc8, 0) = r20;
            Fn_710089DC38((u8*)self + 0x120, loc8);
            Fn_71007E45D0(loc8);
        }
    }
    u8* v33 = (u8*)self->mUnk08;
    new (loc8) Result(FetchKeyRefs(At<u64>(a2, 0x6F0288), At<u64>(a2, 0x6F0290), v33 + 0x170, a1));
    MoveKeyedRefPair6899F4((u8*)self + 0x168, loc8);
    TwoRefs5AD400_Release(loc8);
    u64 v36 = At<u64>(m13, 0x150);
    u64 v37 = At<u64>(m13, 0x158);
    At<u64>(loc8, 0) = v36;
    At<u64>(loc8, 0x8) = v37;
    At<u32>(loc8, 0x10) = At<u32>(m13, 0x160);
    u64 r26 = Fn_71005077A0();
    At<u32>(loc8, 0x10) = At<u32>(loc8, 0x10) & ~ (u32)r26;
    Fn_710089DB8C((u8*)m5 + 0x10, loc8);
    u64 r28 = Fn_710089DB60(At<u64>(a2, 0x6F0288), ((u8*)self->mUnk08) + 0x2A4, a1);
    self->mUnk1A8 = (u32)r28;
}
