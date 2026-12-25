// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_Get8B99DC(u64, void*, void*, u64, u64, f32, f32, f32) __asm__("_Z9Get8B99DCP9Obj8B99DCmPhS1_mfff");
Floats3f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj8B97FC {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
};

void Fn_71008B97FC(Obj8B97FC* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71008B97FC");

// 0x71008B97FC
void Fn_71008B97FC(Obj8B97FC* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk38;
    if (v0 != 0) {
        u64 t0 = (u64)(a1) + 0x6F02F8ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        if (!(v1 == 0)) {
            u64 t1 = (u64)(s32)v0;
            At<u32>(frame, 0xC) = v0;
            u64 t2 = (u64)(t1 << 3);
            Floats3f cf = Fn_memcpy((frame + 0x10), (u8*)self + 0x3C, t2);
            if ((((u32)a2 >> 0) & 1) != 0) {
                u64 t3 = (u64)((u64)(u64)((frame + 0x10)) + (t1 << 3));
                u64 l3 = (u64)(u64)(frame + 0x10);
                for (;;) {
                    u32 v2 = At<u32>((void*)l3, 0x4);
                    if (!(v2 == 0)) {
                        for (;;) {
                            u32 t4 = (u32)((u32)a3 & 0x1u);
                            Floats3f r1 = Fn_Get8B99DC(v1, a1, self, l3, (u64)t4, cf.f0, cf.f1, cf.f2);
                            cf = r1;
                            u32 v3 = At<u32>((void*)l3, 0x4);
                            u32 t5 = (u32)(v3 - 0x1u);
                            At<u32>((void*)l3, 0x4) = t5;
                            if (v3 != 0x1u) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((u64)((u64)l3 + 0x8) != t3) {
                        l3 = (u64)((u64)l3 + 0x8);
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v4 = (u64)(s32)self->mUnk38;
                if (!((u32)v4 == 0)) {
                    u64 t6 = (u64)(v4 << 3);
                    u64 l7 = t6;
                    u64 l8 = (u64)((u64)self + 0x40);
                    for (;;) {
                        u64 t7 = (u64)(l7 - 0x8ull);
                        At<u32>((void*)l8, 0x0) = 0x0;
                        if (l7 != 0x8ull) {
                            u64 nl7 = t7;
                            u64 nl8 = (u64)((u64)l8 + 0x8);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                u64 l12 = (u64)(u64)(frame + 0x10);
                u64 l13 = t2;
                for (;;) {
                    u32 v5 = At<u32>((void*)l12, 0x4);
                    if (!(v5 == 0)) {
                        u32 t8 = (u32)((u32)a3 & 0x1u);
                        cf = Fn_Get8B99DC(v1, a1, self, l12, (u64)t8, cf.f0, cf.f1, cf.f2);
                    }
                    u64 t9 = (u64)(l13 - 0x8ull);
                    if (l13 != 0x8ull) {
                        u64 nl12 = (u64)((u64)l12 + 0x8);
                        u64 nl13 = t9;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v6 = (u64)(s32)self->mUnk38;
                if (!((u32)v6 == 0)) {
                    u64 t10 = (u64)(v6 << 3);
                    u64 l14 = t10;
                    u64 l15 = (u64)((u64)self + 0x40);
                    for (;;) {
                        u32 v7 = At<u32>((void*)l15, 0x0);
                        u32 t11 = (u32)(v7 - 0x1u);
                        u32 t12 = (u32)((v7 < 0x1u) ? 0x0u : t11);
                        u64 t13 = (u64)(l14 - 0x8ull);
                        At<u32>((void*)l15, 0x0) = t12;
                        if (l14 != 0x8ull) {
                            u64 nl14 = t13;
                            u64 nl15 = (u64)((u64)l15 + 0x8);
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}
