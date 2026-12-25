// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710007F030(u64, u64, void*) __asm__("Fn_710007F030");
void Fn_710043D3EC(u64, u64, void*) __asm__("Fn_710043D3EC");
void Fn_710043D784(u64, u64, void*) __asm__("Fn_710043D784");
void Fn_710043DBF8(u64, u64, void*) __asm__("Fn_710043DBF8");

struct Obj43D2E8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get43D2E8(Obj43D2E8* self, u8* a1, u64 a2, u8* a3);

// 0x710043D2E8
u32 Get43D2E8(Obj43D2E8* self, u8* a1, u64 a2, u8* a3) {  // hot 100000
    u64 v0 = (u64)(s32)At<u32>(a1, 0x8);
    u64 v1 = self->mUnk08;
    u64 t0 = (u64)(v1 + (v0 << 4));
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)t0, 0x8);
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    if (!(v2 == 0)) {
        u64 v4 = At<u64>(a3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(void*))v5)(a3);
        if ((u32)r0 != 0) {
            if ((u32)r0 != 0x2u) {  // warm 100
                if ((u32)r0 != 0x3u) {  // cold
                    if (!((u32)r0 != 0x1u)) {  // cold
                        Fn_710043DBF8(v2, a2, a3);  // cold
                    }
                } else {
                    Fn_710043D784(v2, a2, a3);  // cold
                }
            } else {
                Fn_710043D3EC(v2, a2, a3);  // cold
            }
        } else {
            Fn_710007F030(v2, a2, a3);
        }
    }
    u32 m33;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m33 = t6;
    if ((s32)m33 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)v3, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64))v7)(v3);  // cold
    }
    u32 t9 = (u32)((v2 != 0x0ull) ? 1 : 0);
    return t9;
}
