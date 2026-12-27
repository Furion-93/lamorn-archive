// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ReadHeader(void*, void*) __asm__("Fn_710036D114");
Pair2 Fn_7100753B5C(void*, u64) __asm__("Fn_7100753B5C");
void Fn_7100753C14(void*) __asm__("Fn_7100753C14");
Pair2 Fn_7100DD5910(u64, void*, u64) __asm__("Fn_7100DD5910");
void CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjA2C2CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_A2C2CC {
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

void Fn_7100A2C2CC(ObjA2C2CC* self, Arg1_A2C2CC* a1, u64 a2) __asm__("Fn_7100A2C2CC");

// 0x7100A2C2CC
void Fn_7100A2C2CC(ObjA2C2CC* self, Arg1_A2C2CC* a1, u64 a2) {  // hot
    alignas(4) u8 loc2C[0x4];
    alignas(16) u8 loc0[0x2C];
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    ReadHeader(loc0, a1);
    u32 v0 = a1->mUnk29;
    At<u32>(loc2C, 0x0) = 0;
    u32 m2;
    if (v0 == 0) {
        CInputStream_Read(a1, loc2C, 4, 0);  // cold
        m2 = At<u32>(loc2C, 0x0);  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u8* v3 = (u8*)a1->mUnk08;
        u32 v4 = At<u32>(v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m2 = v4;
    }
    alignas(4) u8 memm2[4];
    if (a1->mUnk38 != 0) {
        At<u32>(memm2, 0) = m2;
    } else {  // cold
        At<u32>(memm2, 0) = (u32)__builtin_bswap32(m2);  // cold
    }
    u32 t2 = At<u32>(memm2, 0);
    u64 t3 = (u64)(s32)t2;
    Pair2 p2 = Fn_7100753B5C(self, t3);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    if (!((s32)t2 < (s32)1)) {
        u64 l0 = y2;
        u64 l1 = (u64)t2;
        bool again;
#pragma nounroll
        do {
            u32 v7 = At<u32>(self, 0);  // count 100000
            u32 v8 = At<u32>(self, 0x4);  // count 100000
            u32 m4;
            if ((s32)v7 >= (s32)v8) {  // count 100000
                u64 t6 = (u64)(s32)((v8 == 0) ? 4 : (v8 << 1));
                Fn_7100753B5C(self, t6);
                m4 = At<u32>(self, 0);
            } else {
                m4 = v7;  // count 100000
            }
            u8* v10 = (u8*)(self->mUnk08);  // count 100000
            At<u32>(self, 0) = m4 + 1;  // count 100000
            u64 t8 = (u64)(v10 + (u64)(s64)(s32)m4 * (u64)(s64)(s32)0x38u);  // count 100000
            Pair2 p4 = Fn_7100DD5910(t8, a1, a2);  // count 100000
            u64 r4 = p4.x;  // count 100000
            again = (u32)l1 != 1;  // count 100000
            l0 = p4.y;  // count 100000
            l1 = (u32)l1 - 1;  // count 100000
        } while (again);
    }
    Fn_7100753C14(self);
}
