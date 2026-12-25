// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710027F348(u64) __asm__("Fn_710027F348");
void Fn_71002CAA84(void*, void*, u64, u64) __asm__("Fn_71002CAA84");
u64 Fn_71002CAF14(void*) __asm__("Fn_71002CAF14");
u64 Fn_71004DB12C(void*) __asm__("Fn_71004DB12C");
void Fn_710082AF84(u64, void*) __asm__("Fn_710082AF84");
void Fn_71008F7FFC(u64, u64) __asm__("Fn_71008F7FFC");
u64 Fn_71008F80E0(u64, void*) __asm__("Fn_71008F80E0");
void Fn_7100979A8C(u64, f64) __asm__("Fn_7100979A8C");
void Fn_CInputStream_D2Ev(void*) __asm__("_ZN12CInputStreamD2Ev");
void Fn_MemStream57B428_C1EPKhm(void*, void*, u64) __asm__("_ZN15MemStream57B428C1EPKhm");

struct Obj8F7EDC {
    u8 mPad0[0x7F560];
    u64 mUnk7F560;  // 0x7F560
};

u64 Get8F7EDC(Obj8F7EDC* self, u8* a1);

// 0x71008F7EDC
u64 Get8F7EDC(Obj8F7EDC* self, u8* a1) {
    alignas(8) u8 loc8[0xE8];
    u64 v0 = self->mUnk7F560;
    Fn_710082AF84(v0, (u8*)a1 + 0x7F594);
    f64 v1 = At<f64>(a1, 0x7F600);
    u64 v2 = self->mUnk7F560;
    Fn_7100979A8C(v2, v1);
    u64 v3 = self->mUnk7F560;
    u64 r2 = Fn_710027F348(v3);
    u64 r3 = Fn_71004DB12C(a1);
    Fn_71008F7FFC(r2, r3);
    u64 v4 = self->mUnk7F560;
    u64 r5 = Fn_71008F80E0(v4, a1);
    u64 v5 = At<u64>(a1, 0x81C20);
    u64 m3;
    if (v5 == 0) {
        m3 = r5;
    } else {
        u64 v6 = self->mUnk7F560;
        u64 t0 = (u64)(v6) + 0x81C20ull;
        u64 v7 = At<u64>((void*)t0, 0x0);
        u64 m0;
        if (v7 == 0) {
            m0 = r5;
        } else {
            Fn_71002CAA84((loc8 + 0x40), (u8*)self + 0x4, 0x7F54F, 0x1);
            u64 v8 = At<u64>(a1, 0x81C20);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x58);
            ((void (*)(u64, void*))v10)(v8, (loc8 + 0x40));
            Fn_MemStream57B428_C1EPKhm((loc8 + 0x0), (u8*)self + 0x4, 0x7F54F);
            u64 v11 = self->mUnk7F560;
            u64 t1 = (u64)(v11) + 0x81C20ull;
            u64 v12 = At<u64>((void*)t1, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x50);
            ((void (*)(u64, void*))v14)(v12, (loc8 + 0x0));
            Fn_CInputStream_D2Ev((loc8 + 0x0));
            u64 r11 = Fn_71002CAF14((loc8 + 0x40));
            m0 = r11;
        }
        m3 = m0;
    }
    return m3;
}
