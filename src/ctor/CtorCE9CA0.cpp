// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100665BD0[] __asm__("g_7100665BD0");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Finish(u64, u64, u32, u64, f32) __asm__("Fn_71001EC92C");
u64 Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCE9CA0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1DC];
    u8 mUnk204;  // 0x204
};

u64 Fn_7100CE9CA0(ObjCE9CA0* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CE9CA0");

// 0x7100CE9CA0
u64 Fn_7100CE9CA0(ObjCE9CA0* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m9;
    u64 m7;
    if ((u32)a2 == 2) {
        u64 r0 = FindEntity4EA1F0(self->mUnk20, a1);  // count 400
        u64 m0;  // count 400
        if (r0 == 0) {  // count 400
            m0 = r0;
        } else {  // count 400
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_7100665BD0;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            u64 r1 = PendingCounters_Finish(r0, frame);
            m0 = r1;
        }
        m9 = self;  // count 400
        m7 = m0;  // count 400
    } else {
        void* m6;
        u64 m4;
        if ((u32)a2 == 0) {
            u64 v1 = self->mUnk20;
            self->mUnk204 = 0;
            u64 r2 = FindEntity4EA1F0(v1, a1);
            u64 m2;
            if (r2 == 0) {
                m2 = r2;
            } else {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7100665BD0;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                u64 r3 = Fn_71004EA2D4(r2, frame);
                m2 = r3;
            }
            m6 = self;
            m4 = m2;
        } else {
            m6 = self;
            m4 = (u64)self;
        }
        m9 = m6;
        m7 = m4;
    }
    u8* v2 = At<u8*>(m9, 0x20);
    u64 v3 = At<u64>(v2, 0xF0);
    u64 v4 = (u64)(s32)At<u32>(v2, 0xE8);
    u64 m21;
    if ((u32)v4 == 0) {
        u64 m10;
        if (v3 == (v3 + (v4 << 2))) {
            m10 = (u64)kNoParam;  // cold
        } else {
            m10 = At<u64>(v2, 0xB0) + (v3 - v3);
        }
        m21 = m10;
    } else {
        u64 m14;
        u64 l0 = v3;
        u64 l1 = v4 << 2;
        for (;;) {
            u32 v6 = At<u32>(l0, 0);
            if (v6 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v3))[v4];
                if (l0 == t4) {
                    m14 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m14 = At<u64>(v2, 0xB0) + (l0 - v3);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m14 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m21 = m14;
    }
    u32 v8 = At<u32>(m21, 0);
    u64 m33;
    if ((u32)(v8 + 1) == 0) {
        m33 = m7;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v8 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v9 = At<u64>(t10, 0);
        u64 m31;
        if (v9 == 0) {
            m31 = m7;
        } else {
            u32 v10 = At<u32>(v9, 0x18);
            u64 m29;
            if (v10 != v8) {
                m29 = m7;
            } else {
                u32 v11 = At<u8>(v9, 0x1C);
                u64 m27;
                if ((v11 & 6) != 2) {
                    m27 = m7;
                } else {
                    u64 r4 = ((u64 (*)(u64))VtableEntry(v9, 0x10))(v9);
                    u64 m25;
                    if ((u32)r4 != 0xE7D5ED8Bu) {
                        m25 = r4;
                    } else {
                        u64 v14 = At<u64>(v9, 0x208);
                        u64 r5 = Finish(v14, a1, (u64)(u32)a2, a3, f0);
                        m25 = r5;
                    }
                    m27 = m25;
                }
                m29 = m27;
            }
            m31 = m29;
        }
        m33 = m31;
    }
    return m33;
}
