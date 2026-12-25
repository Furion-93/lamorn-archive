// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj348264 {
    u8 mPad0[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x1C];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x350];
    u32 mUnk454;  // 0x454
    u8 mUnk458;  // 0x458
    u8 mPad459[0xF6];
    u8 mUnk54F;  // 0x54F
};

void Fn_7100348264(Obj348264* self, u64 a1, u64 a2) __asm__("Fn_7100348264");

// 0x7100348264
void Fn_7100348264(Obj348264* self, u64 a1, u64 a2) {
    u32 t0 = (u32)((u32)a2 - 0x1u);
    if (!(t0 > 0x3u)) {
        self->mUnk454 = (u32)a2;  // cold
        self->mUnk458 = 0x1;  // cold
        u32 v0 = (u32)self->mUnk54F;  // cold
        if (!(v0 == 0)) {  // cold
            u32 v1 = self->mUnkD8;
            u64 m31;
            u64 m23;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x2C9D30Bu);
            if (!ent0) {
                m23 = 0x0;  // cold
            } else {
                u64 m15;
                u64 m7;
                u64 m0;
                u64 v2 = (u64)ent0;
                m0 = v2;
                m7 = m0;
                m15 = m7;
                m23 = m15;
            }
            m31 = m23;
            u64 v7 = (u64)(s32)self->mUnk100;
            u64 v8 = self->mUnkF8;
            u64 t6 = (u64)&((Elem10*)((u8*)v8))[v7];
            u64 v9 = At<u64>((void*)t6, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x60);
            f32 r1 = ((f32 (*)(u64, u64))v11)(v9, a1);
            u64 v12 = (u64)(s32)self->mUnk100;
            u64 v13 = self->mUnkF8;
            u64 t8 = (u64)&((Elem10*)((u8*)v13))[v12];
            u64 v14 = At<u64>((void*)t8, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x188);
            u64 r2 = ((u64 (*)(u64))v16)(v14);
            f32 v17 = At<f32>((void*)r2, 0x64);
            u32 v18 = (u32)At<u8>((void*)r2, 0x75);
            f32 t9 = v17 + 1.0f;
            f32 t10 = (v18 == 0x0u) ? 1.0f : t9;
            f32 v19 = At<f32>((void*)m31, 0xFC);
            f32 t11 = r1 * t10;
            u32 v20 = (u32)At<u8>((void*)m31, 0x100);
            if (v20 == 0) {
                At<f32>((void*)m31, 0xFC) = t11;  // cold
                At<u8>((void*)m31, 0x100) = 0x1;  // cold
                u64 v21 = (u64)(s32)At<u32>((void*)m31, 0x1A0);  // cold
                if (!((u32)v21 == 0)) {  // cold
                    u64 v22 = At<u64>((void*)m31, 0x1A8);  // cold
                    u64 t12 = (u64)(v22 + (v21 << 5));  // cold
                    f32 l0 = t11;  // cold
                    f32 l1 = v19;  // cold
                    u64 l2 = v22;  // cold
                    for (;;) {  // cold
                        u64 v23 = At<u64>((void*)l2, 0x0);  // cold
                        u64 v24 = At<u64>((void*)l2, 0x8);  // cold
                        u64 v25 = At<u64>((void*)l2, 0x10);  // cold
                        u64 t13 = (u64)(v23 + (u64)((s64)v25 >> 1));  // cold
                        u64 m33;  // cold
                        if ((((u32)v25 >> 0) & 1) == 0) {  // cold
                            m33 = v24;  // cold
                        } else {
                            u64 v26 = At<u64>((void*)t13, 0x0);  // cold
                            u64 t14 = (u64)((u8*)v26) + v24;  // cold
                            u64 v27 = At<u64>((void*)t14, 0x0);  // cold
                            m33 = v27;  // cold
                        }
                        Floats2f r3 = ((Floats2f (*)(u64, u64, void*, f32, f32))m33)(t13, a1, (u8*)m31 + 0xFC, l0, l1);  // cold
                        if ((u8*)((u64)l2 + 0x20) == (u8*)t12) {  // cold
                            break;
                        } else {
                            f32 nl0 = r3.f0;  // cold
                            f32 nl1 = r3.f1;  // cold
                            u64 nl2 = (u64)((u64)l2 + 0x20);  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            continue;
                        }
                    }
                }
            } else {
                if (!(v19 == t11)) {
                    At<f32>((void*)m31, 0xFC) = t11;  // cold
                    At<u8>((void*)m31, 0x100) = 0x1;  // cold
                    u64 v28 = (u64)(s32)At<u32>((void*)m31, 0x1A0);  // cold
                    if (!((u32)v28 == 0)) {
                        u64 v29 = At<u64>((void*)m31, 0x1A8);  // cold
                        u64 t15 = (u64)(v29 + (v28 << 5));  // cold
                        f32 l3 = t11;  // cold
                        f32 l4 = v19;  // cold
                        u64 l5 = v29;  // cold
                        for (;;) {  // cold
                            u64 v30 = At<u64>((void*)l5, 0x0);  // cold
                            u64 v31 = At<u64>((void*)l5, 0x8);  // cold
                            u64 v32 = At<u64>((void*)l5, 0x10);  // cold
                            u64 t16 = (u64)(v30 + (u64)((s64)v32 >> 1));  // cold
                            u64 m46;  // cold
                            if ((((u32)v32 >> 0) & 1) == 0) {  // cold
                                m46 = v31;  // cold
                            } else {
                                u64 v33 = At<u64>((void*)t16, 0x0);  // cold
                                u64 t17 = (u64)((u8*)v33) + v31;  // cold
                                u64 v34 = At<u64>((void*)t17, 0x0);  // cold
                                m46 = v34;  // cold
                            }
                            Floats2f r4 = ((Floats2f (*)(u64, u64, void*, f32, f32))m46)(t16, a1, (u8*)m31 + 0xFC, l3, l4);  // cold
                            if ((u8*)((u64)l5 + 0x20) == (u8*)t15) {  // cold
                                break;
                            } else {
                                f32 nl3 = r4.f0;  // cold
                                f32 nl4 = r4.f1;  // cold
                                u64 nl5 = (u64)((u64)l5 + 0x20);  // cold
                                l3 = nl3;  // cold
                                l4 = nl4;  // cold
                                l5 = nl5;  // cold
                                continue;
                            }
                        }
                    }
                }
            }
        }
    }
}
