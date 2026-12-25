// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100827F80(u64) __asm__("Fn_7100827F80");
u64 Fn_71008A83AC(void*) __asm__("Fn_71008A83AC");
u64 Fn_71009A62CC(void*) __asm__("Fn_71009A62CC");
u64 Fn_71009A631C(u64, u64) __asm__("Fn_71009A631C");
u32 Fn_7100E4D5E4(u64, u64, u64) __asm__("Fn_7100E4D5E4");
u64 Fn_FindEnumValue(u64, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");

struct ObjEEEE1C {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100EEEE1C(ObjEEEE1C* self, u64 a1, u8* a2) __asm__("Fn_7100EEEE1C");

// 0x7100EEEE1C
u32 Fn_7100EEEE1C(ObjEEEE1C* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    if (v0 == 0) {
        return (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (v1 == 0x880EC488u) {
            u64 r0 = Fn_71009A62CC(a2);
            if (r0 == 0) {
                return r0;
            } else {
                u64 v2 = self->mUnk00;
                u64 r1 = Fn_7100827F80(v2);
                u32 v3 = At<u32>((void*)r0, 0xC);
                u64 r2 = Fn_71009A631C(r1, (u64)v3);
                if ((u64)(r2 & 0xFF00000000ull) == 0) {
                    return r2;
                } else {
                    u64 v4 = self->mUnk00;
                    u64 r3 = Fn_7100827F80(v4);
                    u64 r4 = Fn_FindEnumValue(r3, (u64)(u32)r2);
                    if ((u64)(r4 & 0xFF00000000ull) == 0) {
                        return r4;
                    } else {
                        f32 t0 = __builtin_bit_cast(f32, (u32)r4);
                        u64 v5 = self->mUnk00;
                        f32 t1 = t0 + 1.1920928955078125e-07f;
                        u64 v6 = At<u64>((void*)v5, 0x8);
                        u32 t2 = (u32)(t1 != t1 ? 0 : t1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1);
                        return Fn_7100E4D5E4(v6, (u64)(u32)r2, (u64)t2);
                    }
                }
            }
        } else {
            if (v1 != 0x5D9DF49Du) {
                return (u64)(u64)self;
            } else {
                u64 r6 = Fn_71008A83AC(a2);
                if (r6 == 0) {
                    return r6;
                } else {
                    u64 v7 = self->mUnk00;
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    u64 r7 = Fn_LookupByKind64DB7C(v8, (u8*)r6 + 0x10, 0x3);
                    if ((u32)((u32)r7 + 0x1u) == 0) {
                        return r7;
                    } else {
                        u64 v9 = self->mUnk00;
                        u32 v10 = At<u32>((void*)r6, 0x30);
                        u64 v11 = At<u64>((void*)v9, 0x18);
                        u64 r8 = Fn_FindEnumValue((u64)(u64)(u8*)v11 + 0x3F8, (u64)v10);
                        if ((u64)(r8 & 0xFF00000000ull) == 0) {
                            return r8;
                        } else {
                            f32 t3 = __builtin_bit_cast(f32, (u32)r8);
                            u64 v12 = self->mUnk00;
                            f32 t4 = t3 + 1.1920928955078125e-07f;
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            u32 t5 = (u32)(t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4);
                            return Fn_7100E4D5E4(v13, (u64)(u32)r7, (u64)t5);
                        }
                    }
                }
            }
        }
    }
}
