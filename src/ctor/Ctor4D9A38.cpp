// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71017B5990[] __asm__("g_71017B5990");
extern u8 G_71017B59F0[] __asm__("g_71017B59F0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4D9A38 {
    u8 mData[1];
};

struct Ret4D9A38 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret4D9A38 Init4D9A38(Obj4D9A38* self, u8* a1);

// 0x71004D9A38
Ret4D9A38 Init4D9A38(Obj4D9A38* self, u8* a1) {
    Ret4D9A38 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x168, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<u32>((void*)r0, 0x10) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017B59F0;
    At<u32>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x0;
    u64 v0 = (u64)Got_7101822E08;
    At<u64>((void*)r0, 0x38) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x40) = 0x0;
    u64 v1 = At<u64>(G_71013C2E70, 0);
    u64 v2 = At<u64>(G_71013C2E70, 0x8);
    u64 v3 = At<u64>(G_71013C2E70, 0x10);
    At<u64>((void*)r0, 0x48) = 0x0;
    At<u64>((void*)r0, 0x50) = 0x0;
    At<u64>((void*)r0, 0x58) = 0x0;
    At<u64>((void*)r0, 0x60) = 0x0;
    At<u32>((void*)r0, 0x78) = 0x0;
    At<u64>((void*)r0, 0x8C) = v3;
    At<u64>((void*)r0, 0x7C) = v1;
    At<void*>((void*)r0, 0x150) = (u8*)r0 + 0xAC;
    At<u64>((void*)r0, 0x84) = v2;
    At<u32>((void*)r0, 0xA0) = 0x0;
    At<u8>((void*)r0, 0xA4) = 0x0;
    At<u32>((void*)r0, 0xA8) = 0x0;
    At<u32>((void*)r0, 0x158) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x160) = 0x0;
    At<u32>((void*)r0, 0x94) = 0x0;
    At<u16>((void*)r0, 0x98) = 0x0;
    At<u64>((void*)r0, 0x68) = 0x0;
    At<u64>((void*)r0, 0x70) = 0x0;
    At<u64>((void*)r0, 0x140) = 0x0;
    At<u64>((void*)r0, 0x148) = 0x0;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    u32 v4 = At<u32>(a1, 0x40);
    At<u32>((void*)r0, 0x50) = v4;
    f32 v5 = At<f32>(a1, 0x44);
    At<f32>((void*)r0, 0x54) = v5;
    f32 v6 = At<f32>(a1, 0x48);
    At<f32>((void*)r0, 0x58) = v6;
    u64 v7 = At<u64>(a1, 0x4C);
    u32 v8 = At<u32>(a1, 0x54);
    At<u32>((void*)r0, 0x64) = v8;
    At<u64>((void*)r0, 0x5C) = v7;
    u64 t4 = (u64)(self) + 0x23640ull;
    u32 v9 = At<u32>((void*)t4, 0x0);
    u32 t5 = (u32)(v9 - 0x1u);
    u64 t6 = (u64)(self) + 0x23640ull;
    At<u32>((void*)t6, 0x0) = t5;
    At<u32>((void*)r0, 0x68) = v9;
    u32 v10 = At<u32>(a1, 0x5C);
    At<u32>((void*)r0, 0x6C) = v10;
    u64 v11 = At<u64>(a1, 0x20);
    u64 t7 = (u64)((v11 == 0x0ull) ? (u64)((u64)a1 + 0x58) : (u64)((u64)v11 + 0x638));
    u32 v12 = At<u32>((void*)t7, 0x0);
    u64 r1 = Fn__ZnwmPKcPv(0x650, G_71013B3A56, 0x0);
    At<u8>((void*)r1, 0x14) = 0x0;
    At<u32>((void*)r1, 0x8) = 0x1;
    At<void*>((void*)r1, 0x210) = (u8*)r1 + 0x20;
    At<void*>((void*)r1, 0x418) = (u8*)r1 + 0x228;
    At<void*>((void*)r1, 0x500) = (u8*)r1 + 0x430;
    At<void*>((void*)r1, 0x0) = G_71017B5990;
    At<u32>((void*)r1, 0x10) = 0x0;
    At<u32>((void*)r1, 0x18) = 0x0;
    At<u64>((void*)r1, 0x200) = 0x0;
    At<u64>((void*)r1, 0x208) = 0x0;
    At<u32>((void*)r1, 0x218) = 0x0;
    At<u8>((void*)r1, 0x21C) = 0x0;
    At<u32>((void*)r1, 0x220) = 0x0;
    At<u64>((void*)r1, 0x408) = 0x0;
    At<u64>((void*)r1, 0x410) = 0x0;
    At<u32>((void*)r1, 0x420) = 0x0;
    At<u8>((void*)r1, 0x424) = 0x0;
    At<u32>((void*)r1, 0x428) = 0x0;
    At<u64>((void*)r1, 0x4F8) = 0x0;
    At<u64>((void*)r1, 0x4F0) = 0x0;
    At<u32>((void*)r1, 0x508) = 0x0;
    At<u8>((void*)r1, 0x50C) = 0x0;
    At<u32>((void*)r1, 0x510) = 0x0;
    At<u64>((void*)r1, 0x610) = 0x0;
    At<u64>((void*)r1, 0x608) = 0x0;
    At<void*>((void*)r1, 0x618) = (u8*)r1 + 0x514;
    At<u32>((void*)r1, 0x620) = 0x0;
    At<u32>((void*)r1, 0x648) = v12;
    u64 v13 = At<u64>((void*)r0, 0x30);
    u64 m10;
    u64 m8;
    if (v13 == (u64)((u64)r1 + 0x10)) {
        m10 = r1;
        m8 = r1;
    } else {
        u64 v14 = At<u64>((void*)r0, 0x38);
        u32 m3;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m3 = t9;
        u64 m4;
        if ((s32)m3 <= (s32)0x0u) {
            u64 v15 = At<u64>((void*)r0, 0x38);  // cold
            u64 v16 = At<u64>((void*)v15, 0x0);  // cold
            u64 v17 = At<u64>((void*)v16, 0x8);  // cold
            u64 r2 = ((u64 (*)(u64))v17)(v15);  // cold
            m4 = r2;  // cold
        } else {
            m4 = r1;
        }
        At<void*>((void*)r0, 0x30) = (u8*)r1 + 0x10;
        At<u64>((void*)r0, 0x38) = r1;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m10 = v0;
        m8 = m4;
    }
    u32 m14;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)m10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m14 = t17;
    if ((s32)m14 <= (s32)0x0u) {
        u64 v18 = At<u64>((void*)m10, 0x0);  // cold
        u64 v19 = At<u64>((void*)v18, 0x8);  // cold
        ((void (*)(u64, u64))v19)(m10, v19);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
