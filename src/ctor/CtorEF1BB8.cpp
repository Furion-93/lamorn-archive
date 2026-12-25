// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001ED608(void*, u64, u64, f32, f32) __asm__("Fn_71001ED608");
u64 Fn_71004EB70C(void*, f32) __asm__("Fn_71004EB70C");
void Fn_7100EF1514(void*, u64, void*, u64) __asm__("Fn_7100EF1514");
u64 Fn_7100EF1F9C(void*, u64, void*, u64, u64, void*, f32) __asm__("Fn_7100EF1F9C");
f32 Fn_7100EF1FFC(u64, void*, f32) __asm__("Fn_7100EF1FFC");
void Fn_Get3FD104(u64, u64) __asm__("_Z9Get3FD104P9Obj3FD104m");
u64 Fn_GetEF1894(void*, u64, void*, f32) __asm__("_Z9GetEF1894P9ObjEF1894PhS1_f");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjEF1BB8 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x14];
    f32 mUnk24;  // 0x24
    u8 mPad28[0x18];
    f32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u8 mUnk48;  // 0x48
};

u64 Fn_7100EF1BB8(ObjEF1BB8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_7100EF1BB8");

// 0x7100EF1BB8
u64 Fn_7100EF1BB8(ObjEF1BB8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 m89;
    if ((u32)a4 == 0x2u) {
        At<u8>(self, 0x4D) = 0x0;
        m89 = (u64)(u64)self;
    } else {
        u64 m81;
        if ((u32)a4 == 0x1u) {
            u32 v0 = (u32)At<u8>(self, 0x4C);
            u64 m60;
            if (v0 == 0) {
                m60 = (u64)(u64)self;
            } else {
                u32 v1 = (u32)self->mUnk48;
                void* m13;
                if (v1 == 0) {
                    m13 = a2;
                } else {
                    u32 v2 = self->mUnk0C;
                    void* m6;
                    if ((s32)v2 < (s32)0x1u) {
                        m6 = a2;
                    } else {
                        u64 v3 = At<u64>(a2, 0x8);
                        u32 v4 = At<u32>(a2, 0x6F4);
                        Fn_Get3FD104(v3, (u64)v4);
                        m6 = a2;
                    }
                    m13 = m6;
                }
                f32 v5 = At<f32>(self, 0x4);
                f32 v6 = self->mUnk24;
                f32 t0 = v5 + f0;
                At<f32>(self, 0x4) = t0;
                f32 r1 = Fn_Vec3Length((u8*)m13 + 0x630);
                f32 t1 = v6 * r1;
                f32 v7 = At<f32>(self, 0x4);
                f32 v8 = self->mUnk40;
                u64 m48;
                if (v7 >= v8) {
                    u64 v9 = At<u64>((void*)m13, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x38);
                    u64 r2 = Fn_GetEF1894((u8*)self + 0x1C, v10, (u8*)m13 + 0x630, t1);
                    u32 v11 = self->mUnk08;
                    u64 m24;
                    if ((u32)r2 != v11) {
                        self->mUnk08 = (u32)r2;
                        u64 r3 = Fn_7100EF1F9C(self, a1, m13, a3, a5, (u8*)self + 0x1C, t1);
                        m24 = r3;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)m13, 0x7AC);
                        u64 m18;
                        if (v12 == 0) {
                            f32 r4 = Fn_7100EF1FFC(r2, (u8*)self + 0x1C, t1);
                            u64 r5 = Fn_71004EB70C(m13, r4);
                            m18 = r5;
                        } else {
                            self->mUnk08 = (u32)r2;
                            u64 r6 = Fn_7100EF1F9C(self, a1, m13, a3, a5, (u8*)self + 0x1C, t1);
                            m18 = r6;
                        }
                        m24 = m18;
                    }
                    m48 = m24;
                } else {
                    u32 v13 = (u32)At<u8>((void*)m13, 0x7AC);
                    u64 m42;
                    if (v13 != 0) {
                        u64 v14 = At<u64>((void*)m13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x38);
                        u64 r7 = Fn_GetEF1894((u8*)self + 0x1C, v15, (u8*)m13 + 0x630, t1);
                        u32 v16 = self->mUnk08;
                        u64 m36;
                        if ((u32)r7 != v16) {
                            self->mUnk08 = (u32)r7;
                            u64 r8 = Fn_7100EF1F9C(self, a1, m13, a3, a5, (u8*)self + 0x1C, t1);
                            m36 = r8;
                        } else {
                            u32 v17 = (u32)At<u8>((void*)m13, 0x7AC);
                            u64 m30;
                            if (v17 == 0) {
                                f32 r9 = Fn_7100EF1FFC(r7, (u8*)self + 0x1C, t1);
                                u64 r10 = Fn_71004EB70C(m13, r9);
                                m30 = r10;
                            } else {
                                self->mUnk08 = (u32)r7;
                                u64 r11 = Fn_7100EF1F9C(self, a1, m13, a3, a5, (u8*)self + 0x1C, t1);
                                m30 = r11;
                            }
                            m36 = m30;
                        }
                        m42 = m36;
                    } else {
                        u32 v18 = self->mUnk08;
                        f32 r12 = Fn_7100EF1FFC((u64)v18, (u8*)self + 0x1C, t1);
                        u64 r13 = Fn_71004EB70C(m13, r12);
                        m42 = r13;
                    }
                    m48 = m42;
                }
                u64 m54;
                if (!(f0 > 0.0f)) {
                    m54 = m48;
                } else {
                    f32 v19 = At<f32>((void*)m13, 0x644);
                    f32 v20 = At<f32>((void*)m13, 0x640);
                    f32 v21 = At<f32>((void*)m13, 0x63C);
                    u64 t2 = (u64)((((v19 == 0.0f) ? v20 == 0.0f : 0) ? !(v21 == 0.0f) : 1) ? (u64)(u64)((u8*)m13 + 0x63C) : (u64)(u64)((u8*)m13 + 0x630));
                    u64 r14 = Fn_71001ED608(m13, a1, t2, f0, f0);
                    m54 = r14;
                }
                m60 = m54;
            }
            At<u8>(self, 0x4C) = 0x1;
            m81 = m60;
        } else {
            u64 m73;
            if ((u32)a4 != 0) {
                m73 = (u64)(u64)self;
            } else {
                Fn_7100EF1514((frame + 0x0), a1, a2, a5);
                Fn_memcpy((u8*)self + 0x1C, (frame + 0x0), 0x2D);
                At<u32>(self, 0x4) = 0x0;
                f32 v22 = self->mUnk00;
                self->mUnk0C = 0x0;
                u64 v23 = At<u64>(a2, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x38);
                u64 r17 = Fn_GetEF1894((u8*)self + 0x1C, v24, (u8*)a2 + 0x630, v22);
                f32 v25 = self->mUnk00;
                self->mUnk08 = (u32)r17;
                u64 r18 = Fn_7100EF1F9C(self, a1, a2, a3, a5, (u8*)self + 0x1C, v25);
                u64 m67;
                if (!(f0 > 0.0f)) {
                    m67 = r18;
                } else {
                    f32 v26 = At<f32>(a2, 0x644);
                    f32 v27 = At<f32>(a2, 0x640);
                    f32 v28 = At<f32>(a2, 0x63C);
                    u64 t3 = (u64)((((v26 == 0.0f) ? v27 == 0.0f : 0) ? !(v28 == 0.0f) : 1) ? (u64)(u64)((u8*)a2 + 0x63C) : (u64)(u64)((u8*)a2 + 0x630));
                    u64 r19 = Fn_71001ED608(a2, a1, t3, f0, f0);
                    m67 = r19;
                }
                At<u16>(self, 0x4C) = 0x100;
                m73 = m67;
            }
            m81 = m73;
        }
        m89 = m81;
    }
    return m89;
}
