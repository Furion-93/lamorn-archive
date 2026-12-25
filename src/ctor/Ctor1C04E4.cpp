// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj1C04E4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u8 mUnk98;  // 0x98
};

u64 Fn_71001C04E4(Obj1C04E4* self) __asm__("Fn_71001C04E4");

// 0x71001C04E4
u64 Fn_71001C04E4(Obj1C04E4* self) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk98;
    u64 v2 = self->mUnk48;
    u32 t1 = (u32)(((t0 == 0xD8u) ? v1 != 0x0u : 0) ? 1 : 0);
    u64 m4;
    if (v2 == 0) {
        m4 = v2;
    } else {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r0 = ((u64 (*)(u64, void*, u32))v4)(v2, (u8*)self + 0x40, (u64)t1);
        m4 = r0;
    }
    u64 v5 = self->mUnk80;
    u64 m38;
    if (v5 == 0) {
        m38 = m4;
    } else {
        u32 v6 = (u32)At<u8>((void*)v5, 0x48);
        u32 t2 = (u32)(((u32)(v6 & 0x2u) == 0) ? 1 : 0);
        u32 t3 = (u32)(t1 ^ t2);
        u64 m29;
        if (((t3 >> 0) & 1) == 0) {
            u32 t4 = (u32)(v6 & 0xFFFFFFFDu);  // cold
            u32 t5 = (u32)((t1 != 0x0u) ? 0x2u : 0x0u);  // cold
            u32 t6 = (u32)(t4 | t5);  // cold
            At<u8>((void*)v5, 0x48) = (u8)t6;  // cold
            u64 m20;  // cold
            if (((v6 >> 2) & 1) != 0) {  // cold
                m20 = m4;  // cold
            } else {  // cold
                u32 t7 = (u32)(t6 & 0x3u);  // cold
                u64 m11;  // cold
                if (t7 != 0x3u) {  // cold
                    m11 = m4;  // cold
                } else {  // cold
                    u64 v7 = At<u64>((void*)v5, 0x28);  // cold
                    u64 l0 = v7;  // cold
                    for (;;) {  // cold
                        u64 v8 = At<u64>((void*)l0, 0x0);  // cold
                        if (v8 != 0) {  // cold
                            l0 = v8;  // cold
                            continue;  // cold
                        } else {  // cold
                            break;  // cold
                        }
                    }
                    Fn_nn_os((u8*)l0 + 0x78);  // cold
                    u64 v9 = At<u64>((void*)l0, 0x30);  // cold
                    At<u64>((void*)v5, 0x18) = v9;  // cold
                    At<u64>((void*)v5, 0x20) = 0x0;  // cold
                    if (!(v9 == 0)) {  // cold
                        At<u64>((void*)v9, 0x20) = v5;  // cold
                    }
                    u64 v10 = At<u64>((void*)l0, 0x38);  // cold
                    At<void*>((void*)l0, 0x38) = (u8*)v10 + 0x1;  // cold
                    u64 v11 = At<u64>((void*)l0, 0x28);  // cold
                    if (v11 == 0) {  // cold
                        At<u64>((void*)l0, 0x28) = v5;  // cold
                    }
                    u64 v12 = At<u64>((void*)l0, 0x30);  // cold
                    if (!(v12 != v9)) {  // cold
                        At<u64>((void*)l0, 0x30) = v5;  // cold
                    }
                    u64 r2 = Fn_7100063580(l0);  // cold
                    u64 v13 = At<u64>((void*)r2, 0x0);  // cold
                    Fn_71001C0B60(v13, (u8*)v5 + 0x38);  // cold
                    u64 r4 = Fn_nn_os_3((u8*)l0 + 0x78);  // cold
                    u32 v14 = (u32)At<u8>((void*)v5, 0x48);  // cold
                    u32 t8 = (u32)(v14 | 0x4u);  // cold
                    At<u8>((void*)v5, 0x48) = (u8)t8;  // cold
                    m11 = r4;  // cold
                }
                m20 = m11;  // cold
            }
            m29 = m20;  // cold
        } else {
            m29 = m4;
        }
        m38 = m29;
    }
    return m38;
}
