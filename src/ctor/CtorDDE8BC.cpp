// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 Fn_7100A0459C(void*, u64) __asm__("Fn_7100A0459C");

struct ObjDDE8BC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u32 InitDDE8BC(ObjDDE8BC* self, u8* a1, u64 a2, u8* a3);

// 0x7100DDE8BC
u32 InitDDE8BC(ObjDDE8BC* self, u8* a1, u64 a2, u8* a3) {
    u32 v0 = self->mUnk18;
    u32 m18;
    if ((u32)(0x60000000u & (u32)~v0) != 0) {
        At<Copy8<16>>(a3, 0) = At<Copy8<16>>(self, 0x40);
        m18 = 1;
    } else {
        u64 v3 = At<u64>(a1, 0x50);
        u32 m13;
        if (v3 == 0) {
            u8* v4 = At<u8*>(a1, 0x8);  // warm 1
            u32 m7;  // warm 1
            if (v4 == 0) {  // warm 1
                u64 l0 = (u64)a1;  // warm 1
                for (;;) {  // warm 1
                    u64 v5 = At<u64>(l0, 0x50);  // warm 1
                    if (v5 == 0) {  // warm 1
                        break;
                    } else {
                        u8* v6 = At<u8*>(v5, 0x8);  // cold
                        if (v6 == 0) {  // cold
                            break;
                        } else {
                            if (At<u32>(At<u8*>(v6, 0x18), 0x8) != 0) {  // cold
                                break;
                            }
                            l0 = v5;  // cold
                        }
                    }
                }
                u64 r0 = Fn_7100A0459C(self, l0);  // cold
                u32 t0 = (u32)(((u32)r0 >> 26) & 7);  // cold
                u8* t2 = (u8*)((u64)(l0 + ((u64)(u32)t0 << 3)));  // cold
                u8* t3 = (u8*)((u64)(At<u64>(t2, 0x18) + ((u64)(u32)((u32)r0 & 0x7FFu) << 2)));  // cold
                u64 v10 = At<u64>(t3, 0);  // cold
                u64 v11 = At<u64>(t3, 0x8);  // cold
                At<u64>(a3, 0) = v10;  // cold
                At<u64>(a3, 0x8) = v11;  // cold
                m7 = 1;  // cold
            } else {
                u32 v12 = At<u8>(v4, 0xCC);  // cold
                u32 m2;  // cold
                if (((v12 >> 7) & 1) == 0) {  // cold
                    u64 l1 = (u64)a1;  // cold
                    for (;;) {  // cold
                        u64 v13 = At<u64>(l1, 0x50);  // cold
                        if (v13 == 0) {  // cold
                            break;
                        } else {
                            u8* v14 = At<u8*>(v13, 0x8);  // cold
                            if (v14 == 0) {  // cold
                                break;
                            } else {
                                if (At<u32>(At<u8*>(v14, 0x18), 0x8) != 0) {  // cold
                                    break;
                                }
                                l1 = v13;  // cold
                            }
                        }
                    }
                    u64 r1 = Fn_7100A0459C(self, l1);  // cold
                    u32 t4 = (u32)(((u32)r1 >> 26) & 7);  // cold
                    u8* t6 = (u8*)((u64)(l1 + ((u64)(u32)t4 << 3)));  // cold
                    u8* t7 = (u8*)((u64)(At<u64>(t6, 0x18) + ((u64)(u32)((u32)r1 & 0x7FFu) << 2)));  // cold
                    u64 v18 = At<u64>(t7, 0);  // cold
                    u64 v19 = At<u64>(t7, 0x8);  // cold
                    At<u64>(a3, 0) = v18;  // cold
                    At<u64>(a3, 0x8) = v19;  // cold
                    m2 = 1;  // cold
                } else {
                    m2 = 0;  // cold
                }
                m7 = m2;  // cold
            }
            m13 = m7;  // cold
        } else {
            u64 l2 = (u64)a1;
            for (;;) {
                u64 v20 = At<u64>(l2, 0x50);
                if (v20 == 0) {
                    break;
                } else {
                    u8* v21 = At<u8*>(v20, 0x8);
                    if (v21 == 0) {
                        break;
                    } else {
                        if (At<u32>(At<u8*>(v21, 0x18), 0x8) != 0) {
                            break;
                        }
                        l2 = v20;
                    }
                }
            }
            u64 r2 = Fn_7100A0459C(self, l2);
            u32 t8 = (u32)(((u32)r2 >> 26) & 7);
            u8* t10 = (u8*)((u64)(l2 + ((u64)(u32)t8 << 3)));
            u8* t11 = (u8*)((u64)(At<u64>(t10, 0x18) + ((u64)(u32)((u32)r2 & 0x7FFu) << 2)));
            u64 v25 = At<u64>(t11, 0);
            u64 v26 = At<u64>(t11, 0x8);
            At<u64>(a3, 0) = v25;
            At<u64>(a3, 0x8) = v26;
            m13 = 1;
        }
        m18 = m13;
    }
    return m18;
}
