// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 CastEnumRef(void*) __asm__("Fn_7100461EA8");
u64 Fn_710096A904(u64) __asm__("Fn_710096A904");
u64 FindEnumValue(u64, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");

struct Obj96A800 {
    u8 mPad00[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x58];
    u32 mUnk134;  // 0x134
};

struct Arg2_96A800 {
    u64 mUnk00;  // 0x00
};

u64 Fn_710096A800(Obj96A800* self, u8* a1, Arg2_96A800* a2) __asm__("Fn_710096A800");

// 0x710096A800
u64 Fn_710096A800(Obj96A800* self, u8* a1, Arg2_96A800* a2) {
    u32 v0 = self->mUnk134;
    u64 m26;
    if ((u32)(v0 + 1) == 0) {
        m26 = (u64)self;
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        u64 m24;
        if (v1 == 0) {
            m24 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m22;
            if (v2 != v0) {
                m22 = (u64)self;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m20;
                if (t3 != 2) {
                    m20 = (u64)self;
                } else {
                    u8* v4 = At<u8*>(v1, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
                    u64 m16;
                    if ((u32)r0 != 0x931B692Fu) {
                        m16 = r0;
                    } else {
                        u8* v6 = (u8*)a2->mUnk00;
                        u64 m12;
                        if (v6 == 0) {
                            u64 r1 = CastEnumRef(a2);  // cold
                            u64 m0;  // cold
                            if (r1 == 0) {  // cold
                                m0 = r1;  // cold
                            } else {
                                u64 t4 = (u64)self->mUnkD8 & 0x1FFFFull;  // cold
                                u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);  // cold
                                u64 v8 = At<u64>(t6, 0);  // cold
                                ((void (*)(u64))VtableEntry(v8, 0x10))(v8);  // cold
                                u64 v12 = At<u64>(At<u8*>(v8, 0x2E8), 0);  // cold
                                u64 r3 = Fn_710096A904(v12);  // cold
                                u64 r4 = FindEnumValue(r3, (u64)At<u32>(r1, 0xC));  // cold
                                if (!((u64)(r4 & 0xFF00000000ull) == 0)) {  // cold
                                    f32 t7 = __builtin_bit_cast(f32, (u32)r4);  // cold
                                    u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;  // cold
                                    At<u32>(v1, 0x25C) = t8;  // cold
                                }
                                m0 = r4;  // cold
                            }
                            m12 = m0;  // cold
                        } else {
                            u32 v14 = At<u32>(v6, 0x8);
                            u64 m8;
                            if (v14 != 0x5AA162C2u) {
                                u64 r5 = CastEnumRef(a2);  // cold
                                u64 m4;  // cold
                                if (r5 == 0) {  // cold
                                    m4 = r5;  // cold
                                } else {
                                    u64 t9 = (u64)self->mUnkD8 & 0x1FFFFull;  // cold
                                    u8* t11 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t9]);  // cold
                                    u64 v16 = At<u64>(t11, 0);  // cold
                                    ((void (*)(u64))VtableEntry(v16, 0x10))(v16);  // cold
                                    u64 v20 = At<u64>(At<u8*>(v16, 0x2E8), 0);  // cold
                                    u64 r7 = Fn_710096A904(v20);  // cold
                                    u64 r8 = FindEnumValue(r7, (u64)At<u32>(r5, 0xC));  // cold
                                    if (!((u64)(r8 & 0xFF00000000ull) == 0)) {  // cold
                                        f32 t12 = __builtin_bit_cast(f32, (u32)r8);  // cold
                                        u32 t13 = t12 != t12 ? 0 : t12 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t12 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t12;  // cold
                                        At<u32>(v1, 0x25C) = t13;  // cold
                                    }
                                    m4 = r8;  // cold
                                }
                                m8 = m4;  // cold
                            } else {
                                At<u32>(v1, 0x25C) = At<u32>(v6, 0xC);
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
