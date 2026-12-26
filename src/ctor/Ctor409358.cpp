// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100409CD8(void*, u64, u64) __asm__("Fn_7100409CD8");
Pair2 Fn_7100409DCC(void*, u64, u64) __asm__("Fn_7100409DCC");
u64 Fn_710040A3C8(void*, u64, u64) __asm__("Fn_710040A3C8");

struct Obj409358 {
    u8 mPad00[0x34];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x1B];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x10];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x18];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

u32 Init409358(Obj409358* self, u64 a1, f32 f0);

// 0x7100409358
[[gnu::cold]] u32 Init409358(Obj409358* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk98;
    u64 t0 = (s64)(u64)a1 >> 1;
    u64 t2 = (u64)(((s64)t0 < (s64)(v0 >> 1)) ? t0 : (v0 >> 1));
    u64 t3 = (u64)(((s64)v0 > (s64)0) ? t2 : t0);
    u64 m0;
    f32 l0 = f0;
    u64 l1 = (u64)self;
    for (;;) {
        u64 v1 = self->mUnk58;
        u64 v2 = self->mUnk68;
        u64 t4 = v2 + v1;
        u64 v3 = self->mUnk78;
        u64 r0 = Fn_710040A3C8(self, t4 + v3, t3);
        if ((((u32)r0 >> 0) & 1) != 0) {
            l1 = r0;
            continue;
        }
        m0 = r0;
        break;
    }
    u64 m2;
    u64 m3;
    u64 l2 = m0;
    for (;;) {
        u64 v4 = self->mUnk68;
        u64 v5 = self->mUnk78;
        Pair2 p1 = Fn_7100409DCC(self, v5 + v4, t3);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        if ((((u32)r1 >> 0) & 1) != 0) {
            l2 = r1;
            continue;
        }
        m2 = r1;
        m3 = y1;
        break;
    }
    u64 m6;
    u64 l3 = m2;
    u64 l4 = m3;
    for (;;) {
        u64 v6 = self->mUnkB8;
        if (v6 == 0) {
            m6 = v6;
            break;
        }
        u64 v7 = self->mUnk78;
        u64 v8 = self->mUnk90;
        u64 v9 = self->mUnkC0;
        u64 m4;
        if (v9 == 0) {
            m4 = v6;
        } else {
            ((void (*)(u64))VtableEntry(v9, 0x10))(v9);
            m4 = self->mUnkB8;
        }
        Pair2 p3 = ((Pair2 (*)(u64, u64, u64, u64))VtableEntry(m4, 0x20))(m4, v7, v8 + t3, v8);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        if ((((u32)r3 >> 0) & 1) != 0) {
            l3 = r3;
            l4 = y3;
            continue;
        }
        m6 = r3;
        break;
    }
    u64 m8;
    u64 m9;
    u64 l5 = m6;
    for (;;) {
        u64 v15 = self->mUnk68;
        u64 v16 = self->mUnk78;
        Pair2 p4 = Fn_7100409CD8(self, v16 + v15, t3);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        if ((((u32)r4 >> 0) & 1) != 0) {
            l5 = r4;
            continue;
        }
        m8 = r4;
        m9 = y4;
        break;
    }
    u64 m14;
    u64 l6 = m8;
    u64 l7 = m9;
    for (;;) {
        u64 v17 = self->mUnk78;
        u64 v18 = self->mUnkD0;
        if (v18 == 0) {
            m14 = v17;
            break;
        }
        u64 v19 = self->mUnk98;
        u64 v20 = self->mUnkD8;
        u64 m10;
        if (v20 == 0) {
            m10 = v18;
        } else {
            ((void (*)(u64))VtableEntry(v20, 0x10))(v20);
            m10 = self->mUnkD0;
        }
        Pair2 p6 = ((Pair2 (*)(u64, u64, u64, u64))VtableEntry(m10, 0x20))(m10, v17, t3, v19);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        if ((((u32)r6 >> 0) & 1) != 0) {
            l6 = r6;
            l7 = y6;
            continue;
        }
        m14 = self->mUnk78;
        break;
    }
    u32 v27 = self->mUnk34;
    u64 t9 = m14 + (u64)a1;
    self->mUnk50 = t3;
    self->mUnk78 = t9;
    u32 m30;
    if (v27 != 0) {
        u64 v28 = self->mUnkB8;
        if (v28 != 0) {
            ((void (*)(u64))VtableEntry(v28, 0x40))(v28);
        }
        u64 v31 = self->mUnkD0;
        u32 m19;
        if (v31 == 0) {
            m19 = 0;  // cold
        } else {
            u64 r8 = (u64)((void* (*)(u64))VtableEntry(v31, 0x40))(v31);
            m19 = (u32)r8 ^ 1;
        }
        m30 = m19;
    } else {
        u64 v34 = self->mUnk70;
        u32 m27;
        if ((s64)t9 >= (s64)(u64)((u64)v34 + 0xF4240)) {
            m27 = 0;  // cold
        } else {
            u64 v35 = self->mUnkB8;
            if (v35 != 0) {
                ((void (*)(u64))VtableEntry(v35, 0x40))(v35);
            }
            u64 v38 = self->mUnkD0;
            u32 m24;
            if (v38 == 0) {
                m24 = 0;  // cold
            } else {
                u64 r10 = ((u64 (*)(u64))VtableEntry(v38, 0x40))(v38);
                m24 = (u32)r10 ^ 1;
            }
            m27 = m24;
        }
        m30 = m27;
    }
    return m30 & 1;
}
