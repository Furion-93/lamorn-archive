// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 gArrayVtable[] __asm__("g_71017B00C0");  // " \\o"
extern u8 G_71017BA5C8[] __asm__("g_71017BA5C8");
extern u8 Vtable_71017BA610[] __asm__("g_71017BA610");
extern u8 Vtable_71017BA640[] __asm__("g_71017BA640");
void Fn_71006A19EC(u64, void*, void*, void*, u64, u64, u64) __asm__("Fn_71006A19EC");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Init6A1884(void*, u64) __asm__("_Z10Init6A1884P9Obj6A1884Ph");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj6A1698;

u64 Init6A1698(Obj6A1698* self, u64 a1, u64 a2, u32 a3);

// 0x71006A1698
u64 Init6A1698(Obj6A1698* self, u64 a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = AllocTagged(0x168, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_71017BA610;
    At<u32>((void*)r0, 0x8) = 1;
    RawMemcpy((u8*)r0 + 0x18, kIdentity, 0x30);
    At<u32>((void*)r0, 0x50) = 0;
    At<u64>((void*)r0, 0x48) = 0xFFFFFFFF;
    At<void*>((void*)r0, 0x10) = G_71017BA5C8;
    At<u32>((void*)r0, 0x78) = 0;
    At<void*>((void*)r0, 0x58) = gArrayVtable;
    At<u64>((void*)r0, 0x60) = 0;
    At<u64>((void*)r0, 0x7C) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0x84) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0x8C) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0x94) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0x9C) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0xA4) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0xB4) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0xAC) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0xBC) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0xC4) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0xD4) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0xCC) = FloatPair(1.0f, 1.0f);
    At<u64>((void*)r0, 0x124) = 0;
    At<u64>((void*)r0, 0x68) = 0;
    At<u64>((void*)r0, 0x70) = 0;
    At<u64>((void*)r0, 0x140) = 0;
    At<u64>((void*)r0, 0x148) = 0;
    At<u64>((void*)r0, 0x130) = 0;
    At<u64>((void*)r0, 0x138) = 0;
    RawMemset((u8*)r0 + 0xDC, 0, 0x45);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    u64 r3 = AllocGameMemory(0x128, 1, 6, 0);
    At<void*>((void*)r3, 0) = Vtable_71017BA640;
    Init6A1884((u8*)r3 + 0x8, a1);
    At<void*>((void*)r3, 0x118) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x120) = r0;
    ADD_REF_COUNT(r0);
    At<u64>(frame, 0x8) = r3;
    At<u8>(frame, 0) = 1;
    u64 r5 = AllocGameMemory(0x1A8, 1, 6, 0);
    u32 t4 = (u32)((u32)a3 & 1);
    Fn_71006A19EC(r5, self, (frame + 0), (frame + 0x10), a2, (u64)t4, a1);
    if (((u32)At<u8>(frame, 0)) != 0) {
        u64 v1 = At<u64>(frame, 0x8);
        if (v1 != 0) {
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);
        }
    }
    u8* v4 = At<u8*>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)(v4 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 1);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(v4 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m7 = t6;
        break;
    }
    if ((s32)m7 <= 0) {
        u64 v5 = At<u64>(frame, 0x18);
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v5, 0), 0x8)))(v5);
    }
    return r5;
}
