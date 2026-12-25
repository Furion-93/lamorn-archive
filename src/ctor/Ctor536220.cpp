// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReserveArenaShared53643C(void*, u64, u64) __asm__("_Z24ReserveArenaShared53643CP16ArenaSharedArraym");

struct Obj536220 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_7100536220(Obj536220* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100536220");

// 0x7100536220
u32 Fn_7100536220(Obj536220* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0x0;
    u32 m7;
    u64 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x10);
        m7 = v1;
        m6 = (u64)(u32)a3;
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
        u32 m21;
        u64 m20;
        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)self) {
            m21 = v9;
            m20 = v8;
        } else {
            u64 m13;
            if (v9 != 0) {
                u64 t3 = (u64)(s32)v9;
                u64 t4 = (u64)(v8 + (t3 << 4));
                u64 l1 = v8;
                for (;;) {
                    u64 v10 = At<u64>((void*)l1, 0x8);
                    u32 m9;
                    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m9 = t6;
                    if ((s32)m9 <= (s32)0x0u) {
                        u64 v11 = At<u64>((void*)l1, 0x8);
                        u64 v12 = At<u64>((void*)v11, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x8);
                        ((u64 (*)(u64, u64, u64, u64))v13)(v11, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                    }
                    if ((u64)((u64)l1 + 0x10) == t4) {
                        break;
                    } else {
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        l1 = nl1;
                        continue;
                    }
                }
                u64 v14 = self->mUnk18;
                m13 = v14;
            } else {
                m13 = v8;
            }
            self->mUnk10 = 0x0;
            if (!(m13 == 0)) {
                u64 v15 = At<u64>(self, 0x8);
                if (v15 != m13) {
                    HeapFree((void*)m13);
                }
            }
            u64 v22 = At<u64>(frame, 0x10);
            u64 v23 = At<u64>(frame, 0x18);
            self->mUnk00 = v22;
            At<u64>(self, 0x8) = 0x0;
            if (v23 != 0) {
                if (v23 == (u64)(u64)((frame + 0x10))) {
                    At<void*>(self, 0x8) = self;
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);
                    At<u64>(self, 0x8) = v23;
                }
            } else {
                At<void*>(frame, 0x18) = (frame + 0x10);
            }
            u32 v24 = At<u32>(frame, 0x20);
            u32 v25 = At<u32>(frame, 0x24);
            self->mUnk10 = v24;
            self->mUnk14 = v25;
            u64 v26 = At<u64>(frame, 0x28);
            self->mUnk18 = v26;
            m21 = v24;
            m20 = v26;
        }
        if (m21 != 0) {
            u64 t14 = (u64)(m20 + ((u64)(s32)m21 << 4));
            u64 l3 = m20;
            for (;;) {
                u64 v27 = At<u64>((void*)l3, 0x8);
                u32 m24;
                u32 t16 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m24 = t16;
                if ((s32)m24 <= (s32)0x0u) {
                    u64 v28 = At<u64>((void*)l3, 0x8);
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x8);
                    ((u64 (*)(u64, u64, u64, u64))v30)(v28, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                }
                if ((u64)((u64)l3 + 0x10) == t14) {
                    break;
                } else {
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    l3 = nl3;
                    continue;
                }
            }
        }
        self->mUnk10 = 0x0;
        Fn_ReserveArenaShared53643C(self, (u64)t2, JUNK_X(2));
    }
    return t2;
}
