// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71006A22B8(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_71006A22B8");
void Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_71007D6670(void*, void*, void*) __asm__("Fn_71007D6670");

struct ObjF846A8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x134];
    u32 mUnk16C;  // 0x16C
};

u32 InitF846A8(ObjF846A8* self, u8* a1);

// 0x7100F846A8
u32 InitF846A8(ObjF846A8* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m1;
        if (v1 == t0) {
            m1 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m1 = t2;
        }
        m10 = m1;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x228A335Du) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m10 = m4;
    }
    u32 v6 = At<u32>((void*)m10, 0x0);
    self->mUnk16C = v6;
    if ((u32)(v6 + 0x1u) == 0) {
        Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        u64 v7 = self->mUnk30;
        u32 v8 = (u32)At<u8>((void*)v7, 0x28);
        u64 t8 = (u64)((v0 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v0 + 0x18));
        u32 v9 = At<u32>((void*)t8, 0x0);
        Fn_71006A22B8((u8*)self + 0x38, a1, (u64)v9, 0xFFFFFFFF, (u64)v8, 0.0f, 3.4028234663852886e+38f);
        At<u64>(frame, 0x8) = 0x0;
        At<u32>(frame, 0x0) = 0x1;
        Fn_71007D6670(self, a1, (frame + 0x0));
    }
    return 0x0;
}
