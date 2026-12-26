// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_7100CCF4B0[] __asm__("g_7100CCF4B0");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Finish(u64, u64, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");
u64 Fn_71001ECBA0(u64, u64, u32, f32) __asm__("Fn_71001ECBA0");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCCF550 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100CCF550(ObjCCF550* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CCF550");

// 0x7100CCF550
u64 Fn_7100CCF550(ObjCCF550* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    if ((u32)a2 == 2) {
        u64 r0 = FindEntity4EA1F0(v0, a1);
        if (r0 != 0) {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_7100CCF4B0;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            PendingCounters_Finish(r0, frame);
        }
        At<u64>(self, 0x8C) = FloatPair(1.0f, 1.0f);
    } else {
        if ((u32)a2 == 0) {
            u64 r2 = FindEntity4EA1F0(v0, a1);
            if (r2 != 0) {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7100CCF4B0;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                Fn_71004EA2D4(r2, frame);
            }
        }
    }
    u64 r4 = Fn_71001ECBA0(a1, v0, (u64)(u32)a2, f0);
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m17;
    if ((u32)v2 == 0) {
        u64 m8;
        if (v1 == (v1 + (v2 << 2))) {
            m8 = (u64)kNoParam;
        } else {
            m8 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m17 = m8;
    } else {
        u64 m11;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xE7D5ED8Bu) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m11 = (u64)kNoParam;
                    break;
                } else {
                    m11 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m11 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m17 = m11;
    }
    u32 v6 = At<u32>(m17, 0);
    u64 m29;
    if ((u32)(v6 + 1) == 0) {
        m29 = r4;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m27;
        if (v7 == 0) {
            m27 = r4;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m25;
            if (v8 != v6) {
                m25 = r4;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u64 m23;
                if ((v9 & 6) != 2) {
                    m23 = r4;
                } else {
                    u64 r5 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u64 m21;
                    if ((u32)r5 != 0xE7D5ED8Bu) {
                        m21 = r5;
                    } else {
                        u64 v12 = At<u64>(v7, 0x208);
                        u64 r6 = Finish(v12, a1, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        m21 = r6;
                    }
                    m23 = m21;
                }
                m25 = m23;
            }
            m27 = m25;
        }
        m29 = m27;
    }
    return m29;
}
