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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BED08[] __asm__("g_71013BED08") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF64[] __asm__("g_71013BEF64") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
Result Fn_71006892E4(u64, u64, void*, f32, f32) __asm__("Fn_71006892E4");
Floats3f Fn_710081E8C0(void*, void*, void*) __asm__("Fn_710081E8C0");
u64 Fn_710081ECC4(void*, void*) __asm__("Fn_710081ECC4");
void Fn_7100B05FFC(void*, void*) __asm__("Fn_7100B05FFC");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_GetLinkedBlock81E988(void*, void*) __asm__("_Z20GetLinkedBlock81E988P18HandleHolder81E988Ph");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj81E9B8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x17];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x8];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0xC];
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
};

void Fn_710081E9B8(Obj81E9B8* self, u8* a1, f32 f0) __asm__("Fn_710081E9B8");

// 0x710081E9B8
void Fn_710081E9B8(Obj81E9B8* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x100];
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk48;
    u32 v2 = (u32)At<u8>((void*)v0, 0x68);
    u32 t0 = (u32)((v1 == 0x4u) ? 1 : 0);
    u32 m71;
    u32 m70;
    if (v2 == 0) {
        u32 v3 = (u32)At<u8>((void*)v0, 0x67);
        u32 m27;
        if (v3 != 0) {
            f32 v4 = self->mUnk5C;
            u32 m20;
            if (!(v4 > 0.0f)) {
                u32 m13;
                if (v1 != 0x4u) {
                    m13 = 0x0;
                } else {
                    f32 v5 = self->mUnk60;
                    f32 t1 = v5 - f0;
                    self->mUnk60 = t1;
                    u32 m6;
                    if (t1 <= 0.0f) {
                        Fn_7100B05FFC(self, a1);
                        m6 = 0x1;
                    } else {
                        m6 = 0x0;
                    }
                    m13 = m6;
                }
                m20 = m13;
            } else {
                f32 t2 = v4 - f0;
                self->mUnk5C = t2;
                m20 = t0;
            }
            m27 = m20;
        } else {
            m27 = t0;
        }
        m71 = m27;
        m70 = 0x0;
    } else {
        f32 v6 = self->mUnk64;
        f32 t3 = v6 - f0;
        self->mUnk64 = t3;
        u32 m63;
        u32 m62;
        if (t3 <= 0.0f) {
            Fn_7100B05FFC(self, a1);
            m63 = t0;
            m62 = 0x1;
        } else {
            u32 v7 = (u32)At<u8>((void*)v0, 0x67);
            u32 m55;
            if (v7 != 0) {
                f32 v8 = self->mUnk5C;
                u32 m48;
                if (!(v8 > 0.0f)) {
                    u32 m41;
                    if (v1 != 0x4u) {
                        m41 = 0x0;
                    } else {
                        f32 v9 = self->mUnk60;
                        f32 t4 = v9 - f0;
                        self->mUnk60 = t4;
                        u32 m34;
                        if (t4 <= 0.0f) {
                            Fn_7100B05FFC(self, a1);
                            m34 = 0x1;
                        } else {
                            m34 = 0x0;
                        }
                        m41 = m34;
                    }
                    m48 = m41;
                } else {
                    f32 t5 = v8 - f0;
                    self->mUnk5C = t5;
                    m48 = t0;
                }
                m55 = m48;
            } else {
                m55 = t0;
            }
            m63 = m55;
            m62 = 0x0;
        }
        m71 = m63;
        m70 = m62;
    }
    u64 r3 = Fn_710081ECC4(self, a1);
    if (!(r3 == 0)) {
        u32 v10 = self->mUnk48;
        u32 t6 = (u32)((v10 != 0x0u) ? m71 : 0x0u + 1);
        u32 t7 = (u32)(m70 | t6);
        if (!(t7 != 0x1u)) {
            u64 v11 = At<u64>((void*)r3, 0x38);
            Floats3f r4 = Fn_710081E8C0(self, a1, (u8*)v11 + 0x3C);
            At<f32>(frame, 0x94) = r4.f0;
            At<f32>(frame, 0x98) = r4.f1;
            f32 v12 = At<f32>(G_71013BEE0C, 0);
            At<f32>(frame, 0x9C) = r4.f2;
            u64 r5 = Fn_Vec3NearlyEqual((frame + 0x94), G_71013BFA7C, v12);
            if (!((((u32)r5 >> 0) & 1) != 0)) {
                u32 v13 = self->mUnk4C;
                f32 m72;
                if (v13 != 0x1u) {
                    f32 v14 = At<f32>(G_71013BED08, 0);
                    m72 = v14;
                } else {
                    f32 v15 = At<f32>(G_71013BEF64, 0);
                    m72 = v15;
                }
                At<f32>(frame, 0x30) = m72;
                new ((frame + 0x64)) Result(Fn_71001EC44C((frame + 0x30)));
                f32 v16 = At<f32>((void*)v11, 0x3C);
                f32 v17 = At<f32>((void*)v11, 0x40);
                At<f32>(frame, 0x80) = v17;
                At<f32>(frame, 0x70) = v16;
                f32 v18 = At<f32>((void*)v11, 0x44);
                At<f32>(frame, 0x90) = v18;
                Floats3f r7 = Fn_Mtx34MulPoint((frame + 0x64), (frame + 0x94));
                f32 m90;
                f32 m91;
                f32 m89;
                if (m70 != 0) {
                    u32 v19 = self->mUnk4C;
                    u32 t8 = (u32)((v19 == 0x0u) ? 1 : 0);
                    self->mUnk4C = t8;
                    f32 m74;
                    if (v19 != 0) {
                        f32 v20 = At<f32>(G_71013BED08, 0);
                        m74 = v20;
                    } else {
                        f32 v21 = At<f32>(G_71013BEF64, 0);
                        m74 = v21;
                    }
                    At<f32>(frame, 0x4) = m74;
                    new ((frame + 0x30)) Result(Fn_71001EC44C((frame + 0x4)));
                    Fn_memcpy((frame + 0x64), (frame + 0x30), 0x2C);
                    f32 v22 = At<f32>((void*)v11, 0x3C);
                    f32 v23 = At<f32>((void*)v11, 0x40);
                    At<f32>(frame, 0x80) = v23;
                    At<f32>(frame, 0x70) = v22;
                    f32 v24 = At<f32>((void*)v11, 0x44);
                    At<f32>(frame, 0x90) = v24;
                    Floats3f r10 = Fn_Mtx34MulPoint((frame + 0x64), (frame + 0x94));
                    m90 = r10.f0;
                    m91 = r10.f1;
                    m89 = r10.f2;
                } else {
                    u64 v25 = self->mUnk08;
                    u32 v26 = (u32)At<u8>((void*)v25, 0x66);
                    f32 m85;
                    f32 m86;
                    f32 m84;
                    if (v26 != 0) {
                        u64 r11 = Fn_GetLinkedBlock81E988(self, a1);
                        f32 v27 = At<f32>((void*)r11, 0x0);
                        f32 v28 = At<f32>((void*)r11, 0x4);
                        f32 v29 = At<f32>((void*)r11, 0x8);
                        f32 t9 = r7.f1 - v28;
                        f32 t10 = r7.f0 - v27;
                        At<f32>(frame, 0x24) = t10;
                        At<f32>(frame, 0x28) = t9;
                        f32 t11 = r7.f2 - v29;
                        At<f32>(frame, 0x2C) = t11;
                        f32 r12 = Fn_Normalize((frame + 0x24));
                        u64 v30 = self->mUnk08;
                        u32 v31 = self->mUnk3C;
                        f32 v32 = At<f32>((void*)v30, 0x5C);
                        f32 t12 = r12 + v32;
                        u64 r13 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v31);
                        u64 r14 = Fn_CastEntity6BE93C(r13);
                        u64 v33 = At<u64>(frame, 0x24);
                        u64 v34 = At<u64>((void*)r14, 0xA8);
                        At<u64>(frame, 0x30) = v33;
                        u32 v35 = At<u32>(frame, 0x2C);
                        At<u32>(frame, 0x38) = v35;
                        new ((frame + 0x4)) Result(Fn_71006892E4(v34, r11, (frame + 0x30), t12, t12));
                        u32 v36 = (u32)At<u8>(frame, 0x20);
                        f32 m82;
                        f32 m83;
                        f32 m81;
                        if (v36 == 0) {
                            m82 = r7.f0;
                            m83 = r7.f1;
                            m81 = r7.f2;
                        } else {
                            u32 v37 = (u32)At<u8>(frame, 0x1C);
                            f32 m79;
                            f32 m80;
                            f32 m78;
                            if (v37 == 0) {
                                m79 = r7.f0;
                                m80 = r7.f1;
                                m78 = r7.f2;
                            } else {
                                u32 v38 = self->mUnk4C;
                                u32 t13 = (u32)((v38 == 0x0u) ? 1 : 0);
                                self->mUnk4C = t13;
                                f32 m76;
                                if (v38 != 0) {
                                    f32 v39 = At<f32>(G_71013BED08, 0);
                                    m76 = v39;
                                } else {
                                    f32 v40 = At<f32>(G_71013BEF64, 0);
                                    m76 = v40;
                                }
                                At<f32>(frame, 0xDC) = m76;
                                new ((frame + 0x30)) Result(Fn_71001EC44C((frame + 0xDC)));
                                Fn_memcpy((frame + 0x64), (frame + 0x30), 0x2C);
                                f32 v41 = At<f32>((void*)v11, 0x3C);
                                f32 v42 = At<f32>((void*)v11, 0x40);
                                At<f32>(frame, 0x80) = v42;
                                At<f32>(frame, 0x70) = v41;
                                f32 v43 = At<f32>((void*)v11, 0x44);
                                At<f32>(frame, 0x90) = v43;
                                Floats3f r18 = Fn_Mtx34MulPoint((frame + 0x64), (frame + 0x94));
                                m79 = r18.f0;
                                m80 = r18.f1;
                                m78 = r18.f2;
                            }
                            m82 = m79;
                            m83 = m80;
                            m81 = m78;
                        }
                        m85 = m82;
                        m86 = m83;
                        m84 = m81;
                    } else {
                        m85 = r7.f0;
                        m86 = r7.f1;
                        m84 = r7.f2;
                    }
                    m90 = m85;
                    m91 = m86;
                    m89 = m84;
                }
                u32 v44 = (u32)self->mUnk24;
                self->mUnk18 = m90;
                self->mUnk1C = m91;
                self->mUnk20 = m89;
                if (!(v44 != 0)) {
                    self->mUnk24 = 0x1;
                }
            }
        }
    }
}
