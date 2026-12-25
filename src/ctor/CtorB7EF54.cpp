// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_710182FB50 __asm__("g_710182FB50");
void Fn_7100134078(u64) __asm__("Fn_7100134078");
Result Fn_710032D100(void*) __asm__("Fn_710032D100");
u64 Fn_71005791B8(u64, void*) __asm__("Fn_71005791B8");
u64 Fn_7100579490(u64, u64, u64) __asm__("Fn_7100579490");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB7EF54 {
    u8 mData[1];
};

u32 InitB7EF54(ObjB7EF54* self, u8* a1, u8* a2);

// 0x7100B7EF54
u32 InitB7EF54(ObjB7EF54* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = G_710182FB50;
    u64 m6;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x1C088, G_71013B3A56, 0x0);
        Fn_7100134078(r0);
        G_710182FB50 = r0;
        m6 = r0;
    } else {
        m6 = v0;
    }
    u64 r2 = Fn_71005791B8(m6, a1);
    u32 v1 = At<u32>(a1, 0x10);
    u64 r3 = Fn_7100579490(r2, (u64)v1, 0x0);
    u64 v2 = At<u64>((void*)r3, 0x0);
    if (v2 == 0) {
        new ((frame + 0x0)) Result(Fn_710032D100(a1));
        u64 v3 = At<u64>((void*)r3, 0x0);
        u64 v4 = At<u64>(frame, 0x0);
        if (!(v3 == v4)) {
            ReleaseRefAtWarm1((u8*)r3 + 0x8);
            u64 v9 = At<u64>(frame, 0x0);
            At<u64>((void*)r3, 0x0) = v9;
            u64 v10 = At<u64>(frame, 0x8);
            u64 v11 = (u64)Got_7101822E08;
            At<u64>((void*)r3, 0x8) = v10;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v11;
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtCold((u8*)frame + 0x8);
    }
    u32 v16 = At<u32>(a2, 0x0);
    u32 v17 = At<u32>(a2, 0x4);
    if (!((s32)v16 >= (s32)v17)) {
        u64 v18 = At<u64>((void*)r3, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x10);
        ((void (*)(u64, void*, void*))v20)(v18, a1, a2);
    }
    return 0x1;
}
