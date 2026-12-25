// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001F6D2C(u64, u64) __asm__("Fn_71001F6D2C");
void Fn_71001F6F2C(u64) __asm__("Fn_71001F6F2C");

struct Obj2105D8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

u64 Fn_71002105D8(Obj2105D8* self) __asm__("Fn_71002105D8");

// 0x71002105D8
u64 Fn_71002105D8(Obj2105D8* self) {
    u64 v0 = self->mUnk00;
    self->mUnk00 = 0x0;
    u8 t0 = __atomic_load_n((u8*)((u8*)v0 + 0x178), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) != 0) {
        Fn_71001F6F2C(v0);  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x1C8);
        ((void (*)(u64))v2)(v0);
        u64 v3 = At<u64>((void*)v0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x1E0);
        ((void (*)(u64))v4)(v0);
        u64 v5 = At<u64>((void*)v0, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x1D0);
        Pair2 p3 = ((Pair2 (*)(u64))v6)(v0);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        Fn_71001F6D2C(v0, y3);
    }
    for (;;) {
        u32 v7 = self->mUnk14;
        u32 v8 = self->mUnk10;
        if (v8 != v7) {
            u32 v9 = self->mUnk14;  // warm 1
            u32 v10 = self->mUnk14;  // warm 1
            u32 t1 = (u32)(v10 + 0x1u);  // warm 1
            u32 t2 = (u32)(t1 & 0x7u);  // warm 1
            self->mUnk14 = t2;  // warm 1
            continue;
        } else {
            break;
        }
    }
    u64 v11 = self->mUnk00;
    if (v11 != 0) {
        self->mUnk00 = 0x0;  // warm 2
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 2
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 2
        return ((u64 (*)(u64, u64))v13)(v11, v13);  // warm 2
    } else {
        return v11;
    }
}
