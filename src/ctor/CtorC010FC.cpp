// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100366808(void*, u64, void*, u64, void*, u32, void*) __asm__("Fn_7100366808");

struct ObjC010FC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD8];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x70];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x20];
    u8 mUnk1B0;  // 0x1B0
    u8 mPad1B1[0x2F];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x3E9];
    u8 mUnk5CD;  // 0x5CD
};

u64 Fn_7100C010FC(ObjC010FC* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100C010FC");

// 0x7100C010FC
u64 Fn_7100C010FC(ObjC010FC* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk5CD;
    u32 v1 = self->mUnk1E0;
    u64 m22;
    if ((v0 != 0x0u) ? v1 != 0x0u : 0) {
        m22 = (u64)(u64)self;
    } else {
        u64 m20;
        if (v0 != 0) {
            u64 v2 = self->mUnk30;
            u32 v3 = (u32)At<u8>((void*)v2, 0x261);
            u64 m10;
            if (v3 == 0) {
                u64 v4 = self->mUnk110;
                u64 m0;
                if (v4 == 0) {
                    m0 = (u64)(u64)self;
                } else {
                    At<u8>(frame, 0x48) = 0x0;
                    u64 r0 = Fn_7100366808(self, a1, (u8*)self + 0xF0, a3, (u8*)self + 0x110, 0x0, (frame + 0x0));
                    m0 = r0;
                }
                m10 = m0;
            } else {
                u32 v5 = (u32)self->mUnk1B0;
                u64 m8;
                if (v5 != 0) {
                    u64 v6 = self->mUnk188;
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x60);
                    u64 r1 = ((u64 (*)(u64, u64))v8)(v6, a1);
                    u64 m4;
                    if ((((u32)r1 >> 0) & 1) != 0) {
                        m4 = r1;
                    } else {
                        u64 v9 = self->mUnk110;
                        u64 m2;
                        if (v9 == 0) {
                            m2 = r1;
                        } else {
                            At<u8>(frame, 0x48) = 0x0;
                            u64 r2 = Fn_7100366808(self, a1, (u8*)self + 0xF0, JUNK_X(3), (u8*)self + 0x110, 0x0, (frame + 0x0));
                            m2 = r2;
                        }
                        m4 = m2;
                    }
                    m8 = m4;
                } else {
                    u64 v10 = self->mUnk110;
                    u64 m6;
                    if (v10 == 0) {
                        m6 = (u64)(u64)self;
                    } else {
                        At<u8>(frame, 0x48) = 0x0;
                        u64 r3 = Fn_7100366808(self, a1, (u8*)self + 0xF0, a3, (u8*)self + 0x110, 0x0, (frame + 0x0));
                        m6 = r3;
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            m20 = m10;
        } else {
            u32 v11 = (u32)self->mUnk1B0;
            u64 m18;
            if (v11 != 0) {
                u64 v12 = self->mUnk188;
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x60);
                u64 r4 = ((u64 (*)(u64, u64))v14)(v12, a1);
                u64 m14;
                if ((((u32)r4 >> 0) & 1) != 0) {
                    m14 = r4;
                } else {
                    u64 v15 = self->mUnk110;
                    u64 m12;
                    if (v15 == 0) {
                        m12 = r4;
                    } else {
                        At<u8>(frame, 0x48) = 0x0;
                        u64 r5 = Fn_7100366808(self, a1, (u8*)self + 0xF0, JUNK_X(3), (u8*)self + 0x110, 0x0, (frame + 0x0));
                        m12 = r5;
                    }
                    m14 = m12;
                }
                m18 = m14;
            } else {
                u64 v16 = self->mUnk110;
                u64 m16;
                if (v16 == 0) {
                    m16 = (u64)(u64)self;
                } else {
                    At<u8>(frame, 0x48) = 0x0;
                    u64 r6 = Fn_7100366808(self, a1, (u8*)self + 0xF0, a3, (u8*)self + 0x110, 0x0, (frame + 0x0));
                    m16 = r6;
                }
                m18 = m16;
            }
            m20 = m18;
        }
        m22 = m20;
    }
    return m22;
}
