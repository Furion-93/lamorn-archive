// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct Obj467360 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC4];
    u32 mUnkFC;  // 0xFC
};

u32 Get467360(Obj467360* self, u64 a1, u8* a2);

// 0x7100467360
u32 Get467360(Obj467360* self, u64 a1, u8* a2) {
    if ((At<u8>(a2, 0x1C) & 0xF8u) != 0xD8u) {
        return 0;  // cold
    } else {
        u32 v2 = At<u32>((u8*)self->mUnk30, 0x278);
        if (v2 != 0) {
            u32 m0;
            if (v2 != 1) {
                m0 = 0;  // cold
            } else {
                u32 v3 = At<u32>(a2, 0x18);
                u32 v4 = self->mUnkFC;
                m0 = v3 == v4;
            }
            return (u64)m0;
        } else {
            u64 v5 = At<u64>(a2, 0xF0);
            u64 v6 = (u64)(s32)At<u32>(a2, 0xE8);
            u64 m11;
            if ((u32)v6 == 0) {
                u64 m2;  // cold
                if (v5 == (v5 + (v6 << 2))) {  // cold
                    m2 = (u64)kNoParam;  // cold
                } else {  // cold
                    m2 = At<u64>(a2, 0xB0) + (v5 - v5);
                }
                m11 = m2;  // cold
            } else {
                u64 m5;
                u64 l0 = v5;
                u64 l1 = v6 << 2;
                for (;;) {
                    if (At<u32>(l0, 0) == 0x9E20D0AFu) {
                        u64 t6 = (u64)&((f32*)(v5))[v6];
                        if (l0 == t6) {
                            m5 = (u64)kNoParam;  // cold
                            break;
                        } else {
                            m5 = At<u64>(a2, 0xB0) + (l0 - v5);
                            break;
                        }
                    } else {
                        u64 t9 = l1 - 4;
                        if (l1 == 4) {
                            m5 = (u64)kNoParam;
                            break;
                        }
                        l0 = (u64)l0 + 0x4;  // cold
                        l1 = t9;  // cold
                    }
                }
                m11 = m5;
            }
            u32 v10 = At<u32>(m11, 0);
            if ((u32)(v10 + 1) == 0) {
                return 0;  // cold
            } else {
                u8* t11 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v10 & 0x1FFFFull)));
                u8* t12 = (u8*)((u64)(t11) + 0x570160ull);
                u64 v11 = At<u64>(t12, 0);
                if (v11 == 0) {
                    return 0;  // cold
                } else {
                    if (At<u32>(v11, 0x18) != v10) {
                        return 0;  // cold
                    } else {
                        if ((At<u8>(v11, 0x1C) & 6) != 2) {
                            return 0;  // cold
                        } else {
                            u32 r0 = ((u32 (*)(u64))VtableEntry(v11, 0x10))(v11);
                            if ((u32)r0 != 0x9E20D0AFu) {
                                return 0;  // cold
                            } else {
                                u64 r1 = ((u64 (*)(u64))VtableEntry(v11, 0x10))(v11);
                                if ((u32)r1 != 0x9E20D0AFu) {
                                    return 0;  // cold
                                } else {
                                    u8* v18 = (u8*)self->mUnk30;
                                    return KeyFlagSet1CD6D4_Overlaps((u8*)v11 + 0xF8, v18 + 0x110);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
