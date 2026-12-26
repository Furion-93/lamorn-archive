// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

Pair2 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Free(u64, u64, u64, u64) __asm__("_Z4FreePv");
void ReserveArenaPod64_54457C(void*, u64, u64, u64) __asm__("_Z24ReserveArenaPod64_54457CP15ArenaPodArray64m");

struct Obj544450 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_544450 {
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

u32 Fn_7100544450(Obj544450* self, Arg1_544450* a1, u64 a2, u64 a3) __asm__("Fn_7100544450");

// 0x7100544450
u32 Fn_7100544450(Obj544450* self, Arg1_544450* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    u32 v0 = a1->mUnk29;
    At<u32>(frame, 0x20) = 0;
    u32 m8;
    u64 m7;
    u64 m6;
    u64 m5;
    if (v0 == 0) {
        At<u64>(frame, 0x8) = a2;
        At<u32>(frame, 0x4) = (u32)a3;
        Pair2 p0 = CInputStream_Read(a1, frame + 0x20, 4, 0);
        u64 r0 = p0.x;
        u32 v1 = At<u32>(frame, 0x4);
        u64 v2 = At<u64>(frame, 0x8);
        m8 = At<u32>(frame, 0x20);
        m7 = (u64)v1;
        m6 = v2;
        m5 = p0.y;
    } else {
        u8* v4 = (u8*)a1->mUnk20;
        u64 v5 = a1->mUnk08;
        u64 t0 = (u64)(v4) + v5;
        u32 v6 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m8 = v6;
        m7 = a3;
        m6 = a2;
        m5 = (u64)a1;
    }
    u32 v8 = a1->mUnk38;
    u32 t2 = m8;
    if (!(v8 != 0))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(m8)));  // cold
    if (!(t2 == (u32)m7)) {
        u64 v9 = At<u64>(m6, 0);
        At<u64>(frame, 0x30) = 0;
        At<u64>(frame, 0x38) = 0;
        At<u64>(frame, 0x20) = v9;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x10) = v9;
        At<void*>(frame, 0x18) = (frame + 0x10);
        void* m21;
        if ((u64)(frame + 0x20) == (u64)self) {
            m21 = self;
        } else {
            u64 v10 = self->mUnk18;
            self->mUnk10 = 0;
            if (self->mUnk08 != v10) {
                Free(v10, m5, m6, m7);
                u64 v12 = At<u64>(frame, 0x20);
                u64 v13 = At<u64>(frame, 0x28);
                self->mUnk00 = v12;
                self->mUnk08 = 0;
                if (v13 == 0) {
                    At<void*>(frame, 0x28) = (frame + 0x20);
                } else {
                    if (v13 == (u64)(frame + 0x20)) {
                        At<void*>(self, 0x8) = self;
                    } else {
                        At<void*>(frame, 0x28) = (frame + 0x20);
                        self->mUnk08 = v13;
                    }
                }
            } else {
                self->mUnk00 = v9;
                self->mUnk08 = 0;
                At<void*>(frame, 0x28) = (frame + 0x20);
            }
            self->mUnk14 = At<u32>(frame, 0x34);
            self->mUnk18 = At<u64>(frame, 0x38);
            m21 = self;
        }
        At<u32>(m21, 0x10) = 0;
        ReserveArenaPod64_54457C(m21, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
