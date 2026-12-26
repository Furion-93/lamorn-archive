// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void ReserveArenaShared53643C(void*, u64, u64) __asm__("_Z24ReserveArenaShared53643CP16ArenaSharedArraym");

struct Obj536220 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_536220 {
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

struct Arg2_536220 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100536220(Obj536220* self, Arg1_536220* a1, Arg2_536220* a2, u64 a3) __asm__("Fn_7100536220");

// 0x7100536220
u32 Fn_7100536220(Obj536220* self, Arg1_536220* a1, Arg2_536220* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0x10) = 0;
    u32 m7;
    u64 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, frame + 0x10, 4, 0);
        m7 = At<u32>(frame, 0x10);
        m6 = (u64)(u32)a3;
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m7 = v4;
        m6 = a3;
    }
    u32 v6 = a1->mUnk38;
    u32 t2 = (v6 != 0) ? m7 : ((u32)__builtin_bswap32(m7));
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
        u32 m21;
        u64 m20;
        if ((u64)(frame + 0x10) == (u64)self) {
            m21 = v9;
            m20 = v8;
        } else {
            u64 m13;
            if (v9 != 0) {
                u64 t3 = (u64)(s32)v9;
                u64 t4 = v8 + (t3 << 4);
                u64 l1 = v8;
                for (;;) {
                    u64 v10 = At<u64>(l1, 0x8);
                    if ((s32)DROP_REF_COUNT(v10) <= 0) {
                        u64 v11 = At<u64>(l1, 0x8);
                        u64 v13 = (u64)VtableEntry(v11, 0x8);
                        ((u64 (*)(u64, u64, u64, u64))v13)(v11, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                    }
                    if ((u64)((u64)l1 + 0x10) == t4) {
                        break;
                    }
                    l1 = (u64)l1 + 0x10;
                }
                u64 v14 = self->mUnk18;
                m13 = v14;
            } else {
                m13 = v8;
            }
            self->mUnk10 = 0;
            if (m13 != 0) {
                if (self->mUnk08 != m13) {
                    HeapFree((void*)m13);
                }
            }
            u64 v22 = At<u64>(frame, 0x10);
            u64 v23 = At<u64>(frame, 0x18);
            self->mUnk00 = v22;
            self->mUnk08 = 0;
            if (v23 != 0) {
                if (v23 == (u64)(frame + 0x10)) {
                    At<void*>(self, 0x8) = self;
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);
                    self->mUnk08 = v23;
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
                if ((s32)DROP_REF_COUNT(At<u64>(l3, 0x8)) <= 0) {
                    u64 v28 = At<u64>(l3, 0x8);
                    u64 v30 = (u64)VtableEntry(v28, 0x8);
                    ((u64 (*)(u64, u64, u64, u64))v30)(v28, JUNK_X(1), JUNK_X(2), JUNK_X(3));
                }
                if ((u64)((u64)l3 + 0x10) == t14) {
                    break;
                }
                l3 = (u64)l3 + 0x10;
            }
        }
        self->mUnk10 = 0;
        ReserveArenaShared53643C(self, (u64)t2, JUNK_X(2));
    }
    return t2;
}
