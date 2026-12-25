// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710082DC5C(u64) __asm__("Fn_710082DC5C");
void Fn_710082E5FC(void*) __asm__("Fn_710082E5FC");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj9C0D50 {
    u8 mData[1];
};

void Fn_71009C0D50(Obj9C0D50* self) __asm__("Fn_71009C0D50");

// 0x71009C0D50
void Fn_71009C0D50(Obj9C0D50* self) {
    alignas(16) u8 frame[0x1280];
    u64 t0 = (u64)(frame + 0x120C);
    Fn_memset((u64)(u64)(frame + 0x0), 0x0, 0x1280);
    At<u32>(frame, 0x5EC) = 0xFFFFFFFF;
    Fn_memset((u64)(u64)(frame + 0xAE4), 0x0, 0xFC);
    At<u32>(frame, 0xBE0) = 0xFFFFFFFF;
    u64 t1 = (u64)(frame + 0x10D8);
    Fn_memset(t1, 0x0, 0xFC);
    At<u32>(frame, 0x11D4) = 0xFFFFFFFF;
    u64 t2 = (u64)(frame + 0x11E0);
    At<void*>(frame, 0x11E8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x11F8) = 0x0;
    At<u64>(frame, 0x11F0) = 0x0;
    At<void*>(frame, 0x1200) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>(frame, 0x1208) = 0x0;
    At<u8>((void*)t0, 0x0) = 0x0;
    At<u64>(frame, 0x1210) = 0x0;
    At<void*>(frame, 0x1218) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x1228) = 0x0;
    At<u64>(frame, 0x1220) = 0x0;
    At<void*>(frame, 0x1230) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>(frame, 0x1238) = 0x0;
    At<u8>((void*)t0, 0x30) = 0x0;
    At<u64>(frame, 0x1240) = 0x0;
    At<void*>(frame, 0x1248) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x1258) = 0x0;
    At<u64>(frame, 0x1250) = 0x0;
    At<void*>(frame, 0x1260) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>(frame, 0x1268) = 0x0;
    At<u8>((void*)t0, 0x60) = 0x0;
    At<u64>(frame, 0x1270) = 0x0;
    At<u32>(frame, 0x1278) = 0xFFFFFFFF;
    Fn_710082E5FC((frame + 0x0));
    Fn_710082DC5C(t2);
}
