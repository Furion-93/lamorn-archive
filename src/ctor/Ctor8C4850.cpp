// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern ENGINE_API u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_71007C6730(void*) __asm__("Fn_71007C6730");
u64 Fn_HasEntryId3F5D14(void*, u64) __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");
u64 Fn_SendStateWithArgs(void*, u64, u64, u64, void*) __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8C4850 {
    u8 mData[1];
};

u64 Fn_71008C4850(Obj8C4850* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71008C4850");

// 0x71008C4850
u64 Fn_71008C4850(Obj8C4850* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_HasEntryId3F5D14(self, 0xC617D475);
    u64 m20;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m20 = r0;
    } else {
        Fn_71007C6730((frame + 0x10));
        f32 m0;
        if ((u64)a2 == 0) {
            m0 = 0.0f;  // cold
        } else {
            u64 t0 = (u64)(a2) + 0x7F600ull;
            f64 v0 = At<f64>((void*)t0, 0x0);
            f32 t1 = (f32)v0;
            m0 = t1;
        }
        At<f32>(frame, 0x18) = m0;
        u64 r2 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<void*>((void*)r2, 0x0) = G_71017BE2D8;
        At<u32>((void*)r2, 0x8) = 0x1;
        f32 v1 = At<f32>(frame, 0x18);
        At<void*>((void*)r2, 0x10) = G_71017E05A8;
        At<void*>(frame, 0x0) = (u8*)r2 + 0x10;
        At<u64>(frame, 0x8) = r2;
        At<f32>((void*)r2, 0x18) = v1;
        u64 v2 = At<u64>(G_7101822E08, 0);
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r3 = Fn_SendStateWithArgs(self, 0xC617D475, a1, a3, (frame + 0x0));
        u64 v3 = At<u64>(frame, 0x8);
        u32 m5;
        u32 t7 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m5 = t7;
        u64 m10;
        if ((s32)m5 <= (s32)0x0u) {
            u64 v4 = At<u64>(frame, 0x8);  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            u64 r4 = ((u64 (*)(u64))v6)(v4);  // cold
            m10 = r4;  // cold
        } else {
            m10 = r3;
        }
        u32 m13;
        u32 t11 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m13 = t11;
        u64 m18;
        if ((s32)m13 <= (s32)0x0u) {
            u64 v7 = At<u64>((void*)v2, 0x0);  // warm 1
            u64 v8 = At<u64>((void*)v7, 0x8);  // warm 1
            u64 r5 = ((u64 (*)(u64))v8)(v2);  // warm 1
            m18 = r5;  // warm 1
        } else {
            m18 = m10;
        }
        m20 = m18;
    }
    return m20;
}
