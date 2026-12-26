// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void ArenaFirstVector_Reserve(void*, u64, u64, u64) __asm__("_ZN16ArenaFirstVector7ReserveEm");
void CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj45D260 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_45D260 {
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

u32 Fn_710045D260(Obj45D260* self, Arg1_45D260* a1, u64 a2, u64 a3) __asm__("Fn_710045D260");

// 0x710045D260
u32 Fn_710045D260(Obj45D260* self, Arg1_45D260* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0x20) = 0;
    u32 m8;
    u64 m7;
    u64 m6;
    if (v0 == 0) {
        At<u64>(frame, 0x8) = a2;
        At<u32>(frame, 0x4) = (u32)a3;
        CInputStream_Read(a1, frame + 0x20, 4, 0);
        u32 v1 = At<u32>(frame, 0x4);
        u64 v2 = At<u64>(frame, 0x8);
        m8 = At<u32>(frame, 0x20);
        m7 = (u64)v1;
        m6 = v2;
    } else {
        u8* v4 = (u8*)a1->mUnk20;
        u64 v5 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v4) + v5);
        u32 v6 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m8 = v6;
        m7 = a3;
        m6 = a2;
    }
    u32 v8 = a1->mUnk38;
    u32 t2 = m8;
    if (!((v8 != 0)))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(m8)));  // cold
    if (!(t2 == (u32)m7)) {
        u64 v9 = At<u64>(m6, 0);
        At<u64>(frame, 0x30) = 0;
        At<u64>(frame, 0x38) = 0;
        At<u64>(frame, 0x20) = v9;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x10) = v9;
        At<void*>(frame, 0x18) = (frame + 0x10);
        void* m33;
        if ((u64)(frame + 0x20) == (u64)self) {
            m33 = self;
        } else {
            u64 v10 = self->mUnk18;
            self->mUnk10 = 0;
            if (v10 == 0) {
                self->mUnk00 = v9;
                self->mUnk08 = 0;
                At<void*>(frame, 0x28) = (frame + 0x20);
            } else {
                if (self->mUnk08 != v10) {
                    u8* v12 = At<u8*>(G_710182C348, 0x10);
                    u8* t6 = (u8*)((u64)(v12) + (((v10 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
                    u64 v14 = At<u64>(t6, 0);
                    u64 t7 = (v14 == 0) ? G_710182C368 : v14;
                    if (t7 == 0) {
                        self->mUnk00 = v9;
                        self->mUnk08 = 0;
                        At<void*>(frame, 0x28) = (frame + 0x20);
                    } else {
                        ((void (*)(u64, u64, u64, u64))VtableEntry(t7, 0x30))(t7, v10, m6, m7);
                        u64 v19 = At<u64>(frame, 0x28);
                        self->mUnk00 = At<u64>(frame, 0x20);
                        self->mUnk08 = 0;
                        if (v19 == 0) {
                            At<void*>(frame, 0x28) = (frame + 0x20);
                        } else {
                            if (v19 == (u64)(frame + 0x20)) {
                                At<void*>(self, 0x8) = self;
                            } else {
                                At<void*>(frame, 0x28) = (frame + 0x20);
                                self->mUnk08 = v19;
                            }
                        }
                    }
                } else {
                    self->mUnk00 = v9;
                    self->mUnk08 = 0;
                    At<void*>(frame, 0x28) = (frame + 0x20);
                }
            }
            self->mUnk14 = At<u32>(frame, 0x34);
            self->mUnk18 = At<u64>(frame, 0x38);
            m33 = self;
        }
        At<u32>(m33, 0x10) = 0;
        ArenaFirstVector_Reserve(m33, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
