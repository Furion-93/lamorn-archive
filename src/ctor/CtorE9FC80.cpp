// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_710017316C(void*, u64, u64, u64, u64) __asm__("Fn_710017316C");
u64 Fn_710050C7B0(void*, void*, void*) __asm__("Fn_710050C7B0");
void Fn_71009E6370(u64, void*, u64, u64, void*) __asm__("Fn_71009E6370");
void Fn_7100E9F930(void*, void*) __asm__("Fn_7100E9F930");
void Fn_7100E9FB30(void*, void*, void*, void*, u64, void*) __asm__("Fn_7100E9FB30");
void Fn_7100E9FBF8(void*, void*, void*, void*, u64, void*) __asm__("Fn_7100E9FBF8");
void Fn_7100EA00D4(void*) __asm__("Fn_7100EA00D4");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_EntityPoint(void*, u64, u64, u64) __asm__("_Z11EntityPointP11EntityWorldPvjj");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Floats3f Fn_InitE9F998(void*, void*) __asm__("_Z10InitE9F998P9ObjE9F998Phf");
Result Fn_InitEA01B4(u64) __asm__("_Z10InitEA01B4P9ObjEA01B4");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_VecHolderEA49D0_Get(void*) __asm__("_ZNK15VecHolderEA49D03GetEv");

struct ObjE9FC80 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x18];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x18];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x1C];
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    u8 mUnkAC;  // 0xAC
    u8 mUnkAD;  // 0xAD
    u8 mPadAE[0x2];
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
};

u64 InitE9FC80(f32 f0, ObjE9FC80* self, u8* a1, u64 a2, u8* a3);

// 0x7100E9FC80
u64 InitE9FC80(f32 f0, ObjE9FC80* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x4E0];
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    u64 m56;
    if (r0 == 0) {
        m56 = r0;
    } else {
        u32 v1 = (u32)self->mUnkAC;
        if (!(v1 == 0)) {
            Floats3f r1 = Fn_VecHolderEA49D0_Get(a3);
            At<f32>(frame, 0x24C) = r1.f0;
            At<f32>(frame, 0x250) = r1.f1;
            At<f32>(frame, 0x254) = r1.f2;
            Fn_7100E9F930(self, (frame + 0x24C));
            Fn_7100EA00D4(self);
            self->mUnkAC = 0x0;
        }
        u64 v2 = self->mUnk70;
        u64 v3 = (u64)(s32)self->mUnk68;
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x48u);
        u64 t1 = (u64)(t0 - 0x48ull);
        new ((frame + 0x24C)) Result(Fn_InitEA01B4(t1));
        u64 v4 = At<u64>(frame, 0x24C);
        u64 v5 = At<u64>(frame, 0x254);
        At<u32>(frame, 0x24C) = 0x0;
        At<u64>(self, 0x7C) = v4;
        u64 v6 = At<u64>(frame, 0x25C);
        At<u64>(self, 0x84) = v5;
        At<u64>(self, 0x8C) = v6;
        u64 v7 = At<u64>(a1, 0x6F02B8);
        u64 m2;
        if (v7 == 0) {
            Fn_710017316C(a1, 0x0, 0x0, 0x0, 0x0);  // cold
            u64 v8 = At<u64>(a1, 0x6F02B8);  // cold
            m2 = v8;  // cold
        } else {
            m2 = v7;
        }
        u32 v9 = self->mUnkB0;
        u64 v10 = self->mUnk28;
        Fn_71009E6370(m2, (u8*)self + 0x7C, (u64)v9, v10, (frame + 0x24C));
        u64 v11 = At<u64>(a1, 0x6F02B8);
        At<u32>(frame, 0x48) = 0x0;
        u64 m7;
        if (v11 == 0) {
            Fn_710017316C(a1, 0x0, 0x0, 0x0, 0x0);  // warm 1
            u64 v12 = At<u64>(a1, 0x6F02B8);  // warm 1
            m7 = v12;  // warm 1
        } else {
            m7 = v11;
        }
        u32 v13 = self->mUnkB0;
        u64 v14 = self->mUnk48;
        Fn_71009E6370(m7, (u8*)self + 0x7C, (u64)v13, v14, (frame + 0x48));
        f32 v15 = self->mUnk20;
        f32 v16 = At<f32>(G_71013BEEAC, 0);
        f32 t2 = __builtin_fabsf(1.0f - v15);
        if (!(t2 < v16)) {
            f32 t3 = 1.0f - v15;
            f32 t4 = t3 * f0;
            f32 t5 = __builtin_elementwise_fma(t4, 2.0f, v15);
            self->mUnk20 = t5;
            Fn_7100EA00D4(self);
        }
        u64 v17 = self->mUnk10;
        f32 v18 = At<f32>(a3, 0x54);
        At<f32>(frame, 0x4AC) = f0;
        f32 v19 = At<f32>(a3, 0x64);
        f32 v20 = At<f32>(a3, 0x74);
        u32 v21 = At<u32>(a3, 0x0);
        u32 v22 = At<u32>((void*)v17, 0x18C);
        Floats3f r10 = Fn_EntityPoint(a1, a2, (u64)v21, (u64)v22);
        u64 v23 = self->mUnk10;
        Floats3f r11 = Fn_RotateVector((u8*)a3 + 0x48, (u8*)v23 + 0x58);
        f32 t6 = r10.f0 + r11.f0;
        f32 t7 = r10.f1 + r11.f1;
        f32 t8 = r10.f2 + r11.f2;
        At<f32>(frame, 0x4A8) = t6;
        f32 t9 = t6 - v18;
        At<f32>(frame, 0x0) = t8;
        At<f32>(frame, 0x4) = t7;
        f32 t10 = t7 - v19;
        At<f32>(frame, 0x3C) = t9;
        At<f32>(frame, 0x40) = t10;
        f32 t11 = t8 - v20;
        At<f32>(frame, 0x44) = t11;
        u64 r12 = Fn_CanNormalizeVec((frame + 0x3C));
        f32 m15;
        if ((((u32)r12 >> 0) & 1) == 0) {
            m15 = 0.0f;
        } else {
            f32 r13 = Fn_Normalize((frame + 0x3C));
            m15 = r13;
        }
        f32 t12 = r10.f0 - v18;
        f32 t13 = r10.f1 - v19;
        f32 t14 = r10.f2 - v20;
        At<f32>(frame, 0x30) = t12;
        At<f32>(frame, 0x34) = t13;
        At<f32>(frame, 0x38) = t14;
        Pair2 p14 = ((Pair2 (*)(void*))Fn_CanNormalizeVec)((frame + 0x30));
        u64 r14 = p14.x;
        u64 y14 = p14.y;
        f32 m18;
        if ((((u32)r14 >> 0) & 1) == 0) {
            m18 = m15;
        } else {
            f32 v24 = At<f32>(a3, 0x60);
            f32 v25 = At<f32>(a3, 0x50);
            f32 v26 = At<f32>(a3, 0x70);
            f32 v27 = At<f32>(frame, 0x30);
            f32 v28 = At<f32>(frame, 0x34);
            f32 t15 = v24 * v28;
            f32 v29 = At<f32>(frame, 0x38);
            f32 t16 = __builtin_elementwise_fma(v27, v25, t15);
            f32 t17 = __builtin_elementwise_fma(v29, v26, t16);
            m18 = t17;
        }
        f32 v30 = At<f32>(frame, 0x3C);
        f32 v31 = At<f32>(frame, 0x40);
        f32 t18 = m18 * v31;
        f32 v32 = At<f32>(frame, 0x44);
        u32 v33 = (u32)self->mUnkAD;
        u64 v34 = At<u64>(a1, 0x6F02B8);
        f32 t19 = m18 * v30;
        f32 t20 = m18 * v32;
        f32 t21 = v19 + t18;
        f32 t22 = v18 + t19;
        f32 t23 = v20 + t20;
        At<f32>(frame, 0x24) = t22;
        At<f32>(frame, 0x28) = t21;
        At<f32>(frame, 0x2C) = t23;
        if (v33 == 0) {
            u64 m25;  // warm 1
            if (v34 == 0) {  // warm 1
                Fn_710017316C(a1, y14, 0x0, 0x0, v34);  // warm 1
                u64 v35 = At<u64>(a1, 0x6F02B8);  // warm 1
                m25 = v35;  // warm 1
            } else {
                m25 = v34;  // warm 1
            }
            Fn_7100E9FBF8(self, (u8*)a3 + 0x48, (frame + 0x24C), (frame + 0x48), m25, (frame + 0x24));  // warm 1
        } else {
            u64 m32;
            if (v34 == 0) {
                Fn_710017316C(a1, y14, 0x0, 0x0, v34);  // warm 1
                u64 v36 = At<u64>(a1, 0x6F02B8);  // warm 1
                m32 = v36;  // warm 1
            } else {
                m32 = v34;
            }
            Fn_7100E9FB30(self, (u8*)a3 + 0x48, (frame + 0x24C), (frame + 0x48), m32, (frame + 0x24));
        }
        At<u8>(frame, 0x20) = 0x0;
        Floats3f r19 = Fn_InitE9F998(self, (frame + 0x20));
        self->mUnk94 = r19.f0;
        f32 v37 = self->mUnkA0;
        self->mUnk98 = r19.f1;
        f32 t24 = v37 - r19.f0;
        self->mUnk9C = r19.f2;
        f32 v38 = self->mUnkA4;
        f32 v39 = self->mUnkA8;
        f32 t25 = v38 - r19.f1;
        At<f32>(frame, 0x14) = t24;
        At<f32>(frame, 0x18) = t25;
        f32 t26 = v39 - r19.f2;
        At<f32>(frame, 0x1C) = t26;
        u64 r20 = Fn_CanNormalizeVec((frame + 0x14));
        if (!((((u32)r20 >> 0) & 1) == 0)) {
            Fn_Normalize((frame + 0x14));
        }
        u64 v40 = self->mUnk18;
        u64 v41 = At<u64>((void*)v40, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x38);
        ((void (*)(u64, f32))v42)(v40, 0.0f);
        f32 v43 = self->mUnk94;
        f32 m53;
        if (!(v43 == 0.0f)) {
            u32 v44 = (u32)At<u8>(frame, 0x20);
            f32 m41;
            if (v44 == 0) {
                m41 = 1.0f;
            } else {
                u64 v45 = self->mUnk10;
                f32 v46 = At<f32>((void*)v45, 0x178);
                m41 = v46;
            }
            m53 = m41;
        } else {
            f32 v47 = self->mUnk98;
            f32 m50;
            if (!(v47 == 0.0f)) {
                u32 v48 = (u32)At<u8>(frame, 0x20);
                f32 m43;
                if (v48 == 0) {
                    m43 = 1.0f;
                } else {
                    u64 v49 = self->mUnk10;
                    f32 v50 = At<f32>((void*)v49, 0x178);
                    m43 = v50;
                }
                m50 = m43;
            } else {
                f32 v51 = self->mUnk9C;
                f32 m47;
                if (v51 == 0.0f) {
                    u64 v52 = self->mUnk10;  // warm 1
                    f32 v53 = At<f32>((void*)v52, 0x17C);  // warm 1
                    m47 = v53;  // warm 1
                } else {
                    u32 v54 = (u32)At<u8>(frame, 0x20);
                    f32 m45;
                    if (v54 == 0) {
                        m45 = 1.0f;
                    } else {
                        u64 v55 = self->mUnk10;
                        f32 v56 = At<f32>((void*)v55, 0x178);
                        m45 = v56;
                    }
                    m47 = m45;
                }
                m50 = m47;
            }
            m53 = m50;
        }
        u64 v57 = self->mUnk18;
        f32 v58 = At<f32>(frame, 0x4AC);
        f32 t27 = m53 * v58;
        u64 v59 = At<u64>((void*)v57, 0x0);
        u64 v60 = At<u64>((void*)v59, 0x20);
        f32 r23 = ((f32 (*)(u64, f32))v60)(v57, t27);
        f32 v61 = At<f32>(frame, 0x14);
        f32 v62 = At<f32>(frame, 0x18);
        f32 v63 = At<f32>(frame, 0x1C);
        f32 t28 = r23 * v62;
        f32 t29 = r23 * v61;
        f32 t30 = r23 * v63;
        f32 v64 = self->mUnk94;
        f32 v65 = self->mUnk98;
        f32 t31 = t28 + v65;
        f32 t32 = t29 + v64;
        f32 v66 = self->mUnk9C;
        self->mUnkA4 = t31;
        f32 t33 = t30 + v66;
        self->mUnkA0 = t32;
        self->mUnkA8 = t33;
        Floats3f r24 = Fn_RotateVector((u8*)a3 + 0x48, (u8*)self + 0xA0);
        f32 t34 = v18 + r24.f0;
        f32 t35 = v19 + r24.f1;
        f32 v67 = At<f32>(frame, 0x4A8);
        f32 v68 = At<f32>(frame, 0x0);
        f32 v69 = At<f32>(frame, 0x4);
        f32 t36 = v20 + r24.f2;
        f32 t37 = t34 - v67;
        f32 t38 = t35 - v69;
        At<f32>(frame, 0x8) = t37;
        At<f32>(frame, 0xC) = t38;
        f32 t39 = t36 - v68;
        At<f32>(frame, 0x10) = t39;
        Floats3f r25 = Fn_SafeNormalized((frame + 0x8));
        f32 t40 = m15 * r25.f0;
        f32 t41 = m15 * r25.f1;
        u32 v70 = self->mUnkB4;
        f32 t42 = m15 * r25.f2;
        f32 t43 = v67 + t40;
        f32 t44 = v69 + t41;
        f32 t45 = v68 + t42;
        At<f32>(frame, 0x8) = t43;
        At<f32>(frame, 0xC) = t44;
        At<f32>(frame, 0x10) = t45;
        if (!((s32)v70 < (s32)0x1u)) {
            At<f32>(frame, 0xC) = t44;
        }
        u64 r26 = Fn_710050C7B0((frame + 0x8), a3, G_71013BFA88);
        m56 = r26;
    }
    return m56;
}
