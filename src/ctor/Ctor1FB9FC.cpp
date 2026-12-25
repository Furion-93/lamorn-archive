// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001FBAF0(u64, u64) __asm__("Fn_71001FBAF0");
void Fn_71001FBD80(void*, u64) __asm__("Fn_71001FBD80");
u64 Fn_71001FBE10(u64) __asm__("Fn_71001FBE10");
u64 Fn_7100480868(u64) __asm__("Fn_7100480868");
u64 Fn_AssetReady75D580_IsReady(u64) __asm__("_ZN16AssetReady75D5807IsReadyEv");

struct Obj1FB9FC {
    u8 mPad0[0x70];
    u64 mUnk70;  // 0x70
};

void Init1FB9FC(Obj1FB9FC* self, u64 a1);

// 0x71001FB9FC
void Init1FB9FC(Obj1FB9FC* self, u64 a1) {
    u64 v0 = self->mUnk70;
    u64 m5;
    if (v0 == 0) {
        u64 r0 = Fn_71001FBE10(0x0);  // warm 300
        Fn_71001FBD80((u8*)self + 0x70, r0);  // warm 300
        u64 v1 = self->mUnk70;  // warm 300
        m5 = v1;  // warm 300
    } else {
        m5 = v0;
    }
    Fn_71001FBAF0(a1, m5);
    u32 v2 = At<u32>((void*)m5, 0x0);
    if (v2 != 0) {
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 v3 = At<u64>((void*)m5, 0x38);
            u64 t0 = (u64)(l1 >> 3);
            u64 t1 = (u64)(t0 & 0x1FFFFFFFFFFFFFFCull);
            u64 t2 = (u64)((u8*)v3) + t1;
            u32 v4 = At<u32>((void*)t2, 0x0);
            u32 t3 = (u32)(v4 >> ((u32)l1 & 31));
            if (!(((t3 >> 0) & 1) == 0)) {
                u64 t4 = (u64)((u8*)m5) + 0x8C60ull;
                u64 v5 = At<u64>((void*)t4, 0x0);
                u64 t5 = (u64)(v5 + l0);
                u32 v6 = (u32)At<u8>((void*)t5, 0xF8);
                if (!(v6 == 0)) {
                    u32 v7 = (u32)At<u8>((void*)t5, 0xD8);
                    u64 v8 = At<u64>((void*)t5, 0xF0);
                    if (!((v7 != 0x0u) ? v8 != 0x0ull : 0)) {
                        u64 t6 = (u64)(t5 + 0xE0ull);
                        u64 r3 = Fn_7100480868(t6);
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            u64 v9 = At<u64>((void*)t5, 0xF0);  // cold
                            u64 r4 = Fn_AssetReady75D580_IsReady(v9);  // cold
                            if (!((((u32)r4 >> 0) & 1) == 0)) {  // cold
                                At<u8>((void*)t5, 0xD8) = 0x1;
                            }
                        }
                    }
                }
            }
            u32 v10 = At<u32>((void*)m5, 0x0);
            if ((u64)(u64)((u8*)l1 + 0x1) >= (u64)v10) {
                break;
            } else {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x118;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
    }
}
