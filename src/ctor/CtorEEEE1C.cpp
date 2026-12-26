// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100827F80(u64) __asm__("Fn_7100827F80");
u64 Fn_71008A83AC(void*) __asm__("Fn_71008A83AC");
u64 Fn_71009A62CC(void*) __asm__("Fn_71009A62CC");
u64 Fn_71009A631C(u64, u64) __asm__("Fn_71009A631C");
u32 Fn_7100E4D5E4(u64, u64, u64) __asm__("Fn_7100E4D5E4");
u64 FindEnumValue(u64, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");
u64 LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");

struct ObjEEEE1C {
    u64 mUnk00;  // 0x00
};

struct Arg2_EEEE1C {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100EEEE1C(ObjEEEE1C* self, u64 a1, Arg2_EEEE1C* a2) __asm__("Fn_7100EEEE1C");

// 0x7100EEEE1C
u32 Fn_7100EEEE1C(ObjEEEE1C* self, u64 a1, Arg2_EEEE1C* a2) {
    u64 v0 = a2->mUnk00;
    if (v0 == 0) {
        return (u64)self;
    }
    u32 v1 = At<u32>(v0, 0x8);
    if (v1 == 0x880EC488u) {
        u64 r0 = Fn_71009A62CC(a2);
        if (r0 == 0) {
            return r0;
        }
        u64 r1 = Fn_7100827F80(self->mUnk00);
        u64 r2 = Fn_71009A631C(r1, (u64)At<u32>(r0, 0xC));
        if ((u64)(r2 & 0xFF00000000ull) == 0) {
            return r2;
        }
        u64 r3 = Fn_7100827F80(self->mUnk00);
        u64 r4 = FindEnumValue(r3, (u64)(u32)r2);
        if ((u64)(r4 & 0xFF00000000ull) == 0) {
            return r4;
        }
        f32 t1 = __builtin_bit_cast(f32, (u32)r4) + 1.1920928955078125e-07f;
        u64 v6 = At<u64>(self->mUnk00, 0x8);
        u32 t2 = t1 != t1 ? 0 : t1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1;
        return Fn_7100E4D5E4(v6, (u64)(u32)r2, (u64)t2);
    }
    if (v1 != 0x5D9DF49Du) {
        return (u64)self;
    }
    u64 r6 = Fn_71008A83AC(a2);
    if (r6 == 0) {
        return r6;
    }
    u64 r7 = LookupByKind64DB7C(At<u64>(self->mUnk00, 0x8), (u8*)r6 + 0x10, 3);
    if ((u32)((u32)r7 + 1) == 0) {
        return r7;
    }
    u64 r8 = FindEnumValue((u64)At<u64>(self->mUnk00, 0x18) + 0x3F8, (u64)At<u32>(r6, 0x30));
    if ((u64)(r8 & 0xFF00000000ull) == 0) {
        return r8;
    }
    f32 t4 = __builtin_bit_cast(f32, (u32)r8) + 1.1920928955078125e-07f;
    u64 v13 = At<u64>(self->mUnk00, 0x8);
    u32 t5 = t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4;
    return Fn_7100E4D5E4(v13, (u64)(u32)r7, (u64)t5);
}
