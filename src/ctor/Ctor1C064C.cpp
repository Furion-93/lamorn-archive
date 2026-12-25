// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101784E00[] __asm__("g_7101784E00");
extern u8 G_7101784E48[] __asm__("g_7101784E48");
extern u8 G_7101784E78[] __asm__("g_7101784E78");
extern ENGINE_API u8 Got_7101823BD8[];  // GOT entry 0x7101823BD8
void Fn_71001C0830(u64, void*, void*, void*, void*, u64, u64) __asm__("Fn_71001C0830");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_TransformSlot_C1Ev(u64) __asm__("_ZN13TransformSlotC1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1C064C {
    u8 mData[1];
};

u64 Init1C064C(Obj1C064C* self, u8* a1, u64 a2, u32 a3);

// 0x71001C064C
u64 Init1C064C(Obj1C064C* self, u8* a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_AllocGameMemory(0x58, 0x1, 0x6, 0x0);
    Fn_TransformSlot_C1Ev(r0);
    At<u64>(frame, 0x10) = r0;
    At<void*>((void*)r0, 0x0) = G_7101784E00;
    At<u64>((void*)r0, 0x44) = 0x3F8000003F800000;
    At<u64>((void*)r0, 0x4C) = 0x3F8000003F800000;
    u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u64>((void*)r2, 0x10) = r0;
    At<void*>((void*)r2, 0x0) = G_7101784E48;
    At<u64>(frame, 0x18) = r2;
    At<u32>((void*)r2, 0x8) = 0x1;
    u64 r3 = Fn_AllocGameMemory(0x30, 0x1, 0x6, 0x0);
    u64 v0 = (u64)Got_7101823BD8;
    At<void*>((void*)r3, 0x0) = G_7101784E78;
    At<void*>((void*)r3, 0x8) = (u8*)v0 + 0x10;
    Fn_AssetRef_C1ERKS_((u8*)r3 + 0x10, (u8*)a1 + 0x8);
    At<u64>((void*)r3, 0x20) = r0;
    At<u64>((void*)r3, 0x28) = r2;
    __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x8) = r3;
    At<u8>(frame, 0x0) = 0x1;
    u64 r5 = Fn_AllocGameMemory(0xB0, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a3 & 0x1u);
    Fn_71001C0830(r5, self, (frame + 0x0), a1, (frame + 0x10), a2, (u64)t4);
    u32 v1 = (u32)At<u8>(frame, 0x0);
    if (v1 != 0) {
        u64 v2 = At<u64>(frame, 0x8);  // cold
        if (!(v2 == 0)) {  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            ((void (*)(u64))v4)(v2);  // cold
        }
    }
    u64 v5 = At<u64>(frame, 0x18);
    u32 m15;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t6;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v6 = At<u64>(frame, 0x18);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    return r5;
}
