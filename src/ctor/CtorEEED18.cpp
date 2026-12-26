// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71005C2134(u64, u64, void*) __asm__("Fn_71005C2134") NOCAPTURE;
u64 Fn_7100827F80(u64) __asm__("Fn_7100827F80");
u64 Fn_7100827F8C(u64, u64, f32) __asm__("Fn_7100827F8C");
u64 Fn_71008A83AC(void*) __asm__("Fn_71008A83AC");
u64 Fn_71009A62CC(void*) __asm__("Fn_71009A62CC");
u64 Fn_71009A631C(u64, u64) __asm__("Fn_71009A631C");
u64 LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");

struct ObjEEED18 {
    u64 mUnk00;  // 0x00
};

struct Arg2_EEED18 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100EEED18(ObjEEED18* self, u64 a1, Arg2_EEED18* a2) __asm__("Fn_7100EEED18");

// 0x7100EEED18
u64 Fn_7100EEED18(ObjEEED18* self, u64 a1, Arg2_EEED18* a2) {
    alignas(8) u8 loc8[8];
    u64 v0 = a2->mUnk00;
    u64 m12;
    if (v0 == 0) {
        m12 = (u64)self;
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        u64 m10;
        if (v1 == 0x880EC488u) {
            u64 r0 = Fn_71009A62CC(a2);
            u64 m2;
            if (r0 == 0) {
                m2 = r0;
            } else {
                u64 r1 = Fn_7100827F80(self->mUnk00);
                u64 r2 = Fn_71009A631C(r1, (u64)At<u32>(r0, 0xC));
                u64 m1;
                if ((u64)(r2 & 0xFF00000000ull) == 0) {
                    m1 = r2;
                } else {
                    u64 v4 = self->mUnk00;
                    At<u32>(loc8, 0) = 0;
                    u64 r3 = Fn_71005C2134(At<u64>(v4, 0x8), r2, loc8);
                    u64 m0;
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        m0 = r3;
                    } else {
                        u64 r4 = Fn_7100827F80(self->mUnk00);
                        u64 r5 = Fn_7100827F8C(r4, (u64)At<u32>(r0, 0x10), At<f32>(loc8, 0));
                        m0 = r5;
                    }
                    m1 = m0;
                }
                m2 = m1;
            }
            m10 = m2;
        } else {
            u64 m8;
            if (v1 != 0x5D9DF49Du) {
                m8 = (u64)self;
            } else {
                u64 r6 = Fn_71008A83AC(a2);
                u64 m6;
                if (r6 == 0) {
                    m6 = r6;
                } else {
                    u64 r7 = LookupByKind64DB7C(At<u64>(self->mUnk00, 0x8), (u8*)r6 + 0x10, 3);
                    u64 m5;
                    if ((u32)((u32)r7 + 1) == 0) {
                        m5 = r7;
                    } else {
                        u64 v11 = self->mUnk00;
                        At<u32>(loc8, 0x4) = 0;
                        u64 r8 = Fn_71005C2134(At<u64>(v11, 0x8), (u64)(u32)r7, loc8 + 0x4);
                        u64 m4;
                        if ((((u32)r8 >> 0) & 1) == 0) {
                            m4 = r8;
                        } else {
                            u64 r9 = Fn_7100827F80(self->mUnk00);
                            u64 r10 = Fn_7100827F8C(r9, (u64)At<u32>(r6, 0x30), At<f32>(loc8, 0x4));
                            m4 = r10;
                        }
                        m5 = m4;
                    }
                    m6 = m5;
                }
                m8 = m6;
            }
            m10 = m8;
        }
        m12 = m10;
    }
    return m12;
}
