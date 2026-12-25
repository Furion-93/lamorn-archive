// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_ArenaFirstVector_Reserve(void*, u64, u64, u64) __asm__("_ZN16ArenaFirstVector7ReserveEm");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj45D260 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_710045D260(Obj45D260* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_710045D260");

// 0x710045D260
u32 Fn_710045D260(Obj45D260* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x20) = 0x0;
    u32 m8;
    u64 m7;
    u64 m6;
    if (v0 == 0) {
        At<u64>(frame, 0x8) = a2;
        At<u32>(frame, 0x4) = (u32)a3;
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x4);
        u64 v2 = At<u64>(frame, 0x8);
        u32 v3 = At<u32>(frame, 0x20);
        m8 = v3;
        m7 = (u64)v1;
        m6 = v2;
    } else {
        u64 v4 = At<u64>(a1, 0x20);
        u64 v5 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v4) + v5;
        u32 v6 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
        u64 v7 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
        m8 = v6;
        m7 = a3;
        m6 = a2;
    }
    u32 v8 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m8);
    if (!((v8 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(m8)));  // cold
    if (!(t2 == (u32)m7)) {
        u64 v9 = At<u64>((void*)m6, 0x0);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x20) = v9;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x10) = v9;
        At<void*>(frame, 0x18) = (frame + 0x10);
        void* m33;
        if ((u64)(u64)((frame + 0x20)) == (u64)(u64)self) {
            m33 = self;
        } else {
            u64 v10 = self->mUnk18;
            self->mUnk10 = 0x0;
            if (v10 == 0) {
                self->mUnk00 = v9;
                At<u64>(self, 0x8) = 0x0;
                At<void*>(frame, 0x28) = (frame + 0x20);
            } else {
                u64 v11 = At<u64>(self, 0x8);
                if (v11 != v10) {
                    u64 v12 = At<u64>(G_710182C348, 0x10);
                    u64 v13 = At<u64>(G_710182C348, 0);
                    u64 t3 = (u64)(v10 - v13);
                    u64 t4 = (u64)(t3 >> 17);
                    u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
                    u64 t6 = (u64)((u8*)v12) + t5;
                    u64 v14 = At<u64>((void*)t6, 0x0);
                    u64 v15 = G_710182C368;
                    u64 t7 = (u64)((v14 == 0x0ull) ? v15 : v14);
                    if (t7 == 0) {
                        self->mUnk00 = v9;
                        At<u64>(self, 0x8) = 0x0;
                        At<void*>(frame, 0x28) = (frame + 0x20);
                    } else {
                        u64 v16 = At<u64>((void*)t7, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x30);
                        ((void (*)(u64, u64, u64, u64))v17)(t7, v10, m6, m7);
                        u64 v18 = At<u64>(frame, 0x20);
                        u64 v19 = At<u64>(frame, 0x28);
                        self->mUnk00 = v18;
                        At<u64>(self, 0x8) = 0x0;
                        if (v19 == 0) {
                            At<void*>(frame, 0x28) = (frame + 0x20);
                        } else {
                            if (v19 == (u64)(u64)((frame + 0x20))) {
                                At<void*>(self, 0x8) = self;
                            } else {
                                At<void*>(frame, 0x28) = (frame + 0x20);
                                At<u64>(self, 0x8) = v19;
                            }
                        }
                    }
                } else {
                    self->mUnk00 = v9;
                    At<u64>(self, 0x8) = 0x0;
                    At<void*>(frame, 0x28) = (frame + 0x20);
                }
            }
            u32 v20 = At<u32>(frame, 0x34);
            self->mUnk14 = v20;
            u64 v21 = At<u64>(frame, 0x38);
            self->mUnk18 = v21;
            m33 = self;
        }
        At<u32>((void*)m33, 0x10) = 0x0;
        Fn_ArenaFirstVector_Reserve(m33, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
