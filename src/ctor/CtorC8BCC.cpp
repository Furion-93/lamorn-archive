// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f KillParticle(void*, u64, u64) __asm__("Fn_71000C8D00");

struct ObjC8BCC {
    u8 mPad00[0x1A8];
    u64 mUnk1A8;  // 0x1A8
    u32 mUnk1B0;  // 0x1B0
};

Floats4f GetC8BCC(ObjC8BCC* self, u32 a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71000C8BCC
Floats4f GetC8BCC(ObjC8BCC* self, u32 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 m16;
    f32 m17;
    f32 m18;
    f32 m19;
    u64 m24;
    if ((s32)(u32)a1 < (s32)1) {
        m16 = f0;
        m17 = f1;
        m18 = f2;
        m19 = f3;
        m24 = (u64)self;
    } else {
        u32 v0 = self->mUnk1B0;
        f32 m3;
        f32 m4;
        f32 m5;
        f32 m6;
        u64 m7;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = 0;
        u64 l3 = (u64)v0;
        for (;;) {
        cont0:;
            if ((u32)l3 == 0) {
                if ((s32)(u32)l2 < (s32)(u32)a1) {
                    continue;
                }
                m3 = l0;
                m4 = 0.0f;
                m5 = 0.0f;
                m6 = 0.0f;
                m7 = l1;
                break;
            }
            u64 v1 = self->mUnk1A8;
            u64 t0 = (u64)(s32)(u32)l3;
            u64 t1 = (u64)&((u64*)(t0))[t0];
            u64 m0;
            u32 m2;
            u64 l4 = t1 << 3;
            u64 l5 = 0x7FFFFFFF;
            u64 l6 = v1;
            for (;;) {
                u32 v2 = At<u32>(l6, 0);
                u32 t3 = (u32)(((s32)v2 < (s32)(u32)l5) ? v2 : (u32)l5);
                u64 t4 = l4 - 0x48ull;
                if (l4 == 0x48ull) {
                    m0 = t4;
                    m2 = t3;
                    break;
                }
                l4 = t4;
                l5 = (u64)t3;
                l6 = (u64)l6 + 0x48;
            }
            if ((s32)(u32)l3 < (s32)1) {
                if ((s32)(u32)l2 < (s32)(u32)a1) {
                    continue;
                }
                m3 = l0;
                m4 = 0.0f;
                m5 = 0.0f;
                m6 = 0.0f;
                m7 = l1;
                break;
            }
            f32 l7 = l0;
            u64 l8 = l1;
            u64 l9 = m0;
            u64 l10 = 0;
            u64 l11 = l2;
            u64 l12 = l3;
            for (;;) {
                u64 v3 = self->mUnk1A8;
                u64 t5 = v3 + (u64)(s64)(s32)(u32)l10 * (u64)(s64)(s32)0x48u;
                if (At<u32>(t5, 0) == m2) {
                    Floats4f r0 = KillParticle(self, t5, (u64)(u32)l10);
                    u32 t6 = (u32)l11 + 1;
                    if (t6 == (u32)a1) {
                        m3 = r0.f0;
                        m4 = r0.f1;
                        m5 = r0.f2;
                        m6 = r0.f3;
                        m7 = 0;
                        goto brk0;
                    } else {
                        u32 v5 = self->mUnk1B0;
                        if ((s32)(u32)l10 < (s32)v5) {
                            l7 = r0.f0;
                            l8 = 0;
                            l11 = (u64)t6;
                            l12 = (u64)v5;
                            continue;
                        }
                        if ((s32)t6 < (s32)(u32)a1) {
                            f32 nl0 = r0.f0;
                            u64 nl1 = 0;
                            u64 nl2 = (u64)t6;
                            u64 nl3 = (u64)v5;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            goto cont0;
                        } else {
                            m3 = r0.f0;
                            m4 = r0.f1;
                            m5 = r0.f2;
                            m6 = r0.f3;
                            m7 = 0;
                            goto brk0;
                        }
                    }
                } else {
                    u32 t7 = (u32)l10 + 1;
                    if ((s32)t7 < (s32)(u32)l12) {
                        l10 = (u64)t7;
                        continue;
                    }
                    if ((s32)(u32)l11 < (s32)(u32)a1) {
                        f32 nl0 = l7;
                        u64 nl1 = l8;
                        u64 nl2 = l11;
                        u64 nl3 = l12;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        goto cont0;
                    } else {
                        m3 = l7;
                        m4 = 0.0f;
                        m5 = 0.0f;
                        m6 = 0.0f;
                        m7 = l8;
                        goto brk0;
                    }
                }
            }
        }
        brk0:;
        m16 = m3;
        m17 = m4;
        m18 = m5;
        m19 = m6;
        m24 = m7;
    }
    return {m16, m17, m18, m19};
}
