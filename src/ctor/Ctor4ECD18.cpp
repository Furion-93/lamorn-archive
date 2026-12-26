// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B3EE8[] __asm__("g_71017B3EE8");
void Fn_71004ECE60(void*) __asm__("Fn_71004ECE60");
void Fn_71004ECE94(u64, void*) __asm__("Fn_71004ECE94");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj4ECD18 {
    u8 mPad00[0x18];
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x2];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x14];
    u16 mUnk34;  // 0x34
    u16 mUnk36;  // 0x36
    u16 mUnk38;  // 0x38
    u16 mUnk3A;  // 0x3A
    u8 mPad3C[0x2];
    u16 mUnk3E;  // 0x3E
};

u64 Init4ECD18(Obj4ECD18* self, u64 a1);

// 0x71004ECD18
u64 Init4ECD18(Obj4ECD18* self, u64 a1) {
    alignas(8) u8 loc8[0xB8];
    At<u64>(loc8, 0x8) = a1;
    At<void*>(loc8, 0x10) = self;
    At<void*>(loc8, 0) = Vtable_71017B3EE8;
    At<u64>(loc8, 0x28) = 0;
    At<u64>(loc8, 0x30) = 0;
    At<u64>(loc8, 0x38) = 0;
    At<u64>(loc8, 0x40) = 0;
    RawMemset(loc8 + 0x70, 0, 0x48);
    u32 v0 = self->mUnk1C;
    u32 v1 = (u32)(s16)self->mUnk34;
    u32 t0 = v0 * 0x68u;
    u32 v2 = (u32)(s16)self->mUnk38;
    u32 v3 = self->mUnk18;
    u32 t4 = (s32)(v1 + 0x1Fu) >> 3;
    u32 t5 = (s32)(v2 + 0x1Fu) >> 3;
    u32 t6 = t4 & 0xFFFFFFFCu;
    u32 t7 = t5 & 0xFFFFFFFCu;
    At<u32>(loc8, 0x20) = t0;
    At<u32>(loc8, 0x24) = v3 << 3;
    At<u32>(loc8, 0x48) = t6;
    At<u32>(loc8, 0x4C) = t6;
    At<u32>(loc8, 0x50) = t7;
    At<u32>(loc8, 0x54) = t6;
    u32 t18 = (s32)(t7 + (t6 + (t6 << 1))) >> 2;
    u32 t19 = (v1 * 0xCu) + ((v1 + (v1 << 1)) << 3);
    At<u32>(loc8, 0x58) = t19;
    At<u32>(loc8, 0x5C) = v2 << 2;
    u32 v4 = (u32)(s16)self->mUnk36;
    u32 v5 = (u32)(s16)self->mUnk3A;
    u32 t21 = v4 + (v4 << 1);
    u32 t22 = v5 + (v5 << 2);
    u32 t25 = ((((((t0 + (v3 << 3)) + (t6 << 1)) + (t6 + t7)) + (v2 << 2)) + t19) + (t21 << 2)) + (t22 << 3);
    At<u32>(loc8, 0x60) = t22 << 3;
    At<u32>(loc8, 0x64) = t21 << 2;
    u32 v6 = (u32)(s16)self->mUnk3E;
    At<u32>(loc8, 0x68) = v6;
    At<u32>(loc8, 0x6C) = t18;
    At<u32>(loc8, 0x18) = (t25 + v6) + 0xC0u;
    At<u32>(loc8, 0x1C) = 0xC0;
    Fn_71004ECE60(loc8);
    ((void (*)(void*))VtableEntry(loc8, 0x10))(loc8);
    u64 v9 = At<u64>(loc8, 0x28);
    Fn_71004ECE94(v9, loc8);
    u64 r4 = ((u64 (*)(u64))VtableEntry(v9, 0x58))(v9);
    u64 t29 = (u64)(((u32)((u32)r4 & 1) != 0) ? v9 : 0);
    return t29;
}
