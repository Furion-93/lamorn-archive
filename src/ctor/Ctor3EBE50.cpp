// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71003EBF8C(u64, u64, void*) __asm__("Fn_71003EBF8C");

struct Obj3EBE50 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get3EBE50(Obj3EBE50* self, u64 a1, u8* a2);

// 0x71003EBE50
u64 Get3EBE50(Obj3EBE50* self, u64 a1, u8* a2) {
    u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a2, 0x10))(a2));
    u64 v2 = At<u64>(r0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>(r0, 0xE8);
    u64 m9;
    if ((u32)v3 == 0) {
        u64 m0;
        if (v2 == (v2 + (v3 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            m0 = At<u64>(r0, 0xB0) + (v2 - v2);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v2;
        u64 l1 = v3 << 2;
        for (;;) {  // warm
            u64 t7 = l1 - 4;  // warm 10
            u64 nl0 = (u64)l0 + 0x4;  // warm 10
            if (At<u32>(l0, 0) == 0x6CAA609Eu) {  // warm 10
                if (l0 == (v2 + (v3 << 2))) {  // warm 10
                    m3 = (u64)kNoParam;  // warm 10
                    break;  // warm 10
                } else {
                    m3 = At<u64>(r0, 0xB0) + (l0 - v2);  // warm 10
                    break;  // warm 10
                }
            } else {
                if (l1 == 4) {  // warm 10
                    m3 = (u64)kNoParam;  // warm 10
                    break;  // warm 10
                }
                l0 = nl0;  // warm 10
                l1 = t7;  // warm 10
            }
        }
        m9 = m3;
    }
    u32 v7 = At<u32>(m9, 0);
    u64 m29;
    if ((u32)(v7 + 1) == 0) {
        m29 = 0;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v8 = At<u64>(t10, 0);
        u64 m26;
        if (v8 == 0) {
            m26 = 0;
        } else {
            u32 v9 = At<u32>(v8, 0x18);
            u64 m23;
            if (v9 != v7) {
                m23 = 0;
            } else {
                u32 t11 = At<u8>(v8, 0x1C) & 6;
                u64 m20;
                if (t11 != 2) {
                    m20 = 0;
                } else {
                    u32 r1 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                    u64 m17;
                    if (r1 != 0x6CAA609Eu) {
                        m17 = 0;
                    } else {
                        u32 r2 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                        u64 m14;
                        if (r2 != 0x6CAA609Eu) {
                            m14 = 0;
                        } else {
                            u64 r3 = Fn_71003EBF8C(v8, a1, ((u8*)self->mUnk08) + 0x8);
                            u64 m13;
                            if (r3 == 0) {
                                m13 = r3;
                            } else {
                                m13 = (u64)(At<u8>(r3, 0x38) != 0);
                            }
                            m14 = m13;
                        }
                        m17 = m14;
                    }
                    m20 = m17;
                }
                m23 = m20;
            }
            m26 = m23;
        }
        m29 = m26;
    }
    return m29;
}
