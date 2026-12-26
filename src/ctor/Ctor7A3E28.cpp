// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71004D1564(u64, u64, u32, u32) __asm__("Fn_71004D1564");
void Fn_71004E9CB4(void*, u64, u32) __asm__("Fn_71004E9CB4");

struct Obj7A3E28 {
    u8 mPad00[0x30];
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
    if ((u32)(v0 + 1) == 0) {
        m13 = 0;
        m11 = (u64)self;
    } else {
        u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull));
        u64 v1 = At<u64>(t1 + (u64)0x570160ull, 0x0);
        u32 m10;
        u64 m8;
        if (v1 == 0) {
            m10 = 0;
            m8 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m7;
            u64 m5;
            if (v2 != v0) {
                m7 = 0;
                m5 = (u64)self;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u32 m4;
                u64 m2;
                if (t3 != 2) {
                    m4 = 0;
                    m2 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u32 m1;
                    if ((u32)r0 != 0xD0368513u) {
                        m1 = 0;
                    } else {
                        if (At<u8>(self->mUnk30, 0x1F) != 0) {
                            At<u8>(At<u64>(v1, 0xA8), 0xD13) = 1;
                        }
                        m1 = At<u8>(At<u64>(v1, 0xA8), 0xD13) != 0;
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
    u32 t5 = (v11 != 0) ? 0 : m13;
    if (v11 == 2) {
        Fn_71004E9CB4(self, a1, 0);
        u8* t7 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnkC8 & 0x1FFFFull));
        u64 v13 = At<u64>(t7 + (u64)0x570160ull, 0x0);
        ((void (*)(u64))VtableEntry(v13, 0x10))(v13);
        return Fn_71004D1564(v13, a1, 2, 0);
    }
    if (t5 == 0) {
        return m11;
    }
    Fn_71004E9CB4(self, a1, 0);
    u8* t10 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnkC8 & 0x1FFFFull));
    u64 v17 = At<u64>(t10 + (u64)0x570160ull, 0x0);
    ((void (*)(u64))VtableEntry(v17, 0x10))(v17);
    return Fn_71004D1564(v17, a1, 2, 0);
}
