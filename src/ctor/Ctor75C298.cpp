// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_OwnedTriple7654A0_Release(u64) __asm__("_ZN17OwnedTriple7654A07ReleaseEv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj75C298 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710075C298(Obj75C298* self, u64 a1) __asm__("Fn_710075C298");

// 0x710075C298
void Fn_710075C298(Obj75C298* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 3));  // cold
        u64 t1 = (u64)(t0 << 3);  // cold
        u64 m2;  // cold
        if (t1 == 0) {  // cold
            m2 = 0x0;  // cold
        } else {  // cold
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
            m2 = r0;  // cold
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 m15;  // cold
        if ((u32)v2 == 0) {  // cold
            m15 = v1;  // cold
        } else {  // cold
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x48u);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = m2;  // cold
            for (;;) {  // cold
                At<Copy4<28>>((void*)l1, 0x0) = At<Copy4<28>>((void*)l0, 0x0);  // cold
                u64 v7 = At<u64>((void*)l0, 0x20);  // cold
                At<u64>((void*)l0, 0x20) = 0x0;  // cold
                At<u64>((void*)l1, 0x20) = v7;  // cold
                u64 v8 = At<u64>((void*)l0, 0x28);  // cold
                At<u64>((void*)l0, 0x28) = 0x0;  // cold
                At<u64>((void*)l1, 0x28) = v8;  // cold
                u64 v9 = At<u64>((void*)l0, 0x30);  // cold
                At<u64>((void*)l0, 0x30) = 0x0;  // cold
                At<u64>((void*)l1, 0x30) = v9;  // cold
                u64 v10 = At<u64>((void*)l0, 0x38);  // cold
                u64 v11 = At<u64>((void*)l0, 0x3E);  // cold
                At<u64>((void*)l1, 0x3E) = v11;  // cold
                At<u64>((void*)l1, 0x38) = v10;  // cold
                if ((u8*)((u8*)l0 + 0x48) != (u8*)t2) {  // cold
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x48;  // cold
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x48;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {  // cold
                    break;  // cold
                }
            }
            u64 v12 = self->mUnk08;  // cold
            u64 v13 = (u64)(s32)self->mUnk00;  // cold
            u64 m12;  // cold
            if ((u32)v13 == 0) {  // cold
                m12 = v12;  // cold
            } else {  // cold
                u64 t3 = (u64)(v13 + (v13 << 3));  // cold
                u64 t4 = (u64)(t3 << 3);  // cold
                u64 l3 = v12;  // cold
                u64 l4 = t4;  // cold
                for (;;) {  // cold
                    Fn_OwnedTriple7654A0_Release(l3);  // cold
                    u64 t5 = (u64)(l4 - 0x48ull);  // cold
                    if (l4 != 0x48ull) {  // cold
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x48;  // cold
                        u64 nl4 = t5;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        continue;  // cold
                    } else {  // cold
                        break;  // cold
                    }
                }
                u64 v14 = self->mUnk08;  // cold
                m12 = v14;  // cold
            }
            m15 = m12;  // cold
        }
        Fn_Free(m15);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
    }
}
