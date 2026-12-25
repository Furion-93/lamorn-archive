// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101783170[] __asm__("g_7101783170");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern ENGINE_API u8 Got_71018231F8[];  // GOT entry 0x71018231F8
void Fn_7100108120(u64, u64, u64) __asm__("Fn_7100108120");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj111540 {
    u8 mData[1];
};

void Init111540(Obj111540* self, u8* a1, u32 a2);

// 0x7100111540
void Init111540(Obj111540* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_AllocTagged(0x40, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
    u64 v0 = (u64)Got_71018231E8;
    Fn_7100108120(r0, v0, 0x0);
    At<void*>((void*)r0, 0x0) = G_7101783170;
    u64 v1 = (u64)Got_71018231F8;
    At<void*>((void*)r0, 0x20) = (u8*)v1 + 0x10;
    At<u64>((void*)r0, 0x28) = 0x500000064;
    u64 v2 = At<u64>(a1, 0x0);
    At<u64>((void*)r0, 0x30) = v2;
    u64 v3 = At<u64>(a1, 0x8);
    At<u64>((void*)r0, 0x38) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v4 = (u64)(s32)At<u32>((void*)r0, 0x28);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    u64 t4 = (u64)(0x1ull << (v4 & 63));
    u64 t5 = (u64)(v4 >> 3);
    u64 t6 = (u64)(t5 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t7 = (u64)((frame + 0x0)) + t6;
    u64 v5 = At<u64>((void*)t7, 0x0);
    u64 t8 = (u64)(v5 | t4);
    u64 t9 = (u64)((frame + 0x0)) + t6;
    At<u64>((void*)t9, 0x0) = t8;
    u64 v6 = At<u64>((void*)r0, 0x8);
    u64 v7 = At<u64>((void*)r0, 0x10);
    u64 v8 = At<u64>(frame, 0x0);
    u64 v9 = At<u64>(frame, 0x8);
    u64 t10 = (u64)(v6 | v8);
    u64 t11 = (u64)(v7 | v9);
    At<u64>((void*)r0, 0x8) = t10;
    At<u64>((void*)r0, 0x10) = t11;
    u64 t12 = (u64)&((u64*)((u8*)self + 0x410))[(u64)(s32)(u32)a2];
    u64 v10 = At<u64>((void*)t12, 0x0);
    if (v10 != r0) {
        u64 t13 = (u64)(s32)(u32)a2;  // cold
        u64 t14 = (u64)&((u64*)((u8*)self + 0x410))[t13];  // cold
        At<u64>((void*)t14, 0x0) = r0;  // cold
        if (v10 == 0) {  // cold
            return;  // cold
        } else {
            u64 v11 = At<u64>((void*)v10, 0x0);  // cold
            u64 v12 = At<u64>((void*)v11, 0x8);  // cold
            ((u64 (*)(u64, u64))v12)(v10, v12);
            return;  // cold
        }
    } else {
        return;
    }
}
