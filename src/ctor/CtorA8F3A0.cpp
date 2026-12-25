// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710082305C(u64) __asm__("Fn_710082305C");
u64 Fn_7100A8F4B0(void*, void*, u64) __asm__("Fn_7100A8F4B0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjA8F3A0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100A8F3A0(ObjA8F3A0* self, u64 a1) __asm__("Fn_7100A8F3A0");

// 0x7100A8F3A0
void Fn_7100A8F3A0(ObjA8F3A0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 6);
        Fn_7100A8F4B0(self, (loc8 + 0x0), t0);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m13;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc8, 0x0);
            u64 t1 = (u64)(v1 + (v2 << 6));
            u64 v4 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x0);
                u64 v6 = At<u64>((void*)l0, 0x8);
                u32 v7 = At<u32>((void*)l0, 0x10);
                At<u32>((void*)l1, 0x10) = v7;
                At<u64>((void*)l1, 0x0) = v5;
                At<u64>((void*)l1, 0x8) = v6;
                u64 v8 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x18) = v8;
                u64 v9 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x20) = v9;
                At<u64>((void*)l0, 0x18) = 0x0;
                At<u64>((void*)l0, 0x20) = v4;
                for (;;) {
                    u32 t2 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = (u32)(t2 + 0x1u);
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = At<u64>((void*)l0, 0x28);
                u64 v11 = At<u64>((void*)l0, 0x30);
                u32 v12 = (u32)At<u16>((void*)l0, 0x38);
                At<u16>((void*)l1, 0x38) = (u16)v12;
                At<u64>((void*)l1, 0x28) = v10;
                At<u64>((void*)l1, 0x30) = v11;
                if ((u64)(u64)((u8*)l0 + 0x40) != t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x40;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk18;
            u64 v14 = (u64)(s32)self->mUnk10;
            u64 m10;
            if ((u32)v14 == 0) {
                m10 = v13;
            } else {
                u64 t6 = (u64)(v14 << 6);
                u64 l2 = v13;
                u64 l3 = t6;
                for (;;) {
                    Fn_710082305C(l2);
                    u64 t7 = (u64)(l3 - 0x40ull);
                    if (l3 != 0x40ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x40;
                        u64 nl3 = t7;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v15 = self->mUnk18;
                m10 = v15;
            }
            m13 = m10;
        } else {
            m13 = v1;
        }
        u64 v16 = At<u64>(self, 0x8);
        if (v16 != m13) {
            Fn_Free(m13);
        } else {
            At<void*>(self, 0x8) = self;
        }
        u64 v17 = At<u64>(loc8, 0x0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v17;
    }
}
