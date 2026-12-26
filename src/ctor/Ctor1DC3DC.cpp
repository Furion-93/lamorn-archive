// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Status M: equiv.py EQUAL (100 % covered); void (the callers in Fn_71001DBE74 ignore x0). Mutants 12/20 caught.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 OpenScope(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710001D650");
u64 DrawPart(void*, u64, void*, void*, u32, void*, f32, f32, f32, f32) __asm__("Fn_710005ACA0");
Floats4f Fn_71000E0E00(void*, u32, u32, u64) __asm__("Fn_71000E0E00");

struct Obj1DC3DC {
    u8 mPad00[0xA0];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
};

void Init1DC3DC(Obj1DC3DC* self, u64 a1, u8* a2, u8* a3, u64 a4, u32 a5, u32 a6, u32 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001DC3DC
void Init1DC3DC(Obj1DC3DC* self, u64 a1, u8* a2, u8* a3, u64 a4, u32 a5, u32 a6, u32 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x240];
    u64 t0 = At<u64>(a2, 0x18) + (u64)(u32)a6 * (u64)(u32)0x60u;
    u64 t1 = (u64)&((Stride<16>*)(t0))[(u64)(u32)a7];
    u64 v1 = At<u64>(t1, 0x8);
    u64 m88;
    if (v1 == 0) {
        m88 = (u64)self;
    } else {
        At<u32>(locC, 0) = (u32)a5;
        u64 r0 = OpenScope(loc10, a1, a3, f0, f1, f2, f3, f4, f5, f6, f7);
        u64 v2 = self->mUnkC8;
        u64 m9;
        if (v2 == 0) {
            m9 = 0;
        } else {
            u64 v3 = At<u64>(v2, 0x8);
            u64 m2;
            if (v3 == 0) {
                m2 = 0;
            } else {
                if (!((u32)(At<u32>(loc10, 0x28) + 2) != 0)) {
                    At<u32>(loc10, 0x28) = self->mUnkB4;
                }
                u32 v6 = self->mUnkB0;
                At<u32>(loc10, 0x40) = At<u32>(loc10, 0x40) | v6;
                u64 v8 = self->mUnkA0;
                u64 v9 = self->mUnkA8;
                u32 v10 = At<u16>(loc10, 0x44);
                u64 v11 = At<u64>(loc10, 0x30);
                u64 v12 = At<u64>(loc10, 0x38);
                At<u64>(loc10, 0x30) = v11 | v8;
                At<u64>(loc10, 0x38) = v12 | v9;
                u64 t5 = (u64)((u64)(loc10 + 0x28) + ((u64)v10 << 4));
                At<u64>(t5, 0x20) = v8;
                At<u64>(t5, 0x28) = v9;
                u64 t6 = (u64)((u64)(loc10 + 0x28) + ((u64)v10 << 3));
                At<void*>(t6, 0x160) = (u8*)self + 0x98;
                At<u16>(loc10, 0x44) = (u16)(v10 + 1);
                m2 = (u64)(loc10 + 0x28);
            }
            m9 = m2;
        }
        At<u32>(loc10, 0x228) = At<u32>(loc10, 0x44);
        u64 v14 = At<u64>(t1, 0x8);
        u64 m65;
        if (v14 == 0) {
            m65 = r0;
        } else {
            u64 v15 = At<u64>(t1, 0);
            u64 m53;
            u64 l0 = m9;
            u64 l1 = v15;
            u64 l2 = v14 << 1;
            for (;;) {
                u64 v16 = At<u64>(a3, 0);
                u32 v17 = At<u16>(l1, 0);
                u64 t9 = (u64)&((Stride<16>*)(At<u64>(a2, 0x8)))[(u64)(u32)v17];
                u64 v19 = At<u64>(v16, 0x28);
                u32 v20 = At<u32>(t9, 0xC);
                u32 v21 = At<u8>(v19, 0x12C);
                u64 m15;
                u64 m46;
                u64 m43;
                if (((v21 >> 0) & 1) != 0) {
                    m15 = l0;
                    goto tail0;
                }
                {
                    u32 v22 = At<u32>(v19, 0x124);
                    if (!((u32)(v22 & (u32)~v20) != 0)) {
                        m15 = (u64)v22;
                        goto tail0;
                    }
                    m46 = (u64)v22;
                    m43 = 0;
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
                        if ((u32)(At<u32>(v19, 0x128) & v20) == 0) {
                            goto tail2;
                        }
                        m36 = m15;
                        m33 = 0;
                        goto tail3;
                    }
                    tail2:;
                    {
                        u64 t10 = (u64)v17 >> 3;
                        u64 t12 = (u64)((u8*)At<u64>(a2, 0xC0)) + (t10 & 0x1FFCull);
                        u32 t13 = At<u32>(t12, 0) >> (v17 & 31);
                        u64 m26;
                        u64 m23;
                        if (((t13 >> 0) & 1) == 0) {
                            goto tail4;
                        }
                        {
                            u32 v27 = At<u32>(locC, 0);
                            u64 t14 = (u64)((u8*)At<u64>(a2, 0xD0)) + (u64)v17;
                            if (!((((v27 >> (At<u8>(t14, 0) & 31)) >> 0) & 1) == 0)) {
                                goto tail4;
                            }
                            m26 = m15;
                            m23 = 0;
                            goto tail5;
                        }
                        tail4:;
                        {
                            u64 t18 = (u64)((u8*)At<u64>(a2, 0x38)) + ((u64)v17 >> 2);
                            u32 v30 = At<u8>(t18, 0);
                            u64 t19 = (u64)((u8*)At<u64>(a2, 0x48)) + t10;
                            u32 v32 = At<u8>(t19, 0);
                            u32 t20 = v30 >> (((v17 & 3) << 1) & 31);
                            u32 t22 = (u32)(((u32)(3 & (u32)~t20) == 0) ? 3 : 0 + 1);
                            u32 t23 = (u32)(v32 >> ((u32)((u64)v17 & 7) & 31));
                            Floats4f r1 = Fn_71000E0E00(loc10, (u64)t22, (u64)(t23 & 1), a4);
                            u64 r2 = DrawPart(self, a1, a2, a3, (u64)v17, loc10 + 0x28, r1.f0, r1.f1, r1.f2, r1.f3);
                            m26 = 0;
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
                u64 t25 = l2 - 2;
                if (l2 == 2) {
                    m53 = m43;
                    break;
                }
                l0 = m46;
                l1 = (u64)l1 + 0x2;
                l2 = t25;
            }
            m65 = m53;
        }
        u64 v33 = At<u64>(loc10, 0);
        u32 v34 = At<u8>(loc10, 0x12);
        At<u8>(v33, 0x9B4) = (u8)v34;
        u32 v35 = At<u32>(v33, 0x9B0);
        u64 v36 = At<u64>(v33, 0x828);
        u64 v37 = At<u64>(v33, 0x988);
        At<u8>(v33, 0xAC8) = (u8)v34;
        At<u32>(v33, 0x9B0) = v35 | 2;
        u32 v38 = At<u32>(v33, 0xAC4);
        u64 t27 = (u64)((v36 == 0) ? (u64)((u64)v37 + 0xC) : (u64)((u64)v36 + 0xC));
        At<u32>(v33, 0xAC4) = v38 | 2;
        u64 v39 = At<u64>(t27, 0);
        u64 v40 = At<u64>(t27, 0x8);
        At<u64>(v33, 0xBD8) = v39;
        At<u64>(v33, 0xBE0) = v40;
        m88 = m65;
    }
    (void)m88;
}
