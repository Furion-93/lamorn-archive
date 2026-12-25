// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B16B8[] __asm__("g_71017B16B8");
extern u8 G_71017B1800[] __asm__("g_71017B1800");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjE3A5BC {
    u8 mData[1];
};

struct RetE3A5BC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetE3A5BC InitE3A5BC(ObjE3A5BC* self);

// 0x7100E3A5BC
RetE3A5BC InitE3A5BC(ObjE3A5BC* self) {
    RetE3A5BC ret;
    u64 r0 = Fn_AllocGameMemory(0x150, 0x1, 0x23, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017B1800;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u32>((void*)r0, 0x20) = 0x1;
    At<u32>((void*)r0, 0x28) = 0x5;
    At<u32>((void*)r0, 0x98) = 0x0;
    At<u64>((void*)r0, 0xE0) = 0x0;
    At<u64>((void*)r0, 0xE8) = 0x0;
    Fn_memset((u8*)r0 + 0x2C, 0x0, 0x69);
    At<void*>((void*)r0, 0xF0) = (u8*)r0 + 0x9C;
    At<u32>((void*)r0, 0xF8) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x118) = 0x0;
    At<u64>((void*)r0, 0x120) = 0x0;
    At<u64>((void*)r0, 0x148) = 0x0;
    At<u64>((void*)r0, 0xFC) = 0x0;
    At<void*>((void*)r0, 0x10) = G_71017B16B8;
    At<u64>((void*)r0, 0x114) = 0x0;
    At<u64>((void*)r0, 0x104) = 0x0;
    At<u64>((void*)r0, 0x10C) = 0x0;
    At<u64>((void*)r0, 0x128) = 0x0;
    At<u64>((void*)r0, 0x130) = 0x0;
    At<u64>((void*)r0, 0x138) = 0x0;
    At<u64>((void*)r0, 0x140) = 0x0;
    u64 v0 = At<u64>(G_7101822E08, 0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64, u64))v2)(v0, v2);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
