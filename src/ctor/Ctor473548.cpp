// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100473700(void*, void*) __asm__("Fn_7100473700");
u64 Fn_7100473CD4(void*, u64) __asm__("Fn_7100473CD4");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj473548 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100473548(Obj473548* self, u8* a1) __asm__("Fn_7100473548");

// 0x7100473548
void Fn_7100473548(Obj473548* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0xC) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0xC);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 3);
        u64 r1 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v10 != 0) {
            u64 t5 = (u64)(v10 << 3);
            u64 l0 = v9;
            u64 l1 = t5;
            u64 l2 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l0, 0x0);
                u64 t6 = (u64)(l1 - 0x8ull);
                At<u64>((void*)l2, 0x0) = v11;
                if (l1 != 0x8ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                    u64 nl1 = t6;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = self->mUnk08;
            m9 = v12;
        } else {
            m9 = v9;
        }
        if (m9 != 0) {
            HeapFree((void*)m9);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if ((s32)t2 >= (s32)0x1u) {
        u64 l4 = (u64)t2;
        for (;;) {
            Fn_7100473700((frame + 0x28), a1);
            u32 v19 = self->mUnk00;
            u32 v20 = self->mUnk04;
            u32 v21 = At<u32>(frame, 0x28);
            u32 v22 = At<u32>(frame, 0x2C);
            u32 m36;
            u32 m35;
            if ((s32)v19 >= (s32)v20) {
                u32 t12 = (u32)(v20 << 1);
                At<u32>(frame, 0x8) = v22;
                u32 t13 = (u32)((v20 == 0x0u) ? 0x4u : t12);
                u64 t14 = (u64)(s32)t13;
                Fn_7100473CD4(self, t14);
                u32 v23 = At<u32>(frame, 0x8);
                u32 v24 = self->mUnk00;
                m36 = v24;
                m35 = v23;
            } else {
                m36 = v19;
                m35 = v22;
            }
            u64 v25 = self->mUnk08;
            u32 t15 = (u32)(m36 + 0x1u);
            u32 t16 = (u32)((u32)l4 - 0x1u);
            self->mUnk00 = t15;
            u64 t17 = (u64)(v25 + ((u64)(s32)m36 << 3));
            At<u32>((void*)t17, 0x0) = v21;
            At<u32>((void*)t17, 0x4) = m35;
            if ((u32)l4 == 0x1u) {
                break;
            } else {
                u64 nl4 = (u64)t16;
                l4 = nl4;
                continue;
            }
        }
    }
}
