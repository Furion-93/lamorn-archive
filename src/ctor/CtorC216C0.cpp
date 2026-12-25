// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C3ED4(u64, u64, u64, void*, f32) __asm__("Fn_71000C3ED4");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC216C0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
};

u64 Fn_7100C216C0(ObjC216C0* self, u64 a1, f32 f0) __asm__("Fn_7100C216C0");

// 0x7100C216C0
u64 Fn_7100C216C0(ObjC216C0* self, u64 a1, f32 f0) {
    alignas(8) u8 loc38[0x38];
    alignas(4) u8 loc4[0x34];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk3C;
    u64 m47;
    if ((t0 == 0xD8u) ? v1 == 0x0u : 1) {
        m47 = (u64)(u64)self;
    } else {
        u32 v2 = self->mUnk38;
        u64 m42;
        if ((u32)(v2 + 0x1u) == 0) {
            m42 = (u64)(u64)self;
        } else {
            u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v3 = At<u64>((void*)t3, 0x0);
            u64 m37;
            if (v3 == 0) {
                m37 = (u64)(u64)self;
            } else {
                u32 v4 = At<u32>((void*)v3, 0x18);
                u64 m32;
                if (v4 != v2) {
                    m32 = (u64)(u64)self;
                } else {
                    u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                    u32 t4 = (u32)(v5 & 0x6u);
                    u64 m27;
                    if (t4 != 0x2u) {
                        m27 = (u64)(u64)self;
                    } else {
                        u64 v6 = At<u64>((void*)v3, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x10);
                        u64 r0 = ((u64 (*)(u64))v7)(v3);
                        u64 m22;
                        if ((u32)r0 != 0x9E8A4940u) {
                            m22 = r0;
                        } else {
                            u64 v8 = At<u64>((void*)v3, 0xD0);
                            f32 t5 = 1.0f - f0;
                            f32 v9 = At<f32>((void*)v3, 0x84);
                            f32 t6 = t5 * v9;
                            f32 t7 = 0.0f - t6;
                            f32 t8 = (t7 >= 0.0f) ? 0.0f : t6;
                            At<f32>((void*)v3, 0x80) = t8;
                            u64 m16;
                            if (v8 != 0) {
                                u64 v10 = At<u64>((void*)v3, 0x20);  // warm 10
                                f32 t9 = v9 - t8;  // warm 10
                                u32 v11 = At<u32>((void*)v3, 0x18);  // warm 10
                                At<u8>(loc4, 0x30) = 0x1;  // warm 10
                                u64 v12 = At<u64>((void*)v10, 0x38);  // warm 10
                                f32 t10 = t9 / v9;  // warm 10
                                Fn_memcpy((loc4 + 0x0), v12, 0x30);  // warm 10
                                u32 v13 = (u32)At<u8>((void*)v3, 0xC4);  // warm 10
                                if (v13 == 0) {  // warm 10
                                    At<u32>(loc38, 0x0) = v11;  // cold
                                    At<u8>(loc38, 0x34) = 0x1;  // cold
                                    Fn_memcpy((loc38 + 0x4), (u64)(u64)(loc4 + 0x0), 0x30);  // cold
                                } else {  // warm 10
                                    u32 v14 = At<u32>((void*)v3, 0x8C);
                                    At<u32>(loc38, 0x0) = v14;
                                    u32 v15 = (u32)At<u8>((void*)v3, 0xC0);
                                    At<u8>(loc38, 0x34) = (u8)v15;
                                    if (!(v15 == 0)) {
                                        Fn_memcpy((loc38 + 0x4), (u64)(u64)(u8*)v3 + 0x90, 0x30);
                                    }
                                }
                                u64 r4 = Fn_71000C3ED4(v8, a1, v3, (loc38 + 0x0), t10);  // warm 10
                                m16 = r4;  // warm 10
                            } else {
                                m16 = r0;
                            }
                            m22 = m16;
                        }
                        m27 = m22;
                    }
                    m32 = m27;
                }
                m37 = m32;
            }
            m42 = m37;
        }
        m47 = m42;
    }
    return m47;
}
