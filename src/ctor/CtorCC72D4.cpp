// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101236A94[] __asm__("g_7101236A94");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Finish(u64, u64, u64, u64, f32) __asm__("Fn_71001EC92C");
u64 Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCC72D4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xCC0];
    f32 mUnkCE8;  // 0xCE8
    u8 mPadCEC[0x4];
    f32 mUnkCF0;  // 0xCF0
};

u64 Fn_7100CC72D4(ObjCC72D4* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CC72D4");

// 0x7100CC72D4
u64 Fn_7100CC72D4(ObjCC72D4* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m12;
    u64 m10;
    if ((u32)a2 != 1) {
        void* m9;
        u64 m7;
        if ((u32)a2 == 2) {
            u64 v0 = self->mUnk20;
            u64 r0 = FindEntity4EA1F0(v0, a1);
            u64 m0;
            if (r0 == 0) {
                m0 = r0;
            } else {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7101236A94;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                u64 r1 = PendingCounters_Finish(r0, frame);
                m0 = r1;
            }
            m9 = self;
            m7 = m0;
        } else {
            void* m6;
            u64 m4;
            if ((u32)a2 != 0) {
                m6 = self;
                m4 = (u64)self;
            } else {
                u64 r2 = FindEntity4EA1F0(self->mUnk20, a1);
                u64 m2;
                if (r2 == 0) {
                    m2 = r2;
                } else {
                    At<void*>(frame, 0) = self;
                    At<void*>(frame, 0x8) = G_7101236A94;
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = 0;
                    u64 r3 = Fn_71004EA2D4(r2, frame);
                    m2 = r3;
                }
                m6 = self;
                m4 = m2;
            }
            m9 = m6;
            m7 = m4;
        }
        m12 = m9;
        m10 = m7;
    } else {
        self->mUnkCE8 = self->mUnkCE8 - f0;
        self->mUnkCF0 = self->mUnkCF0 - f0;
        m12 = self;
        m10 = (u64)self;
    }
    u8* v4 = At<u8*>(m12, 0x20);
    u64 v5 = At<u64>(v4, 0xF0);
    u64 v6 = (u64)(s32)At<u32>(v4, 0xE8);
    u64 m24;
    if ((u32)v6 == 0) {
        u64 m13;
        if (v5 == (v5 + (v6 << 2))) {
            m13 = (u64)kNoParam;  // cold
        } else {
            m13 = At<u64>(v4, 0xB0) + (v5 - v5);
        }
        m24 = m13;
    } else {
        u64 m17;
        u64 l0 = v5;
        u64 l1 = v6 << 2;
        for (;;) {
            u32 v8 = At<u32>(l0, 0);
            if (v8 == 0xE7D5ED8Bu) {
                u64 t6 = (u64)&((f32*)(v5))[v6];
                if (l0 == t6) {
                    m17 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m17 = At<u64>(v4, 0xB0) + (l0 - v5);
                    break;
                }
            } else {
                u64 t9 = l1 - 4;
                if (l1 == 4) {
                    m17 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t9;
            }
        }
        m24 = m17;
    }
    u32 v10 = At<u32>(m24, 0);
    u64 m36;
    if ((u32)(v10 + 1) == 0) {
        m36 = m10;
    } else {
        u8* t11 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v10 & 0x1FFFFull)));
        u8* t12 = (u8*)((u64)(t11) + 0x570160ull);
        u64 v11 = At<u64>(t12, 0);
        u64 m34;
        if (v11 == 0) {
            m34 = m10;
        } else {
            u32 v12 = At<u32>(v11, 0x18);
            u64 m32;
            if (v12 != v10) {
                m32 = m10;
            } else {
                u32 v13 = At<u8>(v11, 0x1C);
                u64 m30;
                if ((v13 & 6) != 2) {
                    m30 = m10;
                } else {
                    u64 r4 = ((u64 (*)(u64))VtableEntry(v11, 0x10))(v11);
                    u64 m28;
                    if ((u32)r4 != 0xE7D5ED8Bu) {
                        m28 = r4;
                    } else {
                        u64 v16 = At<u64>(v11, 0x208);
                        u64 r5 = Finish(v16, a1, (u64)(u32)a2, a3, f0);
                        m28 = r5;
                    }
                    m30 = m28;
                }
                m32 = m30;
            }
            m34 = m32;
        }
        m36 = m34;
    }
    return m36;
}
