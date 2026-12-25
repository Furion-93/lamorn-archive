// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BEF38[] __asm__("g_71013BEF38");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CF57C[] __asm__("g_71013CF57C");
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_7100692718(u64, void*) __asm__("Fn_7100692718");
u64 Fn_7100A5A528(u64, void*) __asm__("Fn_7100A5A528");
u64 Fn_7100AC0A58(u64) __asm__("Fn_7100AC0A58");
u64 Fn_7100E8DD0C(void*) __asm__("Fn_7100E8DD0C");
u64 Fn_7100E9BE94(void*, void*, u64) __asm__("Fn_7100E9BE94");
Floats2f Fn_7100E9C144(void*) __asm__("Fn_7100E9C144");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_IdSlotOwner76E104_Find(void*, u64) __asm__("_ZN17IdSlotOwner76E1044FindEi");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
u64 Fn_WithinAngleA7B478(void*, void*, f32) __asm__("_Z17WithinAngleA7B478PK10Vec2A7B478S1_f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE9BF14 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x38];
    u32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
};

u64 InitE9BF14(ObjE9BF14* self, u8* a1, u8* a2, u64 a3, u64 a4);

// 0x7100E9BF14
u64 InitE9BF14(ObjE9BF14* self, u8* a1, u8* a2, u64 a3, u64 a4) {
    alignas(16) u8 loc30[0x30];
    alignas(16) u8 loc0[0x30];
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_71005DD790(v0);
    u64 r1 = Fn_7100692718((u64)(u64)a2, a1);
    if (r1 == 0) {
        u64 r2 = Fn_7100AC0A58(r0);
        if ((((u32)r2 >> 0) & 1) == 0) {
            u64 r3 = Fn_7100E8DD0C(a2);
            if (r3 != 0) {
                return r3;
            } else {
                u64 v1 = self->mUnk00;
                u64 v2 = At<u64>((void*)v1, 0x18);
                return ((u64 (*)(void*, void*, u64, u64, u64))v2)(self, a1, a3, a4, v2);
            }
        } else {
            u64 v3 = At<u64>((void*)r0, 0x188);
            if (v3 != (u64)a2) {
                u64 r5 = Fn_7100E8DD0C(a2);
                if (r5 != 0) {
                    return r5;
                } else {
                    u64 v4 = self->mUnk00;
                    u64 v5 = At<u64>((void*)v4, 0x18);
                    return ((u64 (*)(void*, void*, u64, u64, u64))v5)(self, a1, a3, a4, v5);
                }
            } else {
                u64 r7 = Fn_7100A5A528(r0, a1);
                u64 r8 = Fn_7100692718(r7, a1);
                if (r8 != 0) {
                    u64 v6 = At<u64>((void*)r8, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x88);
                    Floats3f r9 = ((Floats3f (*)(u64, void*, u64))v7)(r8, a1, a3);
                    self->mUnk5C = 0x0;
                    f32 v8 = At<f32>(a2, 0x36C);
                    f32 v9 = At<f32>(a2, 0x37C);
                    At<f32>(loc30, 0x1C) = r9.f1;
                    At<f32>(loc30, 0x20) = r9.f2;
                    At<f32>(loc30, 0xC) = v8;
                    At<f32>(loc30, 0x10) = v9;
                    f32 v10 = At<f32>(a2, 0x38C);
                    u64 v11 = At<u64>(loc30, 0xC);
                    At<f32>(loc30, 0x14) = v10;
                    At<f32>(loc30, 0x18) = r9.f0;
                    At<u64>(loc30, 0x0) = v11;
                    u32 v12 = At<u32>(loc30, 0x14);
                    At<u32>(loc30, 0x4) = 0x0;
                    At<u32>(loc30, 0x8) = v12;
                    Fn_SafeNormalize80E530((loc30 + 0x0));
                    f32 v13 = At<f32>(loc30, 0x0);
                    f32 v14 = At<f32>(loc30, 0x4);
                    f32 v15 = At<f32>(loc30, 0x8);
                    f32 t1 = v14 * -0.0f;
                    f32 t2 = -v15;
                    f32 t3 = v13 * -0.0f;
                    f32 t4 = __builtin_elementwise_fma(-v14, 0.0f, -t2);
                    f32 t5 = __builtin_elementwise_fma(-v15, 0.0f, -t3);
                    f32 t6 = v13 + t1;
                    f32 t7 = -t6;
                    At<f32>(loc30, 0x24) = t4;
                    At<f32>(loc30, 0x28) = t5;
                    At<f32>(loc30, 0x2C) = t7;
                    new ((loc0 + 0x0)) Result(Fn_MatrixFromColumns650EBC((loc30 + 0x24), G_71013BFA88, (loc30 + 0x0), G_71013BFA7C));
                    Fn_memcpy((u8*)self + 0x2C, (loc0 + 0x0), 0x30);
                    u64 v16 = self->mUnk10;
                    u32 v17 = (u32)At<u8>((void*)v16, 0x171);
                    f32 m4;
                    if (v17 == 0) {
                        f32 r13 = Fn_AngleBetween((loc30 + 0xC), (loc30 + 0x0));
                        f32 v18 = At<f32>(loc30, 0x10);
                        f32 t8 = -r13;
                        f32 t9 = (!(v18 >= 0.0f)) ? t8 : r13;
                        m4 = t9;
                    } else {
                        u64 r14 = Fn_IdSlotOwner76E104_Find(a2, 0x36);
                        f32 m0;
                        if (r14 == 0) {
                            u64 v19 = self->mUnk10;
                            f32 v20 = At<f32>((void*)v19, 0x16C);
                            f32 v21 = G_71013BEF24;
                            f32 t10 = v20 * v21;
                            m0 = t10;
                        } else {
                            f32 r15 = Fn_AngleBetween((loc30 + 0xC), (loc30 + 0x0));
                            f32 v22 = At<f32>(loc30, 0x10);
                            f32 t11 = -r15;
                            f32 t12 = (!(v22 >= 0.0f)) ? t11 : r15;
                            m0 = t12;
                        }
                        m4 = m0;
                    }
                    self->mUnk60 = m4;
                    u64 r16 = Fn_7100E9BE94(self, (loc30 + 0x18), a4);
                    u64 v23 = self->mUnk10;
                    self->mUnk18 = 0x0;
                    self->mUnk20 = 0x0;
                    At<u64>(self, 0x24) = 0x0;
                    self->mUnk64 = 0x0;
                    u32 v24 = (u32)At<u8>((void*)v23, 0x176);
                    u64 m8;
                    if (v24 == 0) {
                        m8 = r16;
                    } else {
                        Floats2f r17 = Fn_7100E9C144(a1);
                        At<f32>(loc0, 0x0) = r17.f0;
                        At<f32>(loc0, 0x4) = r17.f1;
                        f32 v25 = At<f32>(G_71013BEF38, 0);
                        u64 r18 = Fn_WithinAngleA7B478(G_71013CF57C, (loc0 + 0x0), v25);
                        if (!((((u32)r18 >> 0) & 1) == 0)) {
                            self->mUnk64 = 0x1;
                        }
                        m8 = r18;
                    }
                    return m8;
                } else {
                    u64 r19 = Fn_7100E8DD0C(a2);
                    if (r19 != 0) {
                        return r19;
                    } else {
                        u64 v26 = self->mUnk00;
                        u64 v27 = At<u64>((void*)v26, 0x18);
                        return ((u64 (*)(void*, void*, u64, u64, u64))v27)(self, a1, a3, a4, v27);
                    }
                }
            }
        }
    } else {
        u64 v28 = At<u64>((void*)r1, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x88);
        Floats3f r21 = ((Floats3f (*)(u64, void*, u64))v29)(r1, a1, a3);
        self->mUnk5C = 0x0;
        f32 v30 = At<f32>(a2, 0x36C);
        f32 v31 = At<f32>(a2, 0x37C);
        At<f32>(loc30, 0x1C) = r21.f1;
        At<f32>(loc30, 0x20) = r21.f2;
        At<f32>(loc30, 0xC) = v30;
        At<f32>(loc30, 0x10) = v31;
        f32 v32 = At<f32>(a2, 0x38C);
        u64 v33 = At<u64>(loc30, 0xC);
        At<f32>(loc30, 0x14) = v32;
        At<f32>(loc30, 0x18) = r21.f0;
        At<u64>(loc30, 0x0) = v33;
        u32 v34 = At<u32>(loc30, 0x14);
        At<u32>(loc30, 0x4) = 0x0;
        At<u32>(loc30, 0x8) = v34;
        Fn_SafeNormalize80E530((loc30 + 0x0));
        f32 v35 = At<f32>(loc30, 0x0);
        f32 v36 = At<f32>(loc30, 0x4);
        f32 v37 = At<f32>(loc30, 0x8);
        f32 t13 = v36 * -0.0f;
        f32 t14 = -v37;
        f32 t15 = v35 * -0.0f;
        f32 t16 = __builtin_elementwise_fma(-v36, 0.0f, -t14);
        f32 t17 = __builtin_elementwise_fma(-v37, 0.0f, -t15);
        f32 t18 = v35 + t13;
        f32 t19 = -t18;
        At<f32>(loc30, 0x24) = t16;
        At<f32>(loc30, 0x28) = t17;
        At<f32>(loc30, 0x2C) = t19;
        new ((loc0 + 0x0)) Result(Fn_MatrixFromColumns650EBC((loc30 + 0x24), G_71013BFA88, (loc30 + 0x0), G_71013BFA7C));
        Fn_memcpy((u8*)self + 0x2C, (loc0 + 0x0), 0x30);
        u64 v38 = self->mUnk10;
        u32 v39 = (u32)At<u8>((void*)v38, 0x171);
        f32 m14;
        if (v39 == 0) {
            f32 r25 = Fn_AngleBetween((loc30 + 0xC), (loc30 + 0x0));
            f32 v40 = At<f32>(loc30, 0x10);
            f32 t20 = -r25;
            f32 t21 = (!(v40 >= 0.0f)) ? t20 : r25;
            m14 = t21;
        } else {
            u64 r26 = Fn_IdSlotOwner76E104_Find(a2, 0x36);
            f32 m10;
            if (r26 == 0) {
                u64 v41 = self->mUnk10;
                f32 v42 = At<f32>((void*)v41, 0x16C);
                f32 v43 = G_71013BEF24;
                f32 t22 = v42 * v43;
                m10 = t22;
            } else {
                f32 r27 = Fn_AngleBetween((loc30 + 0xC), (loc30 + 0x0));
                f32 v44 = At<f32>(loc30, 0x10);
                f32 t23 = -r27;
                f32 t24 = (!(v44 >= 0.0f)) ? t23 : r27;
                m10 = t24;
            }
            m14 = m10;
        }
        self->mUnk60 = m14;
        u64 r28 = Fn_7100E9BE94(self, (loc30 + 0x18), a4);
        u64 v45 = self->mUnk10;
        self->mUnk18 = 0x0;
        self->mUnk20 = 0x0;
        At<u64>(self, 0x24) = 0x0;
        self->mUnk64 = 0x0;
        u32 v46 = (u32)At<u8>((void*)v45, 0x176);
        u64 m18;
        if (v46 == 0) {
            m18 = r28;
        } else {
            Floats2f r29 = Fn_7100E9C144(a1);
            At<f32>(loc0, 0x0) = r29.f0;
            At<f32>(loc0, 0x4) = r29.f1;
            f32 v47 = At<f32>(G_71013BEF38, 0);
            u64 r30 = Fn_WithinAngleA7B478(G_71013CF57C, (loc0 + 0x0), v47);
            if (!((((u32)r30 >> 0) & 1) == 0)) {
                self->mUnk64 = 0x1;
            }
            m18 = r30;
        }
        return m18;
    }
}
