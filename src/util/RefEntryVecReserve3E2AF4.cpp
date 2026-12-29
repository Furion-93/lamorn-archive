// Reserve of a vector of 16-byte entries (value, shared reference): allocates a larger block, copies the
// entries with their reference counts and releases the old block. Lifted code; on its own because its register
// choice changes when it is compiled together with the other lifted functions.
#include "types.h"
#pragma clang diagnostic ignored "-Weverything"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");
void C_7100002A38(...) __asm__("_Z4FreePv");
void C_71000227C0(...) __asm__("_ZnamPKcPv");

// 0x71003E2AF4
void F_71003E2AF4(u64 x0, u64 x1, u64 x2, u64 x3, u64 x4, u64 x5, u64 x6, u64 x7) __asm__("Fn_71003E2AF4");
[[gnu::cold]] void F_71003E2AF4(u64 x0, u64 x1, u64 x2, u64 x3, u64 x4, u64 x5, u64 x6, u64 x7) {  // hot 1000000
    u64 x8, t0, t1, x19, x20, x21, x11, x9, x10, x13, x12, t2, t3, x22, t5, t6, t7;
    u32 t4;
    alignas(8) u8 L_38[8];
    x8 = (u64)(s64)*(s32*)((u8*)x0 + 4);
    t0 = x8;
    t1 = x1;
    if (((u64)t0 >= (u64)t1)) goto L_68;
    x19 = x1;
    x20 = x0;
    x0 = (u64)x1 << 4;
    x1 = (u64)G_71013B3A56;
    x2 = 0;
    x0 = ((u64 (*)(u64, u64, u64))C_71000227C0)(x0, x1, (u64)x2);
    x21 = x0;
    x0 = *(u64*)((u8*)x20 + 8);
    x8 = (u64)(s64)*(s32*)((u8*)x20);
    if (((u32)x8)) goto L_6C;
    L_4C:;
    x0 = ((u64 (*)(u64))C_7100002A38)(x0);
    *(u64*)((u8*)x20 + 8) = (u64)x21;
    *(u32*)((u8*)x20 + 4) = (u32)(u32)x19;
    goto L_68;
    L_6C:;
    x8 = (u64)((Stride<16>*)x0 + x8);  // count 8
    x11 = x0;  // count 8
    x9 = (u64)Got_7101822E08;  // count 8
    x10 = x21;  // count 8
    L_80:;
    x13 = *(u64*)((u8*)x11);  // count 7
    x12 = x11;  // count 7
    *(u64*)((u8*)x10) = (u64)x13;  // count 7
    x13 = *(u64*)((u8*)x11 + 8);  // count 7
    *(u64*)((u8*)x10 + 8) = (u64)x13;  // count 7
    *(u64*)((u8*)x11) = (u64)0;  // count 7
    *(u64*)((u8*)x11 + 8) = (u64)x9;  // count 7
    L_98:;
    x12 = x9 + 0x8ULL;  // count 6
    x13 = (u32)(__atomic_add_fetch((u32*)x12, (u32)0x1ULL, 5));  // count 6
    x12 = x11;  // count 6
    x12 = x11 + 0x10ULL;  // count 6
    x10 = x10 + 0x10ULL;  // count 6
    x11 = x12;  // count 6
    t2 = x12;  // count 6
    t3 = x8;  // count 6
    if (((u64)t2 != (u64)t3)) goto L_80;  // count 6
    x8 = *(u64*)((u8*)x20 + 8);  // count 6
    *(u64*)(L_38) = (u64)x8;  // count 6
    x8 = (u64)(s64)*(s32*)((u8*)x20);  // count 6
    if (!((u32)x8)) goto L_134;  // count 6
    x9 = *(u64*)(L_38);  // count 6
    x22 = (u64)((Stride<16>*)x9 + x8);  // count 6
    L_DC:;
    x8 = *(u64*)(L_38);  // count 5
    x8 = *(u64*)((u8*)x8 + 8);  // count 5
    x8 = x8 + 0x8ULL;  // count 5
    L_E8:;  // count 1
    x9 = (u32)(__atomic_sub_fetch((u32*)x8, (u32)0x1ULL, 5));  // count 1
    t4 = (u32)((u32)x9);  // count 1
    if (((s32)t4 <= (s32)(u32)0LL)) {  // count 1
        x8 = *(u64*)(L_38);  // count 1
        x0 = *(u64*)((u8*)x8 + 8);  // count 1
        x8 = *(u64*)((u8*)x0);  // count 1
        x8 = *(u64*)((u8*)x8 + 8);  // count 1
        t7 = x8;  // count 1
        x0 = ((u64 (*)(u64))t7)(x0);  // count 1
    }  // count 1
    L_100:;  // count 20000
    x8 = *(u64*)(L_38);  // count 20000
    x8 = x8 + 0x10ULL;  // count 20000
    t5 = x8;  // count 20000
    t6 = x22;  // count 20000
    *(u64*)(L_38) = (u64)x8;  // count 20000
    if (((u64)t5 != (u64)t6)) goto L_DC;  // count 20000
    x0 = *(u64*)((u8*)x20 + 8);  // count 20000
    goto L_4C;  // count 20000
    L_68:;  // count 100000
    return;  // count 100000
    L_134:;
    x0 = *(u64*)(L_38);  // count 1
    goto L_4C;  // count 1
}
