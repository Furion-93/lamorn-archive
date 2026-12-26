// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_71005D91B8(void*, u64, u64, u64) __asm__("Fn_71005D91B8");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Free(u64, u64, u64, u64) __asm__("_Z4FreePv");

struct Obj5D8F80 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_5D8F80 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Arg2_5D8F80 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71005D8F80(Obj5D8F80* self, Arg1_5D8F80* a1, Arg2_5D8F80* a2, u64 a3) __asm__("Fn_71005D8F80");

// 0x71005D8F80
u32 Fn_71005D8F80(Obj5D8F80* self, Arg1_5D8F80* a1, Arg2_5D8F80* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0x10) = 0;
    u32 m7;
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame + 0x10, 4, 0);
        m7 = At<u32>(frame, 0x10);
        m6 = (u64)(u32)a3;
        m4 = r0;
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m7 = v4;
        m6 = a3;
        m4 = (u64)self;
    }
    u32 t2 = (a1->mUnk38 != 0) ? m7 : ((u32)__builtin_bswap32(m7));
    if (!(t2 == (u32)m6)) {
        u64 v7 = a2->mUnk00;
        u64 v8 = self->mUnk18;
        u32 v9 = self->mUnk10;
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x10) = v7;
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0) = v7;
        At<void*>(frame, 0x8) = frame;
        u32 m24;
        u64 m23;
        u64 m22;
        if ((u64)(frame + 0x10) == (u64)self) {
            m24 = v9;
            m23 = v8;
            m22 = m4;
        } else {
            u64 m18;
            u64 m17;
            if (v9 != 0) {
                u64 t3 = (u64)(s32)v9;
                u64 t4 = v8 + (u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0x30u;
                u64 m16;
                u64 l0 = m4;
                u64 l1 = v8;
                for (;;) {
                    u32 m9 = DROP_REF_COUNT(At<u64>(l1, 0x20));
                    u64 m10;
                    if ((s32)m9 <= 0) {
                        u64 v11 = At<u64>(l1, 0x20);
                        u64 v13 = (u64)VtableEntry(v11, 0x8);
                        u64 r1 = ((u64 (*)(u64, u64, u64, u64))v13)(v11, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                        m10 = r1;
                    } else {
                        m10 = l0;
                    }
                    u8* v14 = At<u8*>(l1, 0x8);
                    u64 m15;
                    if (v14 != 0) {
                        u32 t9 = __atomic_fetch_sub(&At<u32>(v14, 0x8), 1, __ATOMIC_ACQ_REL);
                        u32 m13 = t9 != 1;
                        u64 m14;
                        if (m13 != 0) {
                            m14 = m10;
                        } else {
                            u64 r2 = Free(At<u64>(l1, 0x8), JUNK_X(1), JUNK_X(2), JUNK_X(3));
                            m14 = r2;
                        }
                        m15 = m14;
                    } else {
                        m15 = m10;
                    }
                    if ((u64)((u64)l1 + 0x30) == t4) {
                        m16 = m15;
                        break;
                    }
                    l0 = m15;
                    l1 = (u64)l1 + 0x30;
                }
                m18 = self->mUnk18;
                m17 = m16;
            } else {
                m18 = v8;
                m17 = m4;
            }
            u64 v17 = self->mUnk08;
            self->mUnk10 = 0;
            u64 m19;
            if (v17 == m18) {
                m19 = m17;
            } else {
                u64 r3 = Free(m18, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                m19 = r3;
            }
            u64 v18 = At<u64>(frame, 0x10);
            u64 v19 = At<u64>(frame, 0x18);
            self->mUnk00 = v18;
            self->mUnk08 = 0;
            if (v19 != 0) {
                if (v19 == (u64)(frame + 0x10)) {
                    At<void*>(self, 0x8) = self;
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);
                    self->mUnk08 = v19;
                }
            } else {
                At<void*>(frame, 0x18) = (frame + 0x10);
            }
            u32 v20 = At<u32>(frame, 0x20);
            u32 v21 = At<u32>(frame, 0x24);
            self->mUnk10 = v20;
            self->mUnk14 = v21;
            u64 v22 = At<u64>(frame, 0x28);
            self->mUnk18 = v22;
            m24 = v20;
            m23 = v22;
            m22 = m19;
        }
        if (m24 != 0) {
            u64 t13 = m23 + (u64)(s64)(s32)m24 * (u64)(s64)(s32)0x30u;
            u64 l2 = m22;
            u64 l3 = m23;
            for (;;) {
                u32 m27 = DROP_REF_COUNT(At<u64>(l3, 0x20));
                u64 m28;
                if ((s32)m27 <= 0) {
                    u64 v24 = At<u64>(l3, 0x20);
                    u64 v26 = (u64)VtableEntry(v24, 0x8);
                    u64 r4 = ((u64 (*)(u64, u64, u64, u64))v26)(v24, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                    m28 = r4;
                } else {
                    m28 = l2;
                }
                u8* v27 = At<u8*>(l3, 0x8);
                u64 m33;
                if (v27 != 0) {
                    u32 t18 = __atomic_fetch_sub(&At<u32>(v27, 0x8), 1, __ATOMIC_ACQ_REL);
                    u32 m31 = t18 != 1;
                    u64 m32;
                    if (m31 != 0) {
                        m32 = m28;
                    } else {
                        u64 r5 = Free(At<u64>(l3, 0x8), JUNK_X(1), JUNK_X(2), JUNK_X(3));
                        m32 = r5;
                    }
                    m33 = m32;
                } else {
                    m33 = m28;
                }
                if ((u64)((u64)l3 + 0x30) == t13) {
                    break;
                }
                l2 = m33;
                l3 = (u64)l3 + 0x30;
            }
        }
        self->mUnk10 = 0;
        Fn_71005D91B8(self, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
