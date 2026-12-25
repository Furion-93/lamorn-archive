// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64, u64, u64, u64) __asm__("_Z4FreePv");
void Fn_ReserveArenaStrings(void*, u64, u64, u64) __asm__("_Z19ReserveArenaStringsP11ArenaVectorI6StringEm");

struct ObjBCDC80 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_7100BCDC80(ObjBCDC80* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100BCDC80");

// 0x7100BCDC80
u32 Fn_7100BCDC80(ObjBCDC80* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0x0;
    u32 m7;
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x10);  // cold
        m7 = v1;  // cold
        m6 = (u64)(u32)a3;  // cold
        m4 = r0;  // cold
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
    u32 t2 = (u32)(m7);
    if (!((v6 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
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
        u32 m21;
        u64 m20;
        u64 m19;
        if ((u8*)self == (u8*)((frame + 0x10))) {
            m21 = v9;
            m20 = v8;
            m19 = m4;
        } else {
            u64 m15;
            u64 m14;
            if (v9 != 0) {
                u64 t3 = (u64)(s32)v9;  // cold
                u64 t4 = (u64)(v8 + (u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0x18u);  // cold
                u64 m13;  // cold
                u64 l0 = m4;  // cold
                u64 l1 = v8;  // cold
                for (;;) {  // cold
                    u64 v10 = At<u64>((void*)l1, 0x8);  // cold
                    u64 m12;  // cold
                    if (v10 != 0) {  // cold
                        u32 m10;  // cold
                        u32 t5 = __atomic_fetch_sub((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m10 = (u32)(t5 != 0x1u);  // cold
                        u64 m11;  // cold
                        if (m10 != 0) {  // cold
                            m11 = l0;  // cold
                        } else {
                            u64 v11 = At<u64>((void*)l1, 0x8);  // cold
                            u64 r1 = Fn_Free(v11, JUNK_X(1), JUNK_X(2), JUNK_X(3));  // cold
                            m11 = r1;  // cold
                        }
                        m12 = m11;  // cold
                    } else {
                        m12 = l0;  // cold
                    }
                    if ((u8*)t4 == (u8*)((u64)l1 + 0x18)) {  // cold
                        m13 = m12;  // cold
                        break;
                    } else {
                        u64 nl0 = m12;  // cold
                        u64 nl1 = (u64)((u64)l1 + 0x18);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;
                    }
                }
                u64 v12 = self->mUnk18;  // cold
                m15 = v12;  // cold
                m14 = m13;  // cold
            } else {
                m15 = v8;
                m14 = m4;
            }
            u64 v13 = At<u64>(self, 0x8);
            self->mUnk10 = 0x0;
            u64 m16;
            if ((u8*)m15 == (u8*)v13) {
                m16 = m14;
            } else {
                u64 r2 = Fn_Free(m15, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                m16 = r2;
            }
            u64 v14 = At<u64>(frame, 0x10);
            u64 v15 = At<u64>(frame, 0x18);
            self->mUnk00 = v14;
            At<u64>(self, 0x8) = 0x0;
            if (v15 != 0) {
                if (v15 == (u64)(u64)((frame + 0x10))) {  // cold
                    At<void*>(self, 0x8) = self;  // cold
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);  // cold
                    At<u64>(self, 0x8) = v15;  // cold
                }
            } else {
                At<void*>(frame, 0x18) = (frame + 0x10);
            }
            u32 v16 = At<u32>(frame, 0x20);
            u32 v17 = At<u32>(frame, 0x24);
            self->mUnk10 = v16;
            self->mUnk14 = v17;
            u64 v18 = At<u64>(frame, 0x28);
            self->mUnk18 = v18;
            m21 = v16;
            m20 = v18;
            m19 = m16;
        }
        if (m21 != 0) {
            u64 t9 = (u64)(m20 + (u64)(s64)(s32)m21 * (u64)(s64)(s32)0x18u);  // cold
            u64 l2 = m19;  // cold
            u64 l3 = m20;  // cold
            for (;;) {  // cold
                u64 v19 = At<u64>((void*)l3, 0x8);  // cold
                u64 m27;  // cold
                if (v19 != 0) {  // cold
                    u32 m25;  // cold
                    u32 t10 = __atomic_fetch_sub((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m25 = (u32)(t10 != 0x1u);  // cold
                    u64 m26;  // cold
                    if (m25 != 0) {  // cold
                        m26 = l2;  // cold
                    } else {
                        u64 v20 = At<u64>((void*)l3, 0x8);  // cold
                        u64 r3 = Fn_Free(v20, JUNK_X(1), JUNK_X(2), JUNK_X(3));  // cold
                        m26 = r3;  // cold
                    }
                    m27 = m26;  // cold
                } else {
                    m27 = l2;  // cold
                }
                if ((u8*)t9 == (u8*)((u64)l3 + 0x18)) {  // cold
                    break;
                } else {
                    u64 nl2 = m27;  // cold
                    u64 nl3 = (u64)((u64)l3 + 0x18);  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                }
            }
        }
        self->mUnk10 = 0x0;
        Fn_ReserveArenaStrings(self, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
