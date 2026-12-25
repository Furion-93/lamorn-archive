// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101874CC4[] __asm__("g_7101874CC4") __attribute__((aligned(4)));
extern u8 G_7101874CCC[] __asm__("g_7101874CCC");
u64 Fn_71009C473C(void*) __asm__("Fn_71009C473C");

struct Obj9C46F0 {
    u8 mData[1];
};

Pair2 Fn_71009C46F0(Obj9C46F0* self) __asm__("Fn_71009C46F0");

// 0x71009C46F0
Pair2 Fn_71009C46F0(Obj9C46F0* self) {
    u64 v0 = At<u64>(G_7101874CC4, 0);
    void* m11;
    u64 m13;
    if (v0 == 0) {
        u64 v1 = At<u64>(G_7101874CCC, 0);
        void* m4;
        u64 m6;
        if (v1 != 0) {
            m4 = G_7101874CCC;
            m6 = 0x0;
        } else {
            u64 r0 = Fn_71009C473C(G_7101874CCC);
            u64 v2 = At<u64>((void*)r0, 0x0);
            m4 = (u8*)r0 + 0x8;
            m6 = v2;
        }
        m11 = m4;
        m13 = m6;
    } else {
        m11 = G_7101874CCC;
        m13 = v0;
    }
    u64 v3 = At<u64>((void*)m11, 0x0);
    return Pair2{m13, v3};
}
