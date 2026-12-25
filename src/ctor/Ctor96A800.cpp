// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100461EA8(void*) __asm__("Fn_7100461EA8");
u64 Fn_710096A904(u64) __asm__("Fn_710096A904");
u64 Fn_FindEnumValue(u64, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");

struct Obj96A800 {
    u8 mPad0[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x58];
    u32 mUnk134;  // 0x134
};

u64 Fn_710096A800(Obj96A800* self, u8* a1, u8* a2) __asm__("Fn_710096A800");

// 0x710096A800
u64 Fn_710096A800(Obj96A800* self, u8* a1, u8* a2) {
    u32 v0 = self->mUnk134;
    u64 m26;
    if ((u32)(v0 + 0x1u) == 0) {
        m26 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m24;
        if (v1 == 0) {
            m24 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m22;
            if (v2 != v0) {
                m22 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m20;
                if (t3 != 0x2u) {
                    m20 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m16;
                    if ((u32)r0 != 0x931B692Fu) {
                        m16 = r0;
                    } else {
                        u64 v6 = At<u64>(a2, 0x0);
                        u64 m12;
                        if (v6 == 0) {
                            u64 r1 = Fn_7100461EA8(a2);  // cold
                            u64 m0;  // cold
                            if (r1 == 0) {  // cold
                                m0 = r1;  // cold
                            } else {
                                u32 v7 = self->mUnkD8;  // cold
                                u64 t4 = (u64)((u64)v7 & 0x1FFFFull);  // cold
                                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];  // cold
                                u64 v8 = At<u64>((void*)t6, 0x0);  // cold
                                u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                                u64 v10 = At<u64>((void*)v9, 0x10);  // cold
                                ((void (*)(u64))v10)(v8);  // cold
                                u64 v11 = At<u64>((void*)v8, 0x2E8);  // cold
                                u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                                u64 r3 = Fn_710096A904(v12);  // cold
                                u32 v13 = At<u32>((void*)r1, 0xC);  // cold
                                u64 r4 = Fn_FindEnumValue(r3, (u64)v13);  // cold
                                if (!((u64)(r4 & 0xFF00000000ull) == 0)) {  // cold
                                    f32 t7 = __builtin_bit_cast(f32, (u32)r4);  // cold
                                    u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);  // cold
                                    At<u32>((void*)v1, 0x25C) = t8;  // cold
                                }
                                m0 = r4;  // cold
                            }
                            m12 = m0;  // cold
                        } else {
                            u32 v14 = At<u32>((void*)v6, 0x8);
                            u64 m8;
                            if (v14 != 0x5AA162C2u) {
                                u64 r5 = Fn_7100461EA8(a2);  // cold
                                u64 m4;  // cold
                                if (r5 == 0) {  // cold
                                    m4 = r5;  // cold
                                } else {
                                    u32 v15 = self->mUnkD8;  // cold
                                    u64 t9 = (u64)((u64)v15 & 0x1FFFFull);  // cold
                                    u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];  // cold
                                    u64 v16 = At<u64>((void*)t11, 0x0);  // cold
                                    u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                                    u64 v18 = At<u64>((void*)v17, 0x10);  // cold
                                    ((void (*)(u64))v18)(v16);  // cold
                                    u64 v19 = At<u64>((void*)v16, 0x2E8);  // cold
                                    u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                                    u64 r7 = Fn_710096A904(v20);  // cold
                                    u32 v21 = At<u32>((void*)r5, 0xC);  // cold
                                    u64 r8 = Fn_FindEnumValue(r7, (u64)v21);  // cold
                                    if (!((u64)(r8 & 0xFF00000000ull) == 0)) {  // cold
                                        f32 t12 = __builtin_bit_cast(f32, (u32)r8);  // cold
                                        u32 t13 = (u32)(t12 != t12 ? 0 : t12 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t12 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t12);  // cold
                                        At<u32>((void*)v1, 0x25C) = t13;  // cold
                                    }
                                    m4 = r8;  // cold
                                }
                                m8 = m4;  // cold
                            } else {
                                u32 v22 = At<u32>((void*)v6, 0xC);
                                At<u32>((void*)v1, 0x25C) = v22;
                                m8 = r0;
                            }
                            m12 = m8;
                        }
                        m16 = m12;
                    }
                    m20 = m16;
                }
                m22 = m20;
            }
            m24 = m22;
        }
        m26 = m24;
    }
    return m26;
}
