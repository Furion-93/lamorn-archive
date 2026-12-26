// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710065C5E0(u64, u64) __asm__("Fn_710065C5E0");
u64 Fn_710065C67C(u64, u64) __asm__("Fn_710065C67C");

struct Obj65C4C4 {
    u8 mPad00[0x9C];
    u32 mUnk9C;  // 0x9C
};

u64 Fn_710065C4C4(Obj65C4C4* self, u64 a1, u64 a2) __asm__("Fn_710065C4C4");

// 0x710065C4C4
u64 Fn_710065C4C4(Obj65C4C4* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk9C;
    if (v0 != (u32)a2) {
        u64 m8;
        if ((u32)(v0 + 1) == 0) {
            m8 = (u64)self;
        } else {
            u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull));
            u64 t2 = (u64)(t1) + 0x570160ull;
            u64 v1 = At<u64>(t2, 0);
            u64 m6;
            if (v1 == 0) {
                m6 = (u64)self;
            } else {
                u32 v2 = At<u32>(v1, 0x18);
                u64 m4;
                if (v2 != v0) {
                    m4 = (u64)self;
                } else {
                    u32 t3 = At<u8>(v1, 0x1C) & 6;
                    u64 m2;
                    if (t3 != 2) {
                        m2 = (u64)self;
                    } else {
                        u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                        u64 m0;
                        if ((u32)r0 != 0x2E8FBBECu) {
                            m0 = r0;
                        } else {
                            u64 r1 = Fn_710065C5E0(v1, a1);
                            m0 = r1;
                        }
                        m2 = m0;
                    }
                    m4 = m2;
                }
                m6 = m4;
            }
            m8 = m6;
        }
        self->mUnk9C = (u32)a2;
        if ((u32)((u32)a2 + 1) == 0) {
            return m8;
        }
        u8* t5 = (u8*)((Stride<16>*)(u64)a1 + ((u64)a2 & 0x1FFFFull));
        u64 t6 = (u64)(t5) + 0x570160ull;
        u64 v6 = At<u64>(t6, 0);
        if (v6 == 0) {
            return m8;
        }
        if (At<u32>(v6, 0x18) != (u32)a2) {
            return m8;
        }
        if ((At<u8>(v6, 0x1C) & 6) != 2) {
            return m8;
        }
        u64 r2 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);  // warm 300
        if ((u32)r2 != 0x2E8FBBECu) {  // warm 300
            return r2;
        }  // warm 300
        return Fn_710065C67C(v6, a1);
    }
    return (u64)self;
}
