// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100C4D43C[] __asm__("g_7100C4D43C");
Result Fn_71008900E4(u64, void*) __asm__("Fn_71008900E4") NOCAPTURE;

struct ObjC4D2E8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x9];
    u8 mUnkBD;  // 0xBD
};

u32 InitC4D2E8(ObjC4D2E8* self, u64 a1);

// 0x7100C4D2E8
u32 InitC4D2E8(ObjC4D2E8* self, u64 a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u32 t0 = self->mUnk1C & 0xF8u;
    u32 v1 = self->mUnkBD;
    u64 v2 = self->mUnk48;
    u32 t1 = (u32)((t0 == 0xD8u && v1 != 0) ? 1 : 0);
    u64 m4;
    if (v2 == 0) {
        m4 = v2;
    } else {
        u64 r0 = ((u64 (*)(u64, void*, u64))VtableEntry(v2, 0x10))(v2, (u8*)self + 0x40, (u64)t1);
        m4 = r0;
    }
    if (t1 != 0) {
        u32 v5 = self->mUnkB0;  // cold
        u64 m18;  // cold
        if ((u32)(v5 + 1) == 0) {  // cold
            m18 = m4;  // cold
        } else {  // cold
            u8* t3 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v5 & 0x1FFFFull)));  // cold
            u8* t4 = (u8*)((u64)(t3) + 0x570160ull);  // cold
            u64 v6 = At<u64>(t4, 0);  // cold
            u64 m17;  // cold
            if (v6 == 0) {  // cold
                m17 = m4;  // cold
            } else {  // cold
                u32 v7 = At<u32>(v6, 0x18);  // cold
                u64 m16;  // cold
                if (v7 != v5) {  // cold
                    m16 = m4;  // cold
                } else {  // cold
                    u32 t5 = At<u8>(v6, 0x1C) & 6;  // cold
                    u64 m15;  // cold
                    if (t5 != 2) {  // cold
                        m15 = m4;  // cold
                    } else {  // cold
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);  // cold
                        u64 m14;  // cold
                        if ((u32)r1 != 0x97E65DDDu) {  // cold
                            m14 = r1;  // cold
                        } else {  // cold
                            At<void*>(loc0, 0) = self;  // cold
                            At<void*>(loc0, 0x8) = G_7100C4D43C;  // cold
                            At<u64>(loc0, 0x10) = 0;  // cold
                            At<u64>(loc0, 0x18) = 0;  // cold
                            new (loc38) Result(Fn_71008900E4(v6, loc0));  // cold
                            u64 v11 = At<u64>(loc38, 0);  // cold
                            At<u64>(loc38, 0) = 0;  // cold
                            u64 v12 = self->mUnkA8;  // cold
                            u64 m13;  // cold
                            if ((u8*)v12 == (u8*)v11) {  // cold
                                m13 = v12;  // cold
                            } else {  // cold
                                self->mUnkA8 = v11;  // cold
                                u64 m12;  // cold
                                if (v12 == 0) {  // cold
                                    m12 = v12;  // cold
                                } else {  // cold
                                    ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
                                    u64 v15 = At<u64>(loc38, 0);  // cold
                                    u64 m10;  // cold
                                    if (v15 == 0) {  // cold
                                        m10 = v15;  // cold
                                    } else {  // cold
                                        At<u64>(loc38, 0) = 0;  // cold
                                        u64 r4 = ((u64 (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
                                        m10 = r4;  // cold
                                    }
                                    m12 = m10;  // cold
                                }
                                m13 = m12;  // cold
                            }
                            m14 = m13;  // cold
                        }
                        m15 = m14;  // cold
                    }
                    m16 = m15;  // cold
                }
                m17 = m16;  // cold
            }
            m18 = m17;  // cold
        }
        return m18;  // cold
    } else {
        u64 v18 = self->mUnkA8;
        if (v18 != 0) {
            self->mUnkA8 = 0;
            u64 v20 = (u64)VtableEntry(v18, 0x8);
            return ((u32 (*)(u64, u64))v20)(v18, v20);
        } else {
            return v18;
        }
    }
}
