// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
f32 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
void Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjD1A430 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void InitD1A430(ObjD1A430* self, u64 a1, u64 a2, f32 f0);

// 0x7100D1A430
void InitD1A430(ObjD1A430* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0xB8];
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x38);
    At<void*>(loc8, 0x58) = (u8*)v0 + 0x20;
    At<u64>(loc8, 0x60) = 0x805017B69F7BC351;
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x30);
    u64 m4;
    if ((u32)v2 == 0) {
        m4 = v1;
    } else {
        u64 t0 = (u64)(v1 + (v2 << 6));
        u64 t1 = (u64)(v2 << 6);
        u64 m2;
        u64 l0 = t1;
        u64 l1 = v1;
        for (;;) {
            u32 v3 = At<u32>((void*)l1, 0x0);
            if (v3 == 0x9F7BC351u) {
                m2 = l1;
                break;
            } else {
                u64 t2 = (u64)(l0 - 0x40ull);
                if (l0 != 0x40ull) {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)((u64)l1 + 0x40);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m2 = t0;
                    break;
                }
            }
        }
        m4 = m2;
    }
    At<void*>(loc8, 0x48) = (loc8 + 0x58);
    At<u64>(loc8, 0x50) = m4;
    u64 v4 = At<u64>((void*)v0, 0x38);
    u64 v5 = (u64)(s32)At<u32>((void*)v0, 0x30);
    u64 t3 = (u64)(v4 + (v5 << 6));
    if (m4 != t3) {
        u64 l3 = (u64)(u64)self;
        u64 l4 = a1;
        u64 l5 = a2;
        u64 l6 = m4;
        for (;;) {
            At<u64>(loc8, 0x38) = 0x0;
            u64 v6 = (u64)Got_7101822E08;
            At<u64>(loc8, 0x40) = v6;
            __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v7 = At<u64>((void*)l3, 0x20);
            u32 v8 = At<u32>((void*)l3, 0x18);
            At<u8>(loc8, 0x34) = 0x1;
            At<u32>(loc8, 0x0) = v8;
            u64 v9 = At<u64>((void*)v7, 0x38);
            Fn_memcpy((loc8 + 0x4), v9, 0x30);
            u64 v10 = At<u64>((void*)l6, 0x20);
            u32 v11 = At<u32>((void*)v10, 0x8);
            if (!(v11 != (u32)l5)) {
                Fn_FireConnection(l3, l4, l6, (loc8 + 0x38), (loc8 + 0x0));
            }
            u64 v12 = At<u64>(loc8, 0x40);
            u32 m15;
            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m15 = t9;
            if ((s32)m15 <= (s32)0x0u) {
                u64 v13 = At<u64>(loc8, 0x40);
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x8);
                ((void (*)(u64))v15)(v13);
            }
            Fn_FilteredIterator_Next((loc8 + 0x48));
            u64 v16 = At<u64>(loc8, 0x50);
            if (v16 == t3) {
                break;
            } else {
                u64 nl5 = (u64)(u32)l5;
                u64 nl6 = v16;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
    }
}
