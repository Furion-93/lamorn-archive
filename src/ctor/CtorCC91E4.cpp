// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
u64 Fn_710021043C(void*, u64) __asm__("Fn_710021043C");
u64 Fn_71002C7F78(void*, u64, u32) __asm__("Fn_71002C7F78");

struct ObjCC91E4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x228];
    f32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x1C];
    u16 mUnk2D8;  // 0x2D8
};

u64 GetCC91E4(ObjCC91E4* self, u64 a1);

// 0x7100CC91E4
u64 GetCC91E4(ObjCC91E4* self, u64 a1) {
    RemoveRegistryEntry(At<u8*>(self->mUnk20, 0x90) + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (v2 != 0) {
        u32 v4 = At<u8>(self->mUnk30, 0x7D);
        ((void (*)(u64, void*, u32))VtableEntry(v2, 0x10))(v2, (u8*)self + 0x40, (u64)v4);
    }
    u64 r2 = RemoveRegistryEntry(At<u8*>(self->mUnk20, 0x90) + 0xEC0, (u8*)self + 0x80);
    if (self->mUnk88 == 0) {
        return r2;
    } else {
        f32 v10 = self->mUnk2B8;
        u64 r3 = Fn_710021043C(self, a1);
        u32 v11 = self->mUnk2D8;
        u32 m8;
        if (((v11 >> 9) & 1) != 0) {
            u32 m7;  // cold
            if (((v11 >> 4) & 1) != 0) {  // cold
                m7 = 0;  // cold
            } else {
                u32 t0 = self->mUnk1C & 0xF8u;  // cold
                u32 m6;  // cold
                if (t0 != 0xD8u) {  // cold
                    m6 = 0;  // cold
                } else {
                    m6 = (v11 >> 5) & 1;  // cold
                }
                m7 = m6;  // cold
            }
            m8 = m7;  // cold
        } else {
            m8 = 0;
        }
        u32 m9;
        if (v10 > 0.0f) {
            m9 = 1;  // cold
        } else {
            m9 = (u32)r3 | m8;
        }
        u64 v13 = self->mUnk88;
        u32 m12;
        u64 m10;
        if (v13 == 0) {
            m12 = v11;
            m10 = v13;
        } else {
            u64 v14 = At<u64>(v13, 0);
            u64 r4 = ((u64 (*)(u64, void*, u32))At<u64>(v14, 0x10))(v13, (u8*)self + 0x80, (u64)(m9 & 1));
            m12 = self->mUnk2D8;
            m10 = r4;
        }
        u32 t4 = (u32)(((u32)(m12 & 0x400u) == 0) ? 1 : 0);
        if (((((u32)r3 | t4) >> 0) & 1) == 0) {
            return Fn_71002C7F78(self, a1, 0);  // warm 1
        } else {
            return m10;
        }
    }
}
