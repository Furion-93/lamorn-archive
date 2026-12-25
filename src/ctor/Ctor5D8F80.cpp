// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71005D91B8(void*, u64, u64, u64) __asm__("Fn_71005D91B8");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64, u64, u64, u64) __asm__("_Z4FreePv");

struct Obj5D8F80 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_71005D8F80(Obj5D8F80* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71005D8F80");

// 0x71005D8F80
u32 Fn_71005D8F80(Obj5D8F80* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0x0;
    u32 m7;
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x10);
        m7 = v1;
        m6 = (u64)(u32)a3;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m7 = v4;
        m6 = a3;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m7);
    u32 t2 = (u32)((v6 != 0x0u) ? m7 : t1);
    if (!(t2 == (u32)m6)) {
        u64 v7 = At<u64>(a2, 0x0);
        u64 v8 = self->mUnk18;
        u32 v9 = self->mUnk10;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x10) = v7;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x0) = v7;
        At<void*>(frame, 0x8) = (frame + 0x0);
        u32 m24;
        u64 m23;
        u64 m22;
        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)self) {
            m24 = v9;
            m23 = v8;
            m22 = m4;
        } else {
            u64 m18;
            u64 m17;
            if (v9 != 0) {
                u64 t3 = (u64)(s32)v9;
                u64 t4 = (u64)(v8 + (u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0x30u);
                u64 m16;
                u64 l0 = m4;
                u64 l1 = v8;
                for (;;) {
                    u64 v10 = At<u64>((void*)l1, 0x20);
                    u32 m9;
                    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m9 = t6;
                    u64 m10;
                    if ((s32)m9 <= (s32)0x0u) {
                        u64 v11 = At<u64>((void*)l1, 0x20);
                        u64 v12 = At<u64>((void*)v11, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x8);
                        u64 r1 = ((u64 (*)(u64, u64, u64, u64))v13)(v11, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                        m10 = r1;
                    } else {
                        m10 = l0;
                    }
                    u64 v14 = At<u64>((void*)l1, 0x8);
                    u64 m15;
                    if (v14 != 0) {
                        u32 m13;
                        u32 t9 = __atomic_fetch_sub((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m13 = (u32)(t9 != 0x1u);
                        u64 m14;
                        if (m13 != 0) {
                            m14 = m10;
                        } else {
                            u64 v15 = At<u64>((void*)l1, 0x8);
                            u64 r2 = Fn_Free(v15, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                            m14 = r2;
                        }
                        m15 = m14;
                    } else {
                        m15 = m10;
                    }
                    if ((u64)((u64)l1 + 0x30) == t4) {
                        m16 = m15;
                        break;
                    } else {
                        u64 nl0 = m15;
                        u64 nl1 = (u64)((u64)l1 + 0x30);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
                u64 v16 = self->mUnk18;
                m18 = v16;
                m17 = m16;
            } else {
                m18 = v8;
                m17 = m4;
            }
            u64 v17 = At<u64>(self, 0x8);
            self->mUnk10 = 0x0;
            u64 m19;
            if (v17 == m18) {
                m19 = m17;
            } else {
                u64 r3 = Fn_Free(m18, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                m19 = r3;
            }
            u64 v18 = At<u64>(frame, 0x10);
            u64 v19 = At<u64>(frame, 0x18);
            self->mUnk00 = v18;
            At<u64>(self, 0x8) = 0x0;
            if (v19 != 0) {
                if (v19 == (u64)(u64)((frame + 0x10))) {
                    At<void*>(self, 0x8) = self;
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);
                    At<u64>(self, 0x8) = v19;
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
            u64 t13 = (u64)(m23 + (u64)(s64)(s32)m24 * (u64)(s64)(s32)0x30u);
            u64 l2 = m22;
            u64 l3 = m23;
            for (;;) {
                u64 v23 = At<u64>((void*)l3, 0x20);
                u32 m27;
                u32 t15 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m27 = t15;
                u64 m28;
                if ((s32)m27 <= (s32)0x0u) {
                    u64 v24 = At<u64>((void*)l3, 0x20);
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    u64 r4 = ((u64 (*)(u64, u64, u64, u64))v26)(v24, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                    m28 = r4;
                } else {
                    m28 = l2;
                }
                u64 v27 = At<u64>((void*)l3, 0x8);
                u64 m33;
                if (v27 != 0) {
                    u32 m31;
                    u32 t18 = __atomic_fetch_sub((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m31 = (u32)(t18 != 0x1u);
                    u64 m32;
                    if (m31 != 0) {
                        m32 = m28;
                    } else {
                        u64 v28 = At<u64>((void*)l3, 0x8);
                        u64 r5 = Fn_Free(v28, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                        m32 = r5;
                    }
                    m33 = m32;
                } else {
                    m33 = m28;
                }
                if ((u64)((u64)l3 + 0x30) == t13) {
                    break;
                } else {
                    u64 nl2 = m33;
                    u64 nl3 = (u64)((u64)l3 + 0x30);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
        }
        self->mUnk10 = 0x0;
        Fn_71005D91B8(self, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
