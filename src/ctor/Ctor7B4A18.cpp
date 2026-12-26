// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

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
    u64 r0 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0xD8))(self);
    u8* v2 = (u8*)self->mUnk00;
    At<u64>(frame, 0x20) = r0;
    u64 r1 = ((u64 (*)(void*))At<u64>(v2, 0xB8))(self);
    At<u8>(frame, 0x29) = 0;
    At<u8>(frame, 0x28) = (u8)((u32)r1 & 1);
    u32 v4 = At<u32>(a2, 0);
    u32 m19;
    u32 m21;
    if (v4 == G_71013CB294) {
        m19 = 0;
        m21 = 0;
    } else {
        u64 r2 = Fn_71007B4BBC(self, a1, a3);
        At<u64>(frame, 0) = r2;
        u64 v6 = self->mUnk08;
        Pair2 p3 = ((Pair2 (*)(u64))VtableEntry(v6, 0x58))(v6);
        u8* r3 = (u8*)(p3.x);
        u64 y3 = p3.y;
        u64 v9 = (u64)(s32)At<u32>(r3, 0);
        u32 m14;
        u32 m16;
        if ((u32)v9 == 0) {
            m14 = 0;
            m16 = 0;
        } else {
            u8* v10 = At<u8*>(r3, 0x8);
            u32 m7;
            u32 m9;
            u64 l0 = y3;
            u64 l1 = 0;
            u64 l2 = v9 << 4;
            u64 l3 = 0;
            u64 l4 = (u64)v10 + 0x8;
            for (;;) {
                u64 v11 = At<u64>(l4, 0);
                u8* r4 = (u8*)(((u64 (*)(u64))VtableEntry(v11, 0x20))(v11));
                u64 v14 = At<u64>(r4, 0x8);
                u8* r5 = (u8*)(((u64 (*)(u64))VtableEntry(v14, 0x38))(v14));
                u32 v17 = At<u32>(r5, 0);
                u64 v18 = At<u64>(l4, 0);
                u32 v19 = At<u32>(a2, 0);
                u64 r6 = ((u64 (*)(u64))VtableEntry(v18, 0x18))(v18);
                u8* v22 = At<u8*>(r6, 0);
                u64 m2;
                u32 m3;
                u32 m4;
                if (v17 == v19) {
                    Pair2 p7 = ((Pair2 (*)(u64, void*, void*))At<u64>(v22, 0x50))(r6, frame + 0x8, frame);
                    u64 y7 = p7.y;
                    u32 m0;
                    if ((((u32)p7.x >> 0) & 1) == 0) {
                        u32 t2 = (u32)(((u32)((u32)l1 & 0xFFu) != 0) ? 1 : 0);
                        m0 = t2;
                    } else {
                        m0 = 1;
                    }
                    m2 = y7;
                    m3 = m0;
                    m4 = 1;
                } else {
                    u64 v24 = At<u64>(v22, 0x80);
                    Pair2 p8 = ((Pair2 (*)(u64, void*, void*, void*))v24)(r6, frame + 0x8, a2, frame);
                    u64 r8 = p8.x;
                    u32 t5 = (u32)(((u32)(((u32)r8 | (u32)l1) & 0xFFu) != 0) ? 1 : 0);
                    u32 t6 = (u32)((((u32)((u32)l3 & 0xFFu) == 0) ? ((u32)r8 & 0xFFFFu) > 0xFFu : 1) ? 1 : 0);
                    m2 = p8.y;
                    m3 = t5;
                    m4 = t6;
                }
                u64 t7 = l2 - 0x10ull;
                if (l2 == 0x10ull) {
                    m7 = m3;
                    m9 = m4;
                    break;
                }
                l0 = m2;
                l1 = (u64)m3;
                l2 = t7;
                l3 = (u64)m4;
                l4 = (u64)l4 + 0x10;
            }
            m14 = m7;
            m16 = m9;
        }
        m19 = m14;
        m21 = m16;
    }
    Fn_71000C45E0(frame + 0x8);
    return m19 | (m21 << 8);
}
