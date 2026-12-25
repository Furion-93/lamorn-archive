// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
u64 Fn_71001C9DE4(u64) __asm__("Fn_71001C9DE4");

struct ObjFBBB80 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

u64 InitFBBB80(ObjFBBB80* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5);

// 0x7100FBBB80
u64 InitFBBB80(ObjFBBB80* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x80];
    u64 m0;
    if ((u64)a3 == 0) {
        m0 = (u64)(u64)G_71013C19FC;  // cold
    } else {
        u64 v0 = At<u64>(a3, 0x20);
        u64 r0 = Fn_71001C9DE4(v0);
        m0 = r0;
    }
    u64 v1 = At<u64>((void*)m0, 0x0);
    u64 v2 = At<u64>((void*)m0, 0x8);
    At<u64>(frame, 0x0) = v1;
    At<u64>(frame, 0x8) = v2;
    u64 v3 = (u64)(s32)self->mUnk80;
    u64 m10;
    if ((u32)v3 == 0) {
        m10 = m0;
    } else {
        u64 v4 = self->mUnk88;
        u64 t0 = (u64)((u64)a4 & 0xFFFFFFFFull);
        u64 t1 = (u64)((u64)a5 & 0xFFFFFFFFull);
        u64 t2 = (u64)(v3 << 4);
        u64 m6;
        u64 l0 = m0;
        u64 l1 = t2;
        u64 l2 = (u64)((u64)v4 + 0x8);
        for (;;) {
            u64 v5 = At<u64>((void*)l2, 0x0);
            u64 m4;
            if (v5 == 0) {
                m4 = l0;
            } else {
                u64 v6 = self->mUnk30;
                f32 v7 = At<f32>((void*)l2, -0x8);
                f32 v8 = At<f32>((void*)v6, 0x40);
                u32 v9 = (u32)At<u8>((void*)v6, 0x45);
                u64 m2;
                if (v9 == 0) {
                    u64 v10 = At<u64>((void*)v5, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x28);
                    u64 r1 = ((u64 (*)(u64, void*, void*))v11)(v5, a2, (u8*)self + 0xA0);
                    m2 = r1;
                } else {
                    u32 v12 = At<u32>(a2, 0x0);
                    m2 = (u64)v12;
                }
                u64 v13 = At<u64>((void*)v5, 0x0);
                f32 t3 = v8 + v7;
                At<u32>(frame, 0x3C) = (u32)m2;
                u64 v14 = At<u64>((void*)v13, 0x18);
                u64 r2 = ((u64 (*)(u64, u64, void*, void*, void*, u64, u64, f32, f32))v14)(v5, a1, (frame + 0x3C), (u8*)self + 0xA0, (frame + 0x0), t0, t1, t3, 0.0f);
                m4 = r2;
            }
            u64 t4 = (u64)(l1 - 0x10ull);
            if (l1 != 0x10ull) {
                u64 nl0 = m4;
                u64 nl1 = t4;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m6 = m4;
                break;
            }
        }
        m10 = m6;
    }
    return m10;
}
