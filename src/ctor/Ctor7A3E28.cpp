// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004D1564(u64, u64, u32, u32) __asm__("Fn_71004D1564");
void Fn_71004E9CB4(void*, u64, u32) __asm__("Fn_71004E9CB4");

struct Obj7A3E28 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u32 mUnkD8;  // 0xD8
};

u64 Fn_71007A3E28(Obj7A3E28* self, u64 a1) __asm__("Fn_71007A3E28");

// 0x71007A3E28
u64 Fn_71007A3E28(Obj7A3E28* self, u64 a1) {
    u32 v0 = self->mUnkD0;
    u32 m13;
    u64 m11;
    if ((u32)(v0 + 0x1u) == 0) {
        m13 = 0x0;
        m11 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 v1 = At<u64>((u8*)t1 + (u64)0x570160ull, 0x0);
        u32 m10;
        u64 m8;
        if (v1 == 0) {
            m10 = 0x0;
            m8 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m7;
            u64 m5;
            if (v2 != v0) {
                m7 = 0x0;
                m5 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m4;
                u64 m2;
                if (t3 != 0x2u) {
                    m4 = 0x0;
                    m2 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m1;
                    if ((u32)r0 != 0xD0368513u) {
                        m1 = 0x0;
                    } else {
                        u64 v6 = self->mUnk30;
                        u32 v7 = (u32)At<u8>((void*)v6, 0x1F);
                        if (!(v7 == 0)) {
                            u64 v8 = At<u64>((void*)v1, 0xA8);
                            At<u8>((void*)v8, 0xD13) = 0x1;
                        }
                        u64 v9 = At<u64>((void*)v1, 0xA8);
                        u32 v10 = (u32)At<u8>((void*)v9, 0xD13);
                        u32 t4 = (u32)((v10 != 0x0u) ? 1 : 0);
                        m1 = t4;
                    }
                    m4 = m1;
                    m2 = r0;
                }
                m7 = m4;
                m5 = m2;
            }
            m10 = m7;
            m8 = m5;
        }
        m13 = m10;
        m11 = m8;
    }
    u32 v11 = self->mUnkD8;
    u32 t5 = (u32)((v11 != 0x0u) ? 0x0u : m13);
    if (v11 == 0x2u) {
        Fn_71004E9CB4(self, a1, 0x0);
        u32 v12 = self->mUnkC8;
        u64 t6 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
        u64 v13 = At<u64>((u8*)t7 + (u64)0x570160ull, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x10);
        ((void (*)(u64))v15)(v13);
        return Fn_71004D1564(v13, a1, 0x2, 0x0);
    } else {
        if (t5 == 0) {
            return m11;
        } else {
            Fn_71004E9CB4(self, a1, 0x0);
            u32 v16 = self->mUnkC8;
            u64 t9 = (u64)((u64)v16 & 0x1FFFFull);
            u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
            u64 v17 = At<u64>((u8*)t10 + (u64)0x570160ull, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x10);
            ((void (*)(u64))v19)(v17);
            return Fn_71004D1564(v17, a1, 0x2, 0x0);
        }
    }
}
