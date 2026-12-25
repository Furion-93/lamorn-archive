// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101832AA8[] __asm__("g_7101832AA8");
extern u8 G_7101832BB0[] __asm__("g_7101832BB0");
extern u8 G_7101832C88[] __asm__("g_7101832C88");
extern u8 G_7101832CE8[] __asm__("g_7101832CE8");
extern u8 G_7101832D48[] __asm__("g_7101832D48");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDB33E0 {
    u8 mData[1];
};

void InitDB33E0(ObjDB33E0* self);

// 0x7100DB33E0
void InitDB33E0(ObjDB33E0* self) {
    At<u64>(G_7101832AA8, 0) = 0x0;
    At<u64>(G_7101832AA8, 0x8) = 0x100000000;
    At<u64>(G_7101832AA8, 0x10) = 0x1;
    At<u64>(G_7101832AA8, 0x18) = 0x2;
    At<u64>(G_7101832AA8, 0x20) = 0x200000000;
    At<u64>(G_7101832AA8, 0x28) = 0x100000001;
    At<u64>(G_7101832AA8, 0x30) = 0x100000002;
    At<u64>(G_7101832AA8, 0x38) = 0x3;
    At<u64>(G_7101832AA8, 0x40) = 0x200000001;
    At<u64>(G_7101832AA8, 0x48) = 0x200000002;
    At<u64>(G_7101832AA8, 0x50) = 0x100000003;
    At<u64>(G_7101832AA8, 0x58) = 0x200000003;
    At<u64>(G_7101832AA8, 0x60) = 0x200000000;
    At<u64>(G_7101832AA8, 0x68) = 0x200000001;
    At<u64>(G_7101832AA8, 0x70) = 0x100000000;
    At<u64>(G_7101832AA8, 0x78) = 0x100000001;
    At<u64>(G_7101832AA8, 0x80) = 0x200000002;
    At<u64>(G_7101832AA8, 0x88) = 0x200000003;
    At<u64>(G_7101832AA8, 0x90) = 0x0;
    At<u64>(G_7101832AA8, 0x98) = 0x1;
    At<u64>(G_7101832AA8, 0xA0) = 0x100000002;
    At<u64>(G_7101832AA8, 0xA8) = 0x100000003;
    At<u64>(G_7101832AA8, 0xB0) = 0x2;
    At<u64>(G_7101832AA8, 0xB8) = 0x3;
    At<u64>(G_7101832AA8, 0xC0) = 0x200000003;
    At<u64>(G_7101832AA8, 0xC8) = 0x200000001;
    At<u64>(G_7101832AA8, 0xD0) = 0x200000002;
    At<u64>(G_7101832AA8, 0xD8) = 0x100000003;
    At<u64>(G_7101832AA8, 0xE0) = 0x200000000;
    At<u64>(G_7101832AA8, 0xE8) = 0x100000001;
    At<u64>(G_7101832AA8, 0xF0) = 0x100000002;
    At<u64>(G_7101832AA8, 0xF8) = 0x3;
    At<u64>(G_7101832AA8, 0x100) = 0x100000000;
    At<u64>(G_7101832BB0, 0) = 0x1;
    At<u64>(G_7101832BB0, 0x8) = 0x2;
    At<u64>(G_7101832BB0, 0x10) = 0x0;
    At<u64>(G_7101832BB0, 0x18) = 0x3;
    At<u64>(G_7101832BB0, 0x20) = 0x2;
    At<u64>(G_7101832BB0, 0x28) = 0x100000003;
    At<u64>(G_7101832BB0, 0x30) = 0x100000002;
    At<u64>(G_7101832BB0, 0x38) = 0x1;
    At<u64>(G_7101832BB0, 0x40) = 0x0;
    At<u64>(G_7101832BB0, 0x48) = 0x200000003;
    At<u64>(G_7101832BB0, 0x50) = 0x200000002;
    At<u64>(G_7101832BB0, 0x58) = 0x100000001;
    At<u64>(G_7101832BB0, 0x60) = 0x100000000;
    At<u64>(G_7101832BB0, 0x68) = 0x200000001;
    At<u64>(G_7101832BB0, 0x70) = 0x200000000;
    Fn_memcpy((G_7101832BB0 + 0x78), G_7101832AA8, 0x60);
    Fn_memcpy(G_7101832C88, (G_7101832AA8 + 0x60), 0x60);
    Fn_memcpy(G_7101832CE8, (G_7101832AA8 + 0xC0), 0x60);
    Fn_memcpy(G_7101832D48, (G_7101832BB0 + 0x18), 0x60);
}
