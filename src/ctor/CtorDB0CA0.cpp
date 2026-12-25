// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100DB0870(u32, void*, void*) __asm__("Fn_7100DB0870");
void Fn_7100DB0A00(u32, void*, u64, u64, void*, void*) __asm__("Fn_7100DB0A00");

struct ObjDB0CA0 {
    u8 mData[1];
};

void InitDB0CA0(ObjDB0CA0* self, u64 a1, u64 a2, u8* a3);

// 0x7100DB0CA0
void InitDB0CA0(ObjDB0CA0* self, u64 a1, u64 a2, u8* a3) {
    alignas(2) u8 locE[0x12];
    Fn_7100DB0A00(0x0, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r1 = Fn_7100DB0870(0x0, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x0) = (u8)(u32)r1;
    Fn_7100DB0A00(0x1, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r3 = Fn_7100DB0870(0x1, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x1) = (u8)(u32)r3;
    Fn_7100DB0A00(0x2, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r5 = Fn_7100DB0870(0x2, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x2) = (u8)(u32)r5;
    Fn_7100DB0A00(0x3, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r7 = Fn_7100DB0870(0x3, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x3) = (u8)(u32)r7;
    Fn_7100DB0A00(0x4, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r9 = Fn_7100DB0870(0x4, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x4) = (u8)(u32)r9;
    Fn_7100DB0A00(0x5, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r11 = Fn_7100DB0870(0x5, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x5) = (u8)(u32)r11;
    Fn_7100DB0A00(0x6, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r13 = Fn_7100DB0870(0x6, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x6) = (u8)(u32)r13;
    Fn_7100DB0A00(0x7, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r15 = Fn_7100DB0870(0x7, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x7) = (u8)(u32)r15;
    Fn_7100DB0A00(0x8, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r17 = Fn_7100DB0870(0x8, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x8) = (u8)(u32)r17;
    Fn_7100DB0A00(0x9, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r19 = Fn_7100DB0870(0x9, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x9) = (u8)(u32)r19;
    Fn_7100DB0A00(0xA, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r21 = Fn_7100DB0870(0xA, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0xA) = (u8)(u32)r21;
    Fn_7100DB0A00(0xB, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r23 = Fn_7100DB0870(0xB, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0xB) = (u8)(u32)r23;
    Fn_7100DB0A00(0xC, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r25 = Fn_7100DB0870(0xC, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0xC) = (u8)(u32)r25;
    Fn_7100DB0A00(0xD, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r27 = Fn_7100DB0870(0xD, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0xD) = (u8)(u32)r27;
    Fn_7100DB0A00(0xE, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r29 = Fn_7100DB0870(0xE, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0xE) = (u8)(u32)r29;
    Fn_7100DB0A00(0xF, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r31 = Fn_7100DB0870(0xF, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0xF) = (u8)(u32)r31;
    Fn_7100DB0A00(0x10, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r33 = Fn_7100DB0870(0x10, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x10) = (u8)(u32)r33;
    Fn_7100DB0A00(0x11, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r35 = Fn_7100DB0870(0x11, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x11) = (u8)(u32)r35;
    Fn_7100DB0A00(0x12, self, a1, (u64)(u32)a2, (locE + 0x9), (locE + 0x0));
    u64 r37 = Fn_7100DB0870(0x12, (locE + 0x9), (locE + 0x0));
    At<u8>(a3, 0x12) = (u8)(u32)r37;
}
