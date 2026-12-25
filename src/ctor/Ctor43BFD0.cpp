// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj43BFD0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

void Init43BFD0(Obj43BFD0* self, u8* a1);

// 0x710043BFD0
void Init43BFD0(Obj43BFD0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x0);
        m2 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m2 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m2 : t1);
    u64 m15;
    if (t2 != 0) {
        u64 t3 = (u64)((u64)t2 + ((u64)t2 << 3));
        u64 t4 = (u64)(t3 << 2);
        u64 r1 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 l0 = 0x0;
        for (;;) {
            u64 t5 = (u64)(r1 + l0);
            At<u32>((void*)t5, 0x20) = 0x0;
            At<u64>((void*)t5, 0x10) = 0x0;
            At<u64>((void*)t5, 0x18) = 0x0;
            At<u64>((void*)t5, 0x0) = 0x0;
            At<u64>((void*)t5, 0x8) = 0x0;
            if (t4 != (u64)(u64)((u8*)l0 + 0x24)) {
                l0 = (u64)(u64)(u8*)l0 + 0x24;
                continue;
            } else {
                break;
            }
        }
        u64 l1 = 0x0;
        for (;;) {
            u64 t6 = (u64)(r1 + l1);
            Fn_7100144F8C((frame + 0x0), a1);
            u64 v7 = At<u64>(frame, 0x0);
            u64 v8 = At<u64>(frame, 0x8);
            At<u64>((void*)t6, 0x0) = v7;
            At<u64>((void*)t6, 0x8) = v8;
            At<u32>(frame, 0x0) = 0x0;
            u32 v9 = (u32)At<u8>(a1, 0x29);
            u32 m6;
            if (v9 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v10 = At<u32>(frame, 0x0);
                m6 = v10;
            } else {
                u64 v11 = At<u64>(a1, 0x20);
                u64 v12 = At<u64>(a1, 0x8);
                u64 t7 = (u64)((u8*)v11) + v12;
                u32 v13 = At<u32>((void*)t7, 0x0);
                At<void*>(a1, 0x8) = (u8*)v12 + 0x4;
                u64 v14 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v14 + 0x4;
                m6 = v13;
            }
            u32 v15 = At<u32>(a1, 0x38);
            u32 m7;
            if (v15 == 0) {
                u32 t8 = (u32)__builtin_bswap32(m6);
                m7 = t8;
            } else {
                m7 = m6;
            }
            At<u32>((void*)t6, 0x14) = m7;
            if (t4 != (u64)(u64)((u8*)l1 + 0x24)) {
                l1 = (u64)(u64)(u8*)l1 + 0x24;
                continue;
            } else {
                break;
            }
        }
        m15 = r1;
    } else {
        m15 = 0x0;
    }
    u64 v16 = self->mUnk20;
    self->mUnk18 = t2;
    self->mUnk1C = t2;
    self->mUnk20 = m15;
    if (v16 != 0) {
        HeapFree((void*)v16);
    }
}
