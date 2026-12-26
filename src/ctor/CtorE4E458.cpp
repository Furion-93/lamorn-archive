// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100E4E860(void*) __asm__("Fn_7100E4E860");
u64 Fn_7100E51E04() __asm__("Fn_7100E51E04");
u64 COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
u64 PutRecord2CDAFC(u64, void*) __asm__("_Z15PutRecord2CDAFCPK12Record2CDAFCP13COutputStream");

struct ObjE4E458 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg1_E4E458 {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x1B];
    u32 mUnk44;  // 0x44
};

struct Arg2_E4E458 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
};

void Fn_7100E4E458(ObjE4E458* self, Arg1_E4E458* a1, Arg2_E4E458* a2) __asm__("Fn_7100E4E458");

// 0x7100E4E458
void Fn_7100E4E458(ObjE4E458* self, Arg1_E4E458* a1, Arg2_E4E458* a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = a1->mUnk0C;
    u32 t0 = v0 >> 28;
    u64 m49;
    if (t0 < 3) {
        u8* v1 = (u8*)a1->mUnk20;
        u32 v2 = a2->mUnk30;
        u32 v3 = (u32)(s16)At<u16>(v1, 0x14);
        u32 t1 = (u32)__builtin_bswap32(v3);
    u32 t2 = v3;
    if (!((v2 != 0))) {
        t2 = (u32)(((u32)((u32)(v3) >> 24 | ((u32)(v3) >> 8 & 0xFF00) | ((u32)(v3) << 8 & 0xFF0000) | (u32)(v3) << 24)));  // cold
    }
        At<u32>(frame, 0) = t2;
        COutputStream_Write(a2, frame, 4);
        u8* r1 = (u8*)Fn_7100E4E860(a1);
        u8* v4 = At<u8*>(r1, 0);
        u64 m0;
        if (v4 == 0) {
            u64 r2 = Fn_7100E51E04();  // cold
            m0 = r2;  // cold
        } else {
            m0 = (u64)At<u32>(v4, 0x18);
        }
        u32 v6 = a2->mUnk30;
        u32 t3 = (u32)__builtin_bswap32((u32)m0);
    u32 t4 = (u32)m0;
    if (!((v6 != 0))) {
        t4 = (u32)(((u32)((u32)((u32)m0) >> 24 | ((u32)((u32)m0) >> 8 & 0xFF00) | ((u32)((u32)m0) << 8 & 0xFF0000) | (u32)((u32)m0) << 24)));  // cold
    }
        At<u32>(frame, 0) = t4;
        u64 r3 = COutputStream_Write(a2, frame, 4);
        m49 = r3;
    } else {
        u64 m15;
        u64 m28;
        if (!((t0 - 6) >= 2)) {
            u32 v16 = (u32)a1->mUnk28;
            u64 v17 = At<u64>((u8*)self->mUnk08, 0x30);
            At<u32>(frame, 0) = (a2->mUnk30 != 0) ? v16 : (v16 << 24);
            COutputStream_Write(a2, frame, 4);
            u64 t11 = (u64)(v17 + ((u64)v16 << 5));
            m15 = t11 + 4;
            goto tail0;
        }
        {
            if (t0 == 3) {
                u32 v7 = a1->mUnk44;
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = 0;
                if (!(((v7 >> 31) & 1) != 0)) {
                    u64 v9 = At<u64>((u8*)self->mUnk08, 0xB8);
                    if (v9 != 0) {
                        u32 v10 = (u32)(s16)At<u16>(v9, 0x18);
                        if (!((s32)v7 >= (s32)v10)) {
                            u8* t7 = (u8*)((u64)&((Stride<16>*)(v9 + (u64)At<u16>(v9, 0x1A)))[(u64)v7]);
                            u64 v12 = At<u64>(t7, 0);
                            u64 v13 = At<u64>(t7, 0x8);
                            At<u64>(frame, 0) = v12;
                            At<u64>(frame, 0x8) = v13;
                        }
                    }
                }
                u32 v14 = a2->mUnk30;
                u32 m10;
                if (v14 == 0) {
                    u32 t8 = (u32)((u32)(v7) >> 24 | ((u32)(v7) >> 8 & 0xFF00) | ((u32)(v7) << 8 & 0xFF0000) | (u32)(v7) << 24);  // cold
                    m10 = t8;  // cold
                } else {
                    m10 = v7;
                }
                At<u32>(frame, 0x2C) = m10;
                COutputStream_Write(a2, frame + 0x2C, 4);
                m15 = (u64)frame;
                goto tail0;
            }
            m28 = (u64)self;
            goto tail1;
        }
        tail0:;
        {
            u64 r6 = PutRecord2CDAFC(m15, a2);
            m28 = r6;
        }
        tail1:;
        m49 = m28;
    }
}
