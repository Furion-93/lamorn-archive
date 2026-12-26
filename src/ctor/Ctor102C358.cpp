// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DDCD0[] __asm__("g_71017DDCD0");
extern u8 Vtable_71017DDD18[] __asm__("g_71017DDD18");
extern u8 Vtable_71017DDD48[] __asm__("g_71017DDD48");
void Fn_710102C510(u64, void*, void*, void*, void*, u64, u64) __asm__("Fn_710102C510");
void Fn_710102C72C(void*, void*) __asm__("Fn_710102C72C");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructTransformSlot(void*) __asm__("_ZN13TransformSlotC1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj102C358;

u64 Init102C358(Obj102C358* self, u8* a1, u64 a2, u32 a3);

// 0x710102C358
u64 Init102C358(Obj102C358* self, u8* a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = AllocTagged(0xC0, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_71017DDD18;
    At<u32>((void*)r0, 0x8) = 1;
    ConstructTransformSlot((u8*)r0 + 0x10);
    At<u32>((void*)r0, 0x54) = 0;
    At<void*>((void*)r0, 0x10) = G_71017DDCD0;
    At<u16>((void*)r0, 0x58) = 0;
    RawMemset((u8*)r0 + 0x5C, 0, 0x44);
    u64 v0 = At<u64>(a1, 0x80);
    u64 v1 = At<u64>(a1, 0x88);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    At<u64>((void*)r0, 0xA0) = v0;
    At<u64>((void*)r0, 0xA8) = v1;
    u64 v2 = At<u64>(a1, 0x98);
    u64 v3 = At<u64>(a1, 0xA0);
    At<u64>((void*)r0, 0xB0) = v2;
    At<u64>((void*)r0, 0xB8) = v3;
    u64 r3 = AllocGameMemory(0x1F0, 1, 6, 0);
    At<void*>((void*)r3, 0) = Vtable_71017DDD48;
    Fn_710102C72C((u8*)r3 + 0x8, a1);
    At<void*>((void*)r3, 0x1E0) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x1E8) = r0;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 1);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 == 0) {
            break;
        }
    }
    At<u64>(frame, 0x8) = r3;
    At<u8>(frame, 0) = 1;
    u64 r5 = AllocGameMemory(0x108, 1, 6, 0);
    u32 t4 = (u32)((u32)a3 & 1);
    Fn_710102C510(r5, self, (frame + 0), a1, (frame + 0x10), a2, (u64)t4);
    if (((u32)At<u8>(frame, 0)) != 0) {
        u64 v5 = At<u64>(frame, 0x8);  // cold
        if (v5 != 0) {  // cold
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v5, 0), 0x8)))(v5);
        }
    }
    u8* v8 = At<u8*>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)(v8 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 1);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(v8 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m7 = t6;
        break;
    }
    if (!((s32)m7 > 0)) {
        u64 v9 = At<u64>(frame, 0x18);
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);
    }
    return r5;
}
