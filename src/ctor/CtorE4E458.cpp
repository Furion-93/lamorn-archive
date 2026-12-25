// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100E4E860(void*) __asm__("Fn_7100E4E860");
u64 Fn_7100E51E04() __asm__("Fn_7100E51E04");
u64 Fn_COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
u64 Fn_PutRecord2CDAFC(u64, void*) __asm__("_Z15PutRecord2CDAFCPK12Record2CDAFCP13COutputStream");

struct ObjE4E458 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_7100E4E458(ObjE4E458* self, u8* a1, u8* a2) __asm__("Fn_7100E4E458");

// 0x7100E4E458
void Fn_7100E4E458(ObjE4E458* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a1, 0xC);
    u32 t0 = (u32)(v0 >> 28);
    u64 m49;
    if (t0 < 0x3u) {
        u64 v1 = At<u64>(a1, 0x20);
        u32 v2 = At<u32>(a2, 0x30);
        u32 v3 = (u32)(s16)At<u16>((void*)v1, 0x14);
        u32 t1 = (u32)__builtin_bswap32(v3);
    u32 t2 = (u32)(v3);
    if (!((v2 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(v3) >> 24 | ((u32)(v3) >> 8 & 0xFF00) | ((u32)(v3) << 8 & 0xFF0000) | (u32)(v3) << 24)));  // cold
    }
        At<u32>(frame, 0x0) = t2;
        Fn_COutputStream_Write(a2, (frame + 0x0), 0x4);
        u64 r1 = Fn_7100E4E860(a1);
        u64 v4 = At<u64>((void*)r1, 0x0);
        u64 m0;
        if (v4 == 0) {
            u64 r2 = Fn_7100E51E04();  // cold
            m0 = r2;  // cold
        } else {
            u32 v5 = At<u32>((void*)v4, 0x18);
            m0 = (u64)v5;
        }
        u32 v6 = At<u32>(a2, 0x30);
        u32 t3 = (u32)__builtin_bswap32((u32)m0);
    u32 t4 = (u32)((u32)m0);
    if (!((v6 != 0x0u))) {
        t4 = (u32)(((u32)((u32)((u32)m0) >> 24 | ((u32)((u32)m0) >> 8 & 0xFF00) | ((u32)((u32)m0) << 8 & 0xFF0000) | (u32)((u32)m0) << 24)));  // cold
    }
        At<u32>(frame, 0x0) = t4;
        u64 r3 = Fn_COutputStream_Write(a2, (frame + 0x0), 0x4);
        m49 = r3;
    } else {
        u32 t5 = (u32)(t0 - 0x6u);
        u64 m15;
        u64 m28;
        if (!(t5 >= 0x2u)) {
            u64 v15 = self->mUnk08;
            u32 v16 = (u32)At<u8>(a1, 0x28);
            u32 t9 = (u32)(v16 << 24);
            u64 v17 = At<u64>((void*)v15, 0x30);
            u32 v18 = At<u32>(a2, 0x30);
            u32 t10 = (u32)((v18 != 0x0u) ? v16 : t9);
            At<u32>(frame, 0x0) = t10;
            Fn_COutputStream_Write(a2, (frame + 0x0), 0x4);
            u64 t11 = (u64)(v17 + ((u64)v16 << 5));
            u64 t12 = (u64)(t11 + 0x4ull);
            m15 = t12;
            goto tail0;
        }
        {
            if (!(t0 != 0x3u)) {
                u32 v7 = At<u32>(a1, 0x44);
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = 0x0;
                if (!(((v7 >> 31) & 1) != 0)) {
                    u64 v8 = self->mUnk08;
                    u64 v9 = At<u64>((void*)v8, 0xB8);
                    if (!(v9 == 0)) {
                        u32 v10 = (u32)(s16)At<u16>((void*)v9, 0x18);
                        if (!((s32)v7 >= (s32)v10)) {
                            u32 v11 = (u32)At<u16>((void*)v9, 0x1A);
                            u64 t6 = (u64)(v9 + (u64)v11);
                            u64 t7 = (u64)&((Stride<16>*)(t6))[(u64)v7];
                            u64 v12 = At<u64>((void*)t7, 0x0);
                            u64 v13 = At<u64>((void*)t7, 0x8);
                            At<u64>(frame, 0x0) = v12;
                            At<u64>(frame, 0x8) = v13;
                        }
                    }
                }
                u32 v14 = At<u32>(a2, 0x30);
                u32 m10;
                if (v14 == 0) {
                    u32 t8 = (u32)((u32)(v7) >> 24 | ((u32)(v7) >> 8 & 0xFF00) | ((u32)(v7) << 8 & 0xFF0000) | (u32)(v7) << 24);  // cold
                    m10 = t8;  // cold
                } else {
                    m10 = v7;
                }
                At<u32>(frame, 0x2C) = m10;
                Fn_COutputStream_Write(a2, (frame + 0x2C), 0x4);
                m15 = (u64)(u64)(frame + 0x0);
                goto tail0;
            }
            m28 = (u64)(u64)self;
            goto tail1;
        }
        tail0:;
        {
            u64 r6 = Fn_PutRecord2CDAFC(m15, a2);
            m28 = r6;
        }
        tail1:;
        m49 = m28;
    }
}
