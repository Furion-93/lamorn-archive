// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71005850E0(void*, void*, void*, void*) __asm__("Fn_71005850E0");
void Fn_71005853A0(void*, void*, void*, void*, void*) __asm__("Fn_71005853A0");
void Fn_7100B48960(void*, void*, void*) __asm__("Fn_7100B48960");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjB486E0 {
    u8 mPad0[0x1C];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x14];
    u32 mUnk34;  // 0x34
};

u32 InitB486E0(ObjB486E0* self, u8* a1);

// 0x7100B486E0
u32 InitB486E0(ObjB486E0* self, u8* a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x38];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 t1 = (u64)((s64)t0 >> 3);
    u64 t2 = (u64)(t1 * 0x6DB6DB6DB6DB6DB7ull);
    u64 t3 = (u64)(t2 - 0x2ull);
    if (t2 >= 0x2ull) {
        u32 m38;
        if (t3 > 0x3ull) {
            Fn_7100B48960(self, (u8*)self + 0x38, (u8*)self + 0x70);
            u32 m20;
            if ((u8*)((u64)self + 0xA8) == (u8*)a1) {
                m20 = 0x1;
            } else {
                u32 m11;
                u64 l0 = (u64)((u64)self + 0x70);
                u64 l1 = (u64)((u64)self + 0xA8);
                u64 l2 = 0x0;
                u64 l3 = 0x0;
                for (;;) {
                    f32 v0 = At<f32>((void*)l1, 0x1C);
                    f32 v1 = At<f32>((void*)l0, 0x1C);
                    u32 v2 = At<u32>((void*)l1, 0x34);
                    u32 v3 = At<u32>((void*)l0, 0x34);
                    u32 t4 = (u32)((v0 < v1) ? 1 : 0);
                    u32 t5 = (u32)((v2 < v3) ? 1 : 0);
                    u32 t6 = (u32)((v2 == v3) ? t4 : t5);
                    if (t6 == 0x1u) {
                        u64 v4 = At<u64>((void*)l1, 0x0);
                        u64 v5 = At<u64>((void*)l1, 0x8);
                        At<u64>(loc18, 0x0) = v4;
                        At<u64>(loc18, 0x8) = v5;
                        u64 v6 = At<u64>((void*)l1, 0x10);
                        u32 v7 = At<u32>((void*)l1, 0x18);
                        At<u64>(loc18, 0x10) = v6;
                        At<u32>(loc18, 0x18) = v7;
                        u64 v8 = At<u64>((void*)l1, 0x20);
                        u64 v9 = At<u64>((void*)l1, 0x28);
                        At<u64>(loc0, 0x0) = v8;
                        At<u64>(loc0, 0x8) = v9;
                        u32 v10 = At<u32>((void*)l1, 0x30);
                        At<u32>(loc0, 0x10) = v10;
                        u64 m8;
                        f32 l4 = v1;
                        u64 l5 = l2;
                        for (;;) {
                            u64 t7 = (u64)((u64)(u64)self + l5);
                            u64 t8 = (u64)(t7 + 0xA8ull);
                            u64 t9 = (u64)(t7 + 0x70ull);
                            Fn_memcpy(t8, t9, 0x38);
                            if ((u64)(l5 + 0x70ull) == 0) {
                                m8 = (u64)(u64)self;
                                break;
                            } else {
                                f32 v11 = At<f32>((void*)t7, 0x54);
                                u32 v12 = At<u32>((void*)t7, 0x6C);
                                u32 t10 = (u32)((v0 < v11) ? 1 : 0);
                                u32 t11 = (u32)((v2 < v12) ? 1 : 0);
                                u32 t12 = (u32)((v2 == v12) ? t10 : t11);
                                if (((t12 >> 0) & 1) != 0) {
                                    f32 nl4 = v11;
                                    u64 nl5 = (u64)((u64)l5 - 0x38);
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    u64 t13 = (u64)((u64)(u64)self + (u64)((u64)l5 - 0x38));
                                    u64 t14 = (u64)(t13 + 0xA8ull);
                                    m8 = t14;
                                    break;
                                }
                            }
                        }
                        u64 v13 = At<u64>(loc18, 0x0);
                        u64 v14 = At<u64>(loc18, 0x8);
                        u32 t15 = (u32)((u32)l3 + 0x1u);
                        At<f32>((void*)m8, 0x1C) = v0;
                        At<u64>((void*)m8, 0x0) = v13;
                        At<u64>((void*)m8, 0x8) = v14;
                        u64 v15 = At<u64>(loc18, 0x10);
                        At<u64>((void*)m8, 0x10) = v15;
                        u32 v16 = At<u32>(loc18, 0x18);
                        At<u32>((void*)m8, 0x18) = v16;
                        u64 v17 = At<u64>(loc0, 0x0);
                        u64 v18 = At<u64>(loc0, 0x8);
                        At<u64>((void*)m8, 0x20) = v17;
                        At<u64>((void*)m8, 0x28) = v18;
                        u32 v19 = At<u32>(loc0, 0x10);
                        At<u32>((void*)m8, 0x30) = v19;
                        At<u32>((void*)m8, 0x34) = v2;
                        if (t15 != 0x8u) {
                            if ((u8*)((u64)l1 + 0x38) != (u8*)a1) {
                                u64 nl0 = l1;
                                u64 nl1 = (u64)((u64)l1 + 0x38);
                                u64 nl2 = (u64)((u64)l2 + 0x38);
                                u64 nl3 = (u64)t15;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m11 = 0x1;
                                break;
                            }
                        } else {
                            u32 t16 = (u32)(((u8*)((u64)l1 + 0x38) == (u8*)a1) ? 1 : 0);
                            m11 = t16;
                            break;
                        }
                    } else {
                        if ((u8*)((u64)l1 + 0x38) != (u8*)a1) {
                            u64 nl0 = l1;
                            u64 nl1 = (u64)((u64)l1 + 0x38);
                            u64 nl2 = (u64)((u64)l2 + 0x38);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m11 = 0x1;
                            break;
                        }
                    }
                }
                m20 = m11;
            }
            m38 = m20;
        } else {
            switch ((u32)t3) {
            case 0:
                {
                    f32 v20 = At<f32>(a1, -0x1C);
                    f32 v21 = self->mUnk1C;
                    u32 v22 = At<u32>(a1, -0x4);
                    u32 v23 = self->mUnk34;
                    u32 t17 = (u32)((v20 < v21) ? 1 : 0);
                    u32 t18 = (u32)((v22 < v23) ? 1 : 0);
                    u32 t19 = (u32)((v22 == v23) ? t17 : t18);
                    if (t19 == 0x1u) {
                        Fn_memcpy((u64)(u64)(loc18 + 0x0), (u64)(u64)self, 0x38);
                        Fn_memcpy((u64)(u64)self, (u64)((u64)a1 - 0x38), 0x38);
                        Fn_memcpy((u64)((u64)a1 - 0x38), (u64)(u64)(loc18 + 0x0), 0x38);
                    }
                }
                break;
            case 1:
                {
                    Fn_7100B48960(self, (u8*)self + 0x38, (u8*)a1 - 0x38);
                }
                break;
            case 2:
                {
                    Fn_71005850E0(self, (u8*)self + 0x38, (u8*)self + 0x70, (u8*)a1 - 0x38);
                }
                break;
            case 3:
                {
                    Fn_71005853A0(self, (u8*)self + 0x38, (u8*)self + 0x70, (u8*)self + 0xA8, (u8*)a1 - 0x38);
                }
                break;
            }
            m38 = 0x1;
        }
        return m38;
    } else {
        return 0x1;
    }
}
