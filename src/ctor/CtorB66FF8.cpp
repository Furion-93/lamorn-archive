// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_7100A0FC9C(u64, u64, u64) __asm__("Fn_7100A0FC9C");
u64 Fn_7100B6726C(u64, u64, u64) __asm__("Fn_7100B6726C");
u64 GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjB66FF8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void InitB66FF8(ObjB66FF8* self, u8* a1);

// 0x7100B66FF8
void InitB66FF8(ObjB66FF8* self, u8* a1) {
    alignas(16) u8 frame[0xF0];
    u64 r0 = GuidRefOwner_ResolveHandles(self, a1);
    u8* v0 = (u8*)self->mUnk10;
    At<u32>(frame, 0xD0) = 0x1E294078;
    At<void*>(frame, 0x58) = (frame + 0xB0);
    At<u64>(frame, 0xD8) = 0;
    At<u32>(frame, 0xE0) = 0xE5F0B0FD;
    u64 v1 = At<u64>(v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>(v0, 0x50);
    At<u64>(frame, 0xE8) = 0;
    At<u8>(frame, 0x78) = 0;
    u64 t0 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
    At<u32>(frame, 0x80) = 0xFFFFFFFF;
    At<void*>(frame, 0xB0) = (u8*)a1 + 0x38;
    At<void*>(frame, 0xB8) = v0 + 0x40;
    At<u32>(frame, 0xA8) = 0xFFFFFFFF;
    At<void*>(frame, 0xC0) = self;
    At<void*>(frame, 0xC8) = (u8*)a1 + 0x38;
    At<u64>(frame, 0x88) = 0;
    At<u64>(frame, 0x90) = 0;
    At<u64>(frame, 0x98) = 0;
    At<u64>(frame, 0xA0) = 0;
    At<u64>(frame, 0x48) = v1;
    At<u64>(frame, 0x50) = t0;
    u64 m7;
    u64 m6;
    u64 m4;
    if ((u32)v2 == 0) {
        m7 = v1;
        m6 = t0;
        m4 = r0;
    } else {
        u64 r1 = Advance((u64)(frame + 0xB0), frame + 0x48, t0, frame + 0x60);
        u64 v4 = At<u64>(frame, 0x50);
        m7 = At<u64>(frame, 0x48);
        m6 = v4;
        m4 = r1;
    }
    u32 m31;
    u64 m28;
    if (m7 != m6) {
        u64 m20;
        u64 l0 = m4;
        u64 l1 = m6;
        u64 l2 = 0xE5F0B0FD;
        for (;;) {
            u32 v5 = At<u32>(frame, 0xA8);
            u64 m14;
            if ((u32)(v5 + 1) == 0) {
                m14 = 0;
            } else {
                u8* t2 = (u8*)((u64)((u64)a1 + (((u64)v5 & 0x1FFFFull) << 4)));
                u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
                u64 v6 = At<u64>(t3, 0);
                u64 m11;
                if (v6 == 0) {
                    m11 = 0;
                } else {
                    u32 v7 = At<u32>(v6, 0x18);
                    u64 m9;
                    if (v7 != v5) {
                        m9 = 0;
                    } else {
                        u32 t4 = At<u8>(v6, 0x1C) & 6;
                        u64 m8 = t4 != 2 ? 0 : v6;
                        m9 = m8;
                    }
                    m11 = m9;
                }
                m14 = m11;
            }
            u8* r2 = (u8*)Fn_7100B6726C(m14, JUNK_X(1), l1);
            if (r2 != 0) {
                At<u32>(r2, 0x98) = At<u32>(r2, 0x98) + 1;
            }
            u64 r3 = Advance(At<u64>(frame, 0x58), frame + 0x48, l1, frame + 0x60);
            u64 v12 = At<u64>(frame, 0x50);
            if (At<u64>(frame, 0x48) == v12) {
                m20 = r3;
                break;
            }
            l0 = r3;
            l1 = v12;
            l2 = (u64)(u32)l2;
        }
        m31 = (u32)l2;
        m28 = m20;
    } else {
        m31 = 0xE5F0B0FD;
        m28 = m4;
    }
    u8* v13 = (u8*)self->mUnk10;
    At<u32>(frame, 0x28) = 0x94C1F770;
    At<u32>(frame, 0x38) = m31;
    At<void*>(frame, 0x58) = (frame + 0x8);
    u64 v14 = At<u64>(v13, 0x58);
    u64 v15 = (u64)(s32)At<u32>(v13, 0x50);
    At<void*>(frame, 0x18) = self;
    At<void*>(frame, 0x20) = (u8*)a1 + 0x38;
    u64 t6 = v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x30u;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x48) = v14;
    At<u8>(frame, 0x78) = 0;
    At<u32>(frame, 0x80) = 0xFFFFFFFF;
    At<u32>(frame, 0xA8) = 0xFFFFFFFF;
    At<u64>(frame, 0x50) = t6;
    At<void*>(frame, 0x8) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x10) = v13 + 0x40;
    At<u64>(frame, 0x88) = 0;
    At<u64>(frame, 0x90) = 0;
    At<u64>(frame, 0x98) = 0;
    At<u64>(frame, 0xA0) = 0;
    u64 m40;
    u64 m39;
    u64 m37;
    if ((u32)v15 == 0) {
        m40 = v14;
        m39 = t6;
        m37 = m28;
    } else {
        u64 r4 = Advance((u64)(frame + 0x8), frame + 0x48, t6, frame + 0x60);
        u64 v17 = At<u64>(frame, 0x50);
        m40 = At<u64>(frame, 0x48);
        m39 = v17;
        m37 = r4;
    }
    if (m40 != m39) {
        u64 l3 = m37;
        u64 l4 = m39;
        for (;;) {
            u32 v18 = At<u32>(frame, 0xA8);
            u64 m47;
            if ((u32)(v18 + 1) == 0) {
                m47 = 0;
            } else {
                u8* t8 = (u8*)((u64)((u64)a1 + (((u64)v18 & 0x1FFFFull) << 4)));
                u8* t9 = (u8*)((u64)(t8) + 0x570160ull);
                u64 v19 = At<u64>(t9, 0);
                u64 m44;
                if (v19 == 0) {
                    m44 = 0;
                } else {
                    u32 v20 = At<u32>(v19, 0x18);
                    u64 m42;
                    if (v20 != v18) {
                        m42 = 0;
                    } else {
                        u32 t10 = At<u8>(v19, 0x1C) & 6;
                        u64 m41 = t10 != 2 ? 0 : v19;
                        m42 = m41;
                    }
                    m44 = m42;
                }
                m47 = m44;
            }
            u8* r5 = (u8*)Fn_7100A0FC9C(m47, JUNK_X(1), JUNK_X(2));
            if (r5 != 0) {
                At<u32>(r5, 0x3C) = At<u32>(r5, 0x3C) + 1;
            }
            u64 r6 = Advance(At<u64>(frame, 0x58), frame + 0x48, l4, frame + 0x60);
            u64 v25 = At<u64>(frame, 0x50);
            if (At<u64>(frame, 0x48) == v25) {
                break;
            }
            l3 = r6;
            l4 = v25;
        }
    }

}
