// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE978[] __asm__("g_71013BE978");
extern u8 G_71019C343C[] __asm__("g_71019C343C");
void Fn_71009E9C40(void*, u64, u64) __asm__("Fn_71009E9C40");

struct ObjF735F4 {
    u8 mData[1];
};

void InitF735F4(ObjF735F4* self, u64 a1, u8* a2, u8* a3);

// 0x7100F735F4
void InitF735F4(ObjF735F4* self, u64 a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x80);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u32 v2 = At<u32>(a3, 0x0);
    if (!((r0 != 0x0ull) ? v2 == 0x0u : 1)) {
        u64 v3 = (u64)(s32)At<u32>(a3, 0x48);
        if (!((u32)v3 == 0)) {
            u64 t0 = (u64)(v3 + (v3 << 3));
            u32 v4 = At<u32>((void*)r0, 0x0);
            u64 v5 = At<u64>(a3, 0x968);
            u64 t1 = (u64)(t0 << 4);
            f32 v6 = At<f32>(G_71013BE978, 0);
            u64 l0 = v5;
            u64 l1 = t1;
            for (;;) {  // warm
                u32 v7 = At<u32>((void*)l0, 0x30);  // warm
                u64 t2 = (u64)((v7 != v4) ? l0 : (u64)(u64)((u8*)l0 + 0x48));  // warm
                u32 v8 = (u32)At<u8>((void*)t2, 0x44);  // warm
                u64 t3 = (u64)(t2 + 0x38ull);  // warm
                u64 t4 = (u64)(t2 + 0x8ull);  // warm
                u32 v9 = At<u32>((void*)t2, 0x1C);  // warm
                u32 v10 = At<u32>(G_71019C343C, 0);  // warm
                u64 t5 = (u64)((v8 == 0x0u) ? t4 : t3);  // warm
                if (v9 != v10) {  // warm
                    u32 v11 = At<u32>(G_71019C343C, 0x28);  // warm
                    if (!(v9 == v11)) {  // warm
                        u32 v12 = At<u32>(G_71019C343C, 0x14);  // warm
                        if (!(v9 == v12)) {  // warm
                            f32 v13 = At<f32>((void*)t5, 0x4);  // warm
                            if (v13 > v6) {  // warm
                                Fn_71009E9C40(self, a1, 0x2);  // warm
                            }
                        }
                    }
                } else {
                    Fn_71009E9C40(self, a1, 0x2);  // warm
                }
                u64 t6 = (u64)(l1 - 0x90ull);  // warm
                if (l1 != 0x90ull) {  // warm
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;  // cold
                    u64 nl1 = t6;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    break;  // warm
                }
            }
        }
    }
}
