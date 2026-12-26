// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void InsertKey(void*, u64, void*) __asm__("Fn_71004E6234");
void Fn_71005AE67C(void*, u64, u64, u64, u64) __asm__("Fn_71005AE67C");

struct Obj9BD8C4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_71009BD8C4(Obj9BD8C4* self, u8* a1, u64 a2) __asm__("Fn_71009BD8C4");

// 0x71009BD8C4
u64 Fn_71009BD8C4(Obj9BD8C4* self, u8* a1, u64 a2) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u8* t0 = (u8*)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m6;
    void* m8;
    if ((s32)(u32)v1 < (s32)1) {
        m6 = v0;
        m8 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u64 t2 = t1 << 2;
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = t3 >> 4;
        u32 v2 = At<u32>(a1, 0);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = l1 >> 1;
            u64 t6 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);
            u64 t8 = l0 + t5 * 0x14ull;
            u32 v3 = At<u32>(t8, 0);
            u64 t9 = t5;
            if (v3 < v2)  // warm 100
                t9 = (u64)((u64)((u64)(l1 + t6)));  // warm 100
            u64 t10 = (u64)((v3 < v2) ? (u64)((u8*)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;
            }
            m0 = t10;
            break;
        }
        m6 = m0;
        m8 = a1;
    }
    u64 v4 = self->mUnk18;
    u64 t13 = v4 + ((m6 - v0) >> 2) * 0xCCCCCCCCCCCCCCD0ull;
    u64 m15;
    if (t0 == (u8*)m6) {
        InsertKey(self, m6, m8);
        u64 v5 = self->mUnk18;
        u64 t14 = t13 - v5;
        Fn_71005AE67C((u8*)self + 0x10, t13, 1, a2, 0);
        u64 v6 = self->mUnk18;
        m15 = v6 + t14;
    } else {
        u32 v7 = At<u32>(m8, 0);
        u32 v8 = At<u32>(m6, 0);
        u64 m11;
        if (v7 >= v8) {
            m11 = t13;
        } else {
            InsertKey(self, m6, m8);
            u64 v9 = self->mUnk18;
            u64 t16 = t13 - v9;
            Fn_71005AE67C((u8*)self + 0x10, t13, 1, a2, 0);
            u64 v10 = self->mUnk18;
            m11 = v10 + t16;
        }
        m15 = m11;
    }
    return m15;
}
