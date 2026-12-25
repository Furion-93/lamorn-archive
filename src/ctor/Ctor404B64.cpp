// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042C1F4(void*, u64, u64) __asm__("Fn_710042C1F4");
u64 Fn_71004B28FC(void*, u32, u32, u32, u64) __asm__("Fn_71004B28FC");
bool Fn_710076119C(u64, u64) __asm__("Fn_710076119C");
u64 Fn_CInputStream_Read(void*, void*, u32, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj404B64 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

u64 Fn_7100404B64(Obj404B64* self, u8* a1, u8* a2) __asm__("Fn_7100404B64");

// 0x7100404B64
u64 Fn_7100404B64(Obj404B64* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a2, 0x29);
    At<u32>(frame, 0xC) = 0x0;
    u64 m10;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        At<void*>(frame, 0x0) = a2;
        u64 r0 = Fn_CInputStream_Read(a2, (frame + 0xC), 0x4, 0x0);
        u64 v1 = At<u64>(frame, 0x0);
        u32 v2 = At<u32>(frame, 0xC);
        m10 = v1;
        m16 = v2;
        m8 = r0;
    } else {
        u64 v3 = At<u64>(a2, 0x20);
        u64 v4 = At<u64>(a2, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(a2, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v6 + 0x4;
        m10 = (u64)(u64)a2;
        m16 = v5;
        m8 = (u64)(u64)self;
    }
    u32 v7 = At<u32>((void*)m10, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m16);
    u32 t2 = (u32)((v7 != 0x0u) ? m16 : t1);
    u64 m57;
    if (t2 != 0x4E4F4E45u) {
        u64 r1 = Fn_710042C1F4(a1, m10, m10);
        self->mUnk08 = r1;
        self->mUnk14 = 0x1;
        At<u32>(frame, 0x8) = 0x1;
        bool r2 = Fn_710076119C(r1, 0x0);
        u64 v8 = self->mUnk08;
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 m44;
        if (!r2) {
            u64 v10 = At<u64>((void*)v9, 0x170);
            u64 r3 = ((u64 (*)(u64, u64))v10)(v8, 0x0);
            u64 m22;
            if ((((u32)r3 >> 0) & 1) == 0) {
                m22 = r3;
            } else {
                u32 v11 = At<u32>(a1, 0x104);
                u32 t3 = (u32)(v11 + 0x1u);
                u32 t4 = (u32)(v11 + 0xCu);
                At<u32>(a1, 0x104) = t3;
                u64 v12 = self->mUnk08;
                u64 r4 = Fn_71004B28FC(a1, 0x0, 0x1, (u64)t4, v12);
                self->mUnk10 = (u32)r4;
                self->mUnk14 = 0x2;
                m22 = r4;
            }
            m44 = m22;
        } else {
            u64 v13 = At<u64>((void*)v9, 0x70);
            u64 r5 = ((u64 (*)(u64, void*))v13)(v8, (frame + 0x8));
            u64 m36;
            if ((((u32)r5 >> 0) & 1) == 0) {
                m36 = r5;
            } else {
                u64 v14 = self->mUnk08;
                u64 m30;
                if (v14 != 0) {
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    u64 r6 = ((u64 (*)(u64))v16)(v14);
                    m30 = r6;
                } else {
                    m30 = v14;
                }
                u32 v17 = At<u32>(frame, 0x8);
                self->mUnk08 = 0x0;
                self->mUnk00 = v17;
                self->mUnk14 = 0x0;
                m36 = m30;
            }
            m44 = m36;
        }
        m57 = m44;
    } else {
        m57 = m8;
    }
    return m57;
}
