// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 ReadGuid(void*, u64) __asm__("Fn_7100144F8C");
u32 Fn_7100FC3C50(void*, u64, u64, u64) __asm__("Fn_7100FC3C50");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjABB910 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100ABB910(ObjABB910* self, u64 a1, u64 a2) __asm__("Fn_7100ABB910");

// 0x7100ABB910
void Fn_7100ABB910(ObjABB910* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 r0 = Fn_7100FC3C50(self, a1, a2, (u64)self->mUnk10);
    if (r0 != 0) {
        u64 l0 = 0;
        u64 l1 = 4;
        for (;;) {
            ReadGuid((frame + 0x10), a1);
            u32 v1 = self->mUnk10;
            u32 v2 = self->mUnk14;
            u64 v3 = At<u64>(frame, 0x10);
            u64 v4 = At<u64>(frame, 0x18);
            u32 m64;
            u64 m62;
            u64 m65;
            u64 m61;
            u64 m63;
            if ((s32)v1 >= (s32)v2) {
                u32 t0 = (u32)(v2 << 1);  // cold
                u32 t1 = (u32)((v2 == 0) ? (u32)l1 : t0);  // cold
                u32 m53;  // cold
                u64 m51;  // cold
                u64 m54;  // cold
                u64 m50;  // cold
                u64 m52;  // cold
                if (v2 >= t1) {  // cold
                    m53 = v1;
                    m51 = l0;
                    m54 = v3;
                    m50 = v4;
                    m52 = l1;
                } else {  // cold
                    u64 v5 = self->mUnk08;
                    u64 t2 = (u64)((u64)((s64)(u64)((u64)t1 << 32) >> 32) << 4);
                    At<u64>(frame, 0x38) = v4;
                    At<u64>(frame, 0x8) = v3;
                    At<u32>(frame, 0x4) = (u32)l0;
                    u64 m20;
                    if (v5 != 0) {
                        u64 r2 = AllocArrayTagged(t2, kAllocTag, 0);
                        m20 = r2;
                    } else {
                        u8* v6 = (u8*)self->mUnk00;
                        u64 m13;
                        if (v6 == 0) {
                            u64 r3 = AllocArrayTagged(t2, kAllocTag, 0);
                            m13 = r3;
                        } else {
                            u64 v7 = At<u64>(v6, 0x10);
                            u64 v8 = At<u64>(v6, 0x18);
                            u64 t3 = v7 - v8;
                            u64 m6;
                            if (t3 < t2) {
                                u64 r4 = AllocArrayTagged(t2, kAllocTag, 0);
                                m6 = r4;
                            } else {
                                u64 t4 = At<u64>(v6, 0x8) + v8;  // cold
                                u64 t5 = t4 + 3;  // cold
                                u64 t7 = t5 & 0xFFFFFFFFFFFFFFFCull;  // cold
                                At<u64>(v6, 0x18) = ((v8 - t4) + t2) + t7;  // cold
                                self->mUnk08 = t7;  // cold
                                m6 = t7;  // cold
                            }
                            m13 = m6;
                        }
                        m20 = m13;
                    }
                    u64 v10 = self->mUnk18;
                    u64 v11 = (u64)(s32)self->mUnk10;
                    if ((u32)v11 != 0) {
                        u64 l2 = v10;
                        u64 l3 = v11 << 4;
                        u64 l4 = m20;
                        for (;;) {
                            u64 v12 = At<u64>((void*)l2, 0);
                            u64 v13 = At<u64>((void*)l2, 0x8);
                            u64 t11 = l3 - 0x10ull;
                            At<u64>((void*)l4, 0) = v12;
                            At<u64>((void*)l4, 0x8) = v13;
                            if (l3 == 0x10ull) {
                                break;
                            }
                            u64 nl2 = (u64)(u8*)l2 + 0x10;
                            u64 nl3 = t11;
                            u64 nl4 = (u64)(u8*)l4 + 0x10;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                        }
                    } else {
                    }
                    InlineBufRelease(self);
                    self->mUnk18 = m20;
                    u32 v22 = self->mUnk10;
                    u32 v23 = At<u32>(frame, 0x4);
                    self->mUnk14 = t1;
                    u64 v24 = At<u64>(frame, 0x8);
                    u64 v25 = At<u64>(frame, 0x38);
                    m53 = v22;
                    m51 = (u64)v23;
                    m54 = v24;
                    m50 = v25;
                    m52 = 4;
                }
                m64 = m53;  // cold
                m62 = m51;  // cold
                m65 = m54;  // cold
                m61 = m50;  // cold
                m63 = m52;  // cold
            } else {
                m64 = v1;
                m62 = l0;
                m65 = v3;
                m61 = v4;
                m63 = l1;
            }
            u64 v26 = self->mUnk18;
            u32 t17 = (u32)(m64 + 1);
            u32 t18 = (u32)((u32)m62 + 1);
            self->mUnk10 = t17;
            u8* t19 = (u8*)((u64)(v26 + ((u64)(s32)m64 << 4)));
            At<u64>(t19, 0) = m65;
            At<u64>(t19, 0x8) = m61;
            if (t18 == r0) {
                break;
            }
            u64 nl0 = (u64)t18;
            u64 nl1 = m63;
            l0 = nl0;
            l1 = nl1;
        }
    }
}
