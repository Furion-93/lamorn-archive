// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710005C9F8(u64, void*, void*) __asm__("Fn_710005C9F8") NOCAPTURE;

struct ObjD0AA50 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitD0AA50(ObjD0AA50* self, u8* a1, u64 a2);

// 0x7100D0AA50
u32 InitD0AA50(ObjD0AA50* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    At<u8>(frame, 0x14) = 0;
    void* m36;
    u64 m31;
    u32 m37;
    f32 m30;
    void* m34;
    if ((((u32)a2 >> 0) & 1) == 0) {
        m36 = self;
        m31 = (u64)self;
        m37 = 0;
        m30 = 0.0f;
        m34 = a1;
    } else {
        u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a1, 0x18))(a1));
        u64 r1 = ((u64 (*)(void*))VtableEntry(a1, 0x18))(a1);
        u32 v5 = At<u32>((u8*)self->mUnk08, 0x38);
        u32 m19;
        f32 m17;
        if (v5 != 2) {
            u32 m8;
            f32 m6;
            if (v5 != 3) {
                m8 = 0;
                m6 = 0.0f;
            } else {
                f32 v6 = At<f32>(r1, 0x108);
                u32 v7 = At<u8>(r1, 0x10C);
                u32 m4;
                if ((u64)(frame) == (u64)((u8*)r1 + 0xF0)) {
                    m4 = 0;
                } else {
                    u32 v8 = At<u8>(r1, 0x104);
                    u32 m2;
                    if (v8 != 0) {
                        u64 v9 = At<u64>(r1, 0xF0);
                        u64 v10 = At<u64>(r1, 0xF8);
                        u32 v11 = At<u32>(r1, 0x100);
                        At<u64>(frame, 0) = v9;
                        At<u64>(frame, 0x8) = v10;
                        At<u32>(frame, 0x10) = v11;
                        m2 = 1;
                    } else {
                        m2 = 0;
                    }
                    At<u8>(frame, 0x14) = (u8)m2;
                    m4 = m2;
                }
                u32 m5 = v7 != 0 ? m4 != 0 : 0;
                m8 = m5;
                m6 = v6;
            }
            m19 = m8;
            m17 = m6;
        } else {
            f32 v12 = At<f32>(r0, 0xE8);
            u32 v13 = At<u8>(r0, 0xEC);
            u32 m15;
            if ((u64)(frame) == (u64)(r0 + 0xD0)) {
                m15 = 0;
            } else {
                u32 v14 = At<u8>(r0, 0xE4);
                u32 m13;
                if (v14 == 0) {
                    m13 = 0;
                } else {
                    u64 v16 = At<u64>(r0, 0xD8);
                    u32 v17 = At<u32>(r0, 0xE0);
                    At<u64>(frame, 0) = At<u64>(r0, 0xD0);
                    At<u64>(frame, 0x8) = v16;
                    At<u32>(frame, 0x10) = v17;
                    m13 = 1;
                }
                At<u8>(frame, 0x14) = (u8)m13;
                m15 = m13;
            }
            u32 m16 = v13 != 0 ? m15 != 0 : 0;
            m19 = m16;
            m17 = v12;
        }
        m36 = self;
        m31 = r1;
        m37 = m19;
        m30 = m17;
        m34 = a1;
    }
    u32 v18 = At<u32>(m36, 0x18);
    u64 m83;
    if ((s32)v18 < (s32)1) {
        m83 = 0;
    } else {
        u64 m67;
        u64 l0 = m31;
        u64 l1 = (u64)m37;
        u64 l2 = (u64)v18 + 1;
        u64 l3 = 0;
        u64 l4 = v18 - 1;
        for (;;) {
            u64 t4 = At<u64>(m36, 0x30) + (u64)(u32)l4 * (u64)(u32)0x38u;
            u64 m56;
            u64 m58;
            u64 m59;
            if ((((u32)l1 >> 0) & 1) != 0) {
                u8* t5 = (u8*)((u64)(At<u8*>(m36, 0x20)) + ((u64)(u32)l4 << 2));
                f32 v21 = At<f32>(t5, 0);
                u64 m48;
                u64 m50;
                u64 m51;
                if (!(v21 <= m30)) {
                    At<u8>(frame, 0x2C) = 0;
                    u64 r2 = Fn_710005C9F8(t4, m34, frame + 0x18);
                    m48 = r2;
                    m50 = l1;
                    m51 = l3;
                } else {
                    u64 r3 = Fn_710005C9F8(t4, m34, frame);
                    m48 = r3;
                    m50 = 0;
                    m51 = 1;
                }
                m56 = m48;
                m58 = m50;
                m59 = m51;
            } else {
                At<u8>(frame, 0x2C) = 0;
                u64 r4 = Fn_710005C9F8(t4, m34, frame + 0x18);
                m56 = r4;
                m58 = l1;
                m59 = l3;
            }
            u32 t6 = (u32)l4 - 1;
            if ((s64)(u64)((u8*)l2 - 1) > (s64)1) {
                l0 = m56;
                l1 = m58;
                l2 = (u64)l2 - 1;
                l3 = m59;
                l4 = (u64)t6;
                continue;
            }
            m67 = m59;
            break;
        }
        m83 = m67;
    }
    return (u32)m83 & 1;
}
