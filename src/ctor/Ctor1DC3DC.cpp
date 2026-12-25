// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv.py EQUAL (100 % covered); void (the callers in Fn_71001DBE74 ignore x0). Mutants 12/20 caught.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710001D650(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710001D650");
u64 Fn_710005ACA0(void*, u64, void*, void*, u32, void*, f32, f32, f32, f32) __asm__("Fn_710005ACA0");
Floats4f Fn_71000E0E00(void*, u32, u32, u64) __asm__("Fn_71000E0E00");

struct Obj1DC3DC {
    u8 mPad0[0xA0];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
};

void Init1DC3DC(Obj1DC3DC* self, u64 a1, u8* a2, u8* a3, u64 a4, u32 a5, u32 a6, u32 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001DC3DC
void Init1DC3DC(Obj1DC3DC* self, u64 a1, u8* a2, u8* a3, u64 a4, u32 a5, u32 a6, u32 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x240];
    u64 v0 = At<u64>(a2, 0x18);
    u64 t0 = (u64)(v0 + (u64)(u64)(u32)(u32)a6 * (u64)(u64)(u32)0x60u);
    u64 t1 = (u64)&((Stride<16>*)(t0))[(u64)(u32)(u32)a7];
    u64 v1 = At<u64>((void*)t1, 0x8);
    u64 m88;
    if (v1 == 0) {
        m88 = (u64)(u64)self;
    } else {
        At<u32>(locC, 0x0) = (u32)a5;
        u64 r0 = Fn_710001D650((loc10 + 0x0), a1, a3, f0, f1, f2, f3, f4, f5, f6, f7);
        u64 v2 = self->mUnkC8;
        u64 m9;
        if (v2 == 0) {
            m9 = 0x0;
        } else {
            u64 v3 = At<u64>((void*)v2, 0x8);
            u64 m2;
            if (v3 == 0) {
                m2 = 0x0;
            } else {
                u32 v4 = At<u32>(loc10, 0x28);
                if (!((u32)(v4 + 0x2u) != 0)) {
                    u32 v5 = self->mUnkB4;
                    At<u32>(loc10, 0x28) = v5;
                }
                u32 v6 = self->mUnkB0;
                u32 v7 = At<u32>(loc10, 0x40);
                u32 t2 = (u32)(v7 | v6);
                At<u32>(loc10, 0x40) = t2;
                u64 v8 = self->mUnkA0;
                u64 v9 = self->mUnkA8;
                u32 v10 = (u32)At<u16>(loc10, 0x44);
                u64 v11 = At<u64>(loc10, 0x30);
                u64 v12 = At<u64>(loc10, 0x38);
                u64 t3 = (u64)(v11 | v8);
                u64 t4 = (u64)(v12 | v9);
                At<u64>(loc10, 0x30) = t3;
                At<u64>(loc10, 0x38) = t4;
                u64 t5 = (u64)((u64)(u64)((loc10 + 0x28)) + ((u64)v10 << 4));
                At<u64>((void*)t5, 0x20) = v8;
                At<u64>((void*)t5, 0x28) = v9;
                u64 t6 = (u64)((u64)(u64)((loc10 + 0x28)) + ((u64)v10 << 3));
                At<void*>((void*)t6, 0x160) = (u8*)self + 0x98;
                u32 t7 = (u32)(v10 + 0x1u);
                At<u16>(loc10, 0x44) = (u16)t7;
                m2 = (u64)(u64)(loc10 + 0x28);
            }
            m9 = m2;
        }
        u32 v13 = At<u32>(loc10, 0x44);
        At<u32>(loc10, 0x228) = v13;
        u64 v14 = At<u64>((void*)t1, 0x8);
        u64 m65;
        if (v14 == 0) {
            m65 = r0;
        } else {
            u64 v15 = At<u64>((void*)t1, 0x0);
            u64 t8 = (u64)(v14 << 1);
            u64 m53;
            u64 l0 = m9;
            u64 l1 = v15;
            u64 l2 = t8;
            for (;;) {
                u64 v16 = At<u64>(a3, 0x0);
                u32 v17 = (u32)At<u16>((void*)l1, 0x0);
                u64 v18 = At<u64>(a2, 0x8);
                u64 t9 = (u64)&((Stride<16>*)(v18))[(u64)(u32)v17];
                u64 v19 = At<u64>((void*)v16, 0x28);
                u32 v20 = At<u32>((void*)t9, 0xC);
                u32 v21 = (u32)At<u8>((void*)v19, 0x12C);
                u64 m15;
                u64 m46;
                u64 m43;
                if (((v21 >> 0) & 1) != 0) {
                    m15 = l0;
                    goto tail0;
                }
                {
                    u32 v22 = At<u32>((void*)v19, 0x124);
                    if (!((u32)(v22 & (u32)~v20) != 0)) {
                        m15 = (u64)v22;
                        goto tail0;
                    }
                    m46 = (u64)v22;
                    m43 = 0x0;
                    goto tail1;
                }
                tail0:;
                {
                    u64 m36;
                    u64 m33;
                    if (!(((v21 >> 1) & 1) == 0)) {
                        goto tail2;
                    }
                    {
                        u32 v23 = At<u32>((void*)v19, 0x128);
                        if ((u32)(v23 & v20) == 0) {
                            goto tail2;
                        }
                        m36 = m15;
                        m33 = 0x0;
                        goto tail3;
                    }
                    tail2:;
                    {
                        u64 v24 = At<u64>(a2, 0xC0);
                        u64 t10 = (u64)((u64)v17 >> 3);
                        u64 t11 = (u64)(t10 & 0x1FFCull);
                        u64 t12 = (u64)((u8*)v24) + t11;
                        u32 v25 = At<u32>((void*)t12, 0x0);
                        u32 t13 = (u32)(v25 >> (v17 & 31));
                        u64 m26;
                        u64 m23;
                        if (((t13 >> 0) & 1) == 0) {
                            goto tail4;
                        }
                        {
                            u64 v26 = At<u64>(a2, 0xD0);
                            u32 v27 = At<u32>(locC, 0x0);
                            u64 t14 = (u64)((u8*)v26) + (u64)v17;
                            u32 v28 = (u32)At<u8>((void*)t14, 0x0);
                            u32 t15 = (u32)(v27 >> (v28 & 31));
                            if (!(((t15 >> 0) & 1) == 0)) {
                                goto tail4;
                            }
                            m26 = m15;
                            m23 = 0x0;
                            goto tail5;
                        }
                        tail4:;
                        {
                            u64 v29 = At<u64>(a2, 0x38);
                            u64 t16 = (u64)((u64)v17 >> 2);
                            u32 t17 = (u32)((v17 & 0x3) << 1);
                            u64 t18 = (u64)((u8*)v29) + t16;
                            u32 v30 = (u32)At<u8>((void*)t18, 0x0);
                            u64 v31 = At<u64>(a2, 0x48);
                            u64 t19 = (u64)((u8*)v31) + t10;
                            u32 v32 = (u32)At<u8>((void*)t19, 0x0);
                            u32 t20 = (u32)(v30 >> (t17 & 31));
                            u64 t21 = (u64)((u64)v17 & 0x7ull);
                            u32 t22 = (u32)(((u32)(0x3u & (u32)~t20) == 0) ? 0x3u : 0x0u + 1);
                            u32 t23 = (u32)(v32 >> ((u32)t21 & 31));
                            u32 t24 = (u32)(t23 & 0x1u);
                            Floats4f r1 = Fn_71000E0E00((loc10 + 0x0), (u64)t22, (u64)t24, a4);
                            u64 r2 = Fn_710005ACA0(self, a1, a2, a3, (u64)v17, (loc10 + 0x28), r1.f0, r1.f1, r1.f2, r1.f3);
                            m26 = 0x0;
                            m23 = r2;
                        }
                        tail5:;
                        m36 = m26;
                        m33 = m23;
                    }
                    tail3:;
                    m46 = m36;
                    m43 = m33;
                }
                tail1:;
                u64 t25 = (u64)(l2 - 0x2ull);
                if (l2 != 0x2ull) {
                    u64 nl0 = m46;
                    u64 nl1 = (u64)((u64)l1 + 0x2);
                    u64 nl2 = t25;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m53 = m43;
                    break;
                }
            }
            m65 = m53;
        }
        u64 v33 = At<u64>(loc10, 0x0);
        u32 v34 = (u32)At<u8>(loc10, 0x12);
        At<u8>((void*)v33, 0x9B4) = (u8)v34;
        u32 v35 = At<u32>((void*)v33, 0x9B0);
        u64 v36 = At<u64>((void*)v33, 0x828);
        u64 v37 = At<u64>((void*)v33, 0x988);
        At<u8>((void*)v33, 0xAC8) = (u8)v34;
        u32 t26 = (u32)(v35 | 0x2u);
        At<u32>((void*)v33, 0x9B0) = t26;
        u32 v38 = At<u32>((void*)v33, 0xAC4);
        u64 t27 = (u64)((v36 == 0x0ull) ? (u64)((u64)v37 + 0xC) : (u64)((u64)v36 + 0xC));
        u32 t28 = (u32)(v38 | 0x2u);
        At<u32>((void*)v33, 0xAC4) = t28;
        u64 v39 = At<u64>((void*)t27, 0x0);
        u64 v40 = At<u64>((void*)t27, 0x8);
        At<u64>((void*)v33, 0xBD8) = v39;
        At<u64>((void*)v33, 0xBE0) = v40;
        m88 = m65;
    }
    (void)m88;
}
