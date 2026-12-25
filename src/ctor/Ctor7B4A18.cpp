// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71017FED38[] __asm__("g_71017FED38");
void Fn_71000C45E0(void*) __asm__("Fn_71000C45E0");
u64 Fn_71007B4BBC(void*, u64, u64) __asm__("Fn_71007B4BBC");

struct Obj7B4A18 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Init7B4A18(Obj7B4A18* self, u64 a1, u8* a2, u64 a3);

// 0x71007B4A18
u32 Init7B4A18(Obj7B4A18* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    At<u64>(frame, 0x18) = a1;
    At<void*>(frame, 0x8) = G_71017FED38;
    At<void*>(frame, 0x10) = self;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xD8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 v2 = self->mUnk00;
    At<u64>(frame, 0x20) = r0;
    u64 v3 = At<u64>((void*)v2, 0xB8);
    u64 r1 = ((u64 (*)(void*))v3)(self);
    u32 t0 = (u32)((u32)r1 & 0x1u);
    At<u8>(frame, 0x29) = 0x0;
    At<u8>(frame, 0x28) = (u8)t0;
    u32 v4 = At<u32>(a2, 0x0);
    u32 v5 = G_71013CB294;
    u32 m19;
    u32 m21;
    if (v4 == v5) {
        m19 = 0x0;
        m21 = 0x0;
    } else {
        u64 r2 = Fn_71007B4BBC(self, a1, a3);
        At<u64>(frame, 0x0) = r2;
        u64 v6 = self->mUnk08;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x58);
        Pair2 p3 = ((Pair2 (*)(u64))v8)(v6);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 v9 = (u64)(s32)At<u32>((void*)r3, 0x0);
        u32 m14;
        u32 m16;
        if ((u32)v9 == 0) {
            m14 = 0x0;
            m16 = 0x0;
        } else {
            u64 v10 = At<u64>((void*)r3, 0x8);
            u64 t1 = (u64)(v9 << 4);
            u32 m7;
            u32 m9;
            u64 l0 = y3;
            u64 l1 = 0x0;
            u64 l2 = t1;
            u64 l3 = 0x0;
            u64 l4 = (u64)(u64)(u8*)v10 + 0x8;
            for (;;) {
                u64 v11 = At<u64>((void*)l4, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x20);
                u64 r4 = ((u64 (*)(u64))v13)(v11);
                u64 v14 = At<u64>((void*)r4, 0x8);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x38);
                u64 r5 = ((u64 (*)(u64))v16)(v14);
                u32 v17 = At<u32>((void*)r5, 0x0);
                u64 v18 = At<u64>((void*)l4, 0x0);
                u32 v19 = At<u32>(a2, 0x0);
                u64 v20 = At<u64>((void*)v18, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x18);
                u64 r6 = ((u64 (*)(u64))v21)(v18);
                u64 v22 = At<u64>((void*)r6, 0x0);
                u64 m2;
                u32 m3;
                u32 m4;
                if (v17 == v19) {
                    u64 v23 = At<u64>((void*)v22, 0x50);
                    Pair2 p7 = ((Pair2 (*)(u64, void*, void*))v23)(r6, (frame + 0x8), (frame + 0x0));
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u32 m0;
                    if ((((u32)r7 >> 0) & 1) == 0) {
                        u32 t2 = (u32)(((u32)((u32)l1 & 0xFFu) != 0) ? 1 : 0);
                        m0 = t2;
                    } else {
                        m0 = 0x1;
                    }
                    m2 = y7;
                    m3 = m0;
                    m4 = 0x1;
                } else {
                    u64 v24 = At<u64>((void*)v22, 0x80);
                    Pair2 p8 = ((Pair2 (*)(u64, void*, void*, void*))v24)(r6, (frame + 0x8), a2, (frame + 0x0));
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u32 t3 = (u32)((u32)r8 | (u32)l1);
                    u32 t4 = (u32)((u32)r8 & 0xFFFFu);
                    u32 t5 = (u32)(((u32)(t3 & 0xFFu) != 0) ? 1 : 0);
                    u32 t6 = (u32)((((u32)((u32)l3 & 0xFFu) == 0) ? t4 > 0xFFu : 1) ? 1 : 0);
                    m2 = y8;
                    m3 = t5;
                    m4 = t6;
                }
                u64 t7 = (u64)(l2 - 0x10ull);
                if (l2 != 0x10ull) {
                    u64 nl0 = m2;
                    u64 nl1 = (u64)m3;
                    u64 nl2 = t7;
                    u64 nl3 = (u64)m4;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m7 = m3;
                    m9 = m4;
                    break;
                }
            }
            m14 = m7;
            m16 = m9;
        }
        m19 = m14;
        m21 = m16;
    }
    Fn_71000C45E0((frame + 0x8));
    u32 t8 = (u32)(m19 | (m21 << 8));
    return t8;
}
