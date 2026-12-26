// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100FF084C(u64, void*, u64, void*) __asm__("Fn_7100FF084C");
void Fn_71012553A4(u64, void*, u64) __asm__("Fn_71012553A4");

struct Obj1253F78 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
};

u64 Fn_7101253F78(Obj1253F78* self, u8* a1) __asm__("Fn_7101253F78");

// 0x7101253F78
u64 Fn_7101253F78(Obj1253F78* self, u8* a1) {
    u32 v0 = self->mUnkC8;
    u64 m14;
    if ((u32)(v0 + 1) == 0) {
        m14 = (u64)self;
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>(t2, 0);
        u64 m12;
        if (v1 == 0) {
            m12 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m10;
            if (v2 != v0) {
                m10 = (u64)self;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m8;
                if (t3 != 2) {
                    m8 = (u64)self;
                } else {
                    u64 v4 = At<u64>(v1, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
                    u64 m6;
                    if ((u32)r0 != 0xF0240D23u) {
                        m6 = r0;
                    } else {
                        u32 v6 = self->mUnkCC;
                        if (!((u32)(v6 + 1) == 0)) {
                            u64 t4 = (u64)v6 & 0x1FFFFull;
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v7 = At<u64>(t6, 0);
                            if (v7 != 0) {
                                u32 v8 = At<u32>(v7, 0x18);
                                if (v8 == v6) {
                                    if ((At<u8>(v7, 0x1C) & 6) == 2) {
                                        u64 r1 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                                        if ((u32)r1 == 0xDFFB3757u) {
                                            u64 v12 = self->mUnk20;
                                            Fn_71012553A4(v7, a1, v12);
                                        }
                                    }
                                }
                            }
                        }
                        u64 r3 = Fn_7100FF084C(v1, a1, At<u64>(self->mUnk20, 0x38), (u8*)self + 0x18);
                        m6 = r3;
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            m12 = m10;
        }
        m14 = m12;
    }
    self->mUnkC8 = 0xFFFFFFFF;
    return m14;
}
