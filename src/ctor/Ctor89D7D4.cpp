// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
u64 Fn_71000EAE40(void*, void*, u64, void*, u64, u64, u64, u64) __asm__("Fn_71000EAE40");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
u64 Fn_71005077A0() __asm__("Fn_71005077A0");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
void Fn_71007E45D0(void*) __asm__("Fn_71007E45D0");
u64 Fn_710089DB50() __asm__("Fn_710089DB50");
u64 Fn_710089DB60(u64, void*, void*) __asm__("Fn_710089DB60");
void Fn_710089DB8C(void*, void*) __asm__("Fn_710089DB8C");
void Fn_710089DC38(void*, void*) __asm__("Fn_710089DC38");
void Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
void Fn_MoveKeyedRefPair6899F4(void*, void*) __asm__("_Z22MoveKeyedRefPair6899F4P18KeyedRefPair6899F4S0_");
Floats3f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
void Fn_ObjectTable89DBB8_Init(void*, void*, void*) __asm__("_ZN17ObjectTable89DBB84InitEPK11World89DBB8");
u64 Fn_Owner78BAB0_Select(void*, void*, s32) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");
f32 Fn_PitchOf(void*, f32, f32, f32) __asm__("_Z7PitchOfPK9Dir650BD0");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 Fn_asinf(f32) __asm__("asinf");

struct Obj89D7D4 {
    u8 mPad0[0x8];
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
    self->mUnk18 = (u64)(u64)a1;
    Fn_ObjectTable89DBB8_Init((u8*)self + 0xA8, a2, a1);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x70);
    u64 r1 = ((u64 (*)(void*))v1)(a1);
    u64 v2 = At<u64>(a2, 0x6F02B8);
    u64 m5;
    if (v2 == 0) {
        m5 = 0x0;  // cold
    } else {
        u32 v3 = At<u32>((void*)r1, 0x140);
        u64 m3;
        if ((u32)(v3 + 0x1u) == 0) {
            m3 = 0x0;  // cold
        } else {
            u64 t0 = (u64)((u64)v3 & 0x7FFull);
            u64 t1 = (u64)&((u64*)(v2))[t0];
            u64 v4 = At<u64>((void*)t1, 0x10);
            u64 m1;
            if (v4 == 0) {
                m1 = 0x0;  // cold
            } else {
                u32 v5 = At<u32>((void*)v4, 0x0);
                u64 m0;
                if (v5 != v3) {
                    m0 = 0x0;  // cold
                } else {
                    m0 = v4;
                }
                m1 = m0;
            }
            m3 = m1;
        }
        m5 = m3;
    }
    u64 v6 = At<u64>(a1, 0x20);
    u64 v7 = At<u64>((void*)v6, 0x38);
    f32 v8 = At<f32>((void*)v7, 0x8);
    f32 v9 = At<f32>((void*)v7, 0x18);
    f32 v10 = At<f32>((void*)v7, 0x28);
    At<f32>(loc8, 0x3C) = v8;
    At<f32>(loc8, 0x40) = v9;
    f32 t2 = v8 * 8.0f;
    f32 t3 = v9 * 8.0f;
    At<f32>(loc8, 0x44) = v10;
    At<f32>(loc8, 0x30) = t2;
    At<f32>(loc8, 0x34) = t3;
    f32 t4 = v10 * 8.0f;
    At<f32>(loc8, 0x38) = t4;
    Fn_DirtyVecHolder53E3D4_SetVec((u8*)m5 + 0x10, (loc8 + 0x30));
    f32 t5 = -1.0f - v9;
    f32 t6 = (t5 >= 0.0f) ? -1.0f : v9;
    f32 t7 = t6 + -1.0f;
    f32 t8 = (t7 >= 0.0f) ? 1.0f : t6;
    f32 r3 = Fn_asinf(t8);
    f32 t9 = -(r3);
    self->mUnk24 = t9;
    Floats3f r4 = Fn_NormalizedSafe((loc8 + 0x24), (loc8 + 0x3C));
    f32 r5 = Fn_PitchOf((loc8 + 0x24), r4.f0, r4.f1, r4.f2);
    u64 v11 = self->mUnk1A0;
    f32 v12 = G_71013BE4D4;
    f32 t10 = r5 * v12;
    u64 v13 = At<u64>((void*)v11, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x38);
    ((void (*)(u64, f32))v14)(v11, t10);
    u64 v15 = self->mUnk1A0;
    u64 v16 = At<u64>((void*)v15, 0x0);
    u64 v17 = At<u64>((void*)v16, 0x30);
    ((void (*)(u64, f32))v17)(v15, t10);
    f32 r8 = Fn_710069F440((loc8 + 0x24));
    u64 v18 = self->mUnk198;
    f32 t11 = r8 * v12;
    u64 v19 = At<u64>((void*)v18, 0x0);
    u64 v20 = At<u64>((void*)v19, 0x38);
    ((void (*)(u64, f32))v20)(v18, t11);
    u64 v21 = self->mUnk198;
    u64 v22 = At<u64>((void*)v21, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x30);
    ((void (*)(u64, f32))v23)(v21, t11);
    u64 v24 = self->mUnk128;
    u64 m13;
    if (v24 != 0) {
        m13 = m5;
    } else {
        u64 v25 = self->mUnk08;
        At<void*>(loc0, 0x0) = (u8*)self + 0x110;
        u64 r11 = Fn_Owner78BAB0_Select(a2, a1, 0x0);
        u64 v26 = At<u64>(a1, 0x20);
        u64 v27 = At<u64>((void*)v26, 0x90);
        u64 r12 = Fn_710089DB50();
        u64 v28 = At<u64>(loc0, 0x0);
        u64 r13 = Fn_71000EAE40((u8*)v25 + 0x200, a1, v28, (u8*)self + 0x118, r11, v27, 0x0, (u64)(u32)r12);
        if (r13 != 0) {
            u64 r14 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // cold
            At<u64>((void*)r14, 0x0) = r13;  // cold
            At<u32>((void*)r14, 0x10) = 0x0;  // cold
            At<u32>((void*)r14, 0x14) = 0x0;  // cold
            At<u64>(loc8, 0x0) = r14;  // cold
            Fn_710089DC38((u8*)self + 0x128, (loc8 + 0x0));  // cold
            Fn_71007E45D0((loc8 + 0x0));  // cold
        }
        m13 = m5;
    }
    u64 v29 = self->mUnk120;
    if (!(v29 != 0)) {
        u64 v30 = self->mUnk08;
        u64 r17 = Fn_Owner78BAB0_Select(a2, a1, 0x0);
        u64 v31 = At<u64>(a1, 0x20);
        u64 v32 = At<u64>((void*)v31, 0x90);
        u64 r18 = Fn_710089DB50();
        u64 r19 = Fn_71000EAE40((u8*)v30 + 0x1F0, a1, (u64)((u64)self + 0x110), (u8*)self + 0x118, r17, v32, 0x0, (u64)(u32)r18);
        if (!(r19 == 0)) {
            u64 r20 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            At<u64>((void*)r20, 0x0) = r19;
            At<u32>((void*)r20, 0x10) = 0x0;
            At<u32>((void*)r20, 0x14) = 0x0;
            At<u64>(loc8, 0x0) = r20;
            Fn_710089DC38((u8*)self + 0x120, (loc8 + 0x0));
            Fn_71007E45D0((loc8 + 0x0));
        }
    }
    u64 v33 = self->mUnk08;
    u64 v34 = At<u64>(a2, 0x6F0288);
    u64 v35 = At<u64>(a2, 0x6F0290);
    new ((loc8 + 0x0)) Result(Fn_71003B8780(v34, v35, (u8*)v33 + 0x170, a1));
    Fn_MoveKeyedRefPair6899F4((u8*)self + 0x168, (loc8 + 0x0));
    Fn_TwoRefs5AD400_Release((loc8 + 0x0));
    u64 v36 = At<u64>((void*)m13, 0x150);
    u64 v37 = At<u64>((void*)m13, 0x158);
    At<u64>(loc8, 0x0) = v36;
    At<u64>(loc8, 0x8) = v37;
    u32 v38 = At<u32>((void*)m13, 0x160);
    At<u32>(loc8, 0x10) = v38;
    u64 r26 = Fn_71005077A0();
    u32 v39 = At<u32>(loc8, 0x10);
    u32 t12 = (u32)(v39 & ~ (u32)r26);
    At<u32>(loc8, 0x10) = t12;
    Fn_710089DB8C((u8*)m5 + 0x10, (loc8 + 0x0));
    u64 v40 = self->mUnk08;
    u64 v41 = At<u64>(a2, 0x6F0288);
    u64 r28 = Fn_710089DB60(v41, (u8*)v40 + 0x2A4, a1);
    self->mUnk1A8 = (u32)r28;
}
