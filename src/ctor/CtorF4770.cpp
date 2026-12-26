// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjF4770;

struct Arg1_F4770 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x10];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Fn_71000F4770(ObjF4770* self, Arg1_F4770* a1, u64 a2) __asm__("Fn_71000F4770");

// 0x71000F4770
u64 Fn_71000F4770(ObjF4770* self, Arg1_F4770* a1, u64 a2) {
    if ((u32)((u32)a2 + 1) != 0) {
        u8* t1 = (u8*)((u64)((u64)self + (((u64)a2 & 0x1FFFFull) << 4)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v0 = At<u64>(t2, 0);
        if (v0 == 0) {
            return 0;  // cold
        }
        if (At<u32>(v0, 0x18) == (u32)a2) {
            u32 v2 = At<u8>(v0, 0x1C);
            if ((v2 & 6) != 2) {
                return 0;  // warm 1
            }
            u64 v4 = (u64)VtableEntry(v0, 0x18);
            u64 r0 = ((u64 (*)(u64))v4)(v0);
            if ((u32)r0 != 0xFBBDACDu) {
                return 0;  // warm 2
            }
            u64 v6 = (u64)VtableEntry(v0, 0x80);
            return ((u64 (*)(u64, void*, u64))v6)(v0, self, v6);
        }
        return 0;
    }
    u64 v7 = a1->mUnkF0;
    u64 v8 = (u64)(s32)a1->mUnkE8;
    u64 m9;
    if ((u32)v8 == 0) {
        u8* t4 = (u8*)((u64)&((f32*)(v7))[v8]);
        u64 m0;
        if ((u8*)v7 == t4) {
            m0 = (u64)kNoParam;  // warm 3
        } else {
            u64 v9 = a1->mUnkB0;
            m0 = v9 + (v7 - v7);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v7;
        u64 l1 = v8 << 2;
        for (;;) {
            u32 v10 = At<u32>(l0, 0);
            if (v10 == 0x21C57D2Bu) {
                u8* t8 = (u8*)((u64)&((f32*)(v7))[v8]);
                if ((u8*)l0 == t8) {
                    m3 = (u64)kNoParam;  // warm 4
                    break;
                }
                u64 v11 = a1->mUnkB0;
                m3 = v11 + (l0 - v7);
                break;
            }
            u64 t11 = l1 - 4;
            if (l1 == 4) {
                m3 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t11;
        }
        m9 = m3;
    }
    u32 v12 = At<u32>(m9, 0);
    if ((u32)(v12 + 1) == 0) {
        u64 v13 = a1->mUnkD0;  // warm 5
        u64 v14 = (u64)(s32)a1->mUnkC8;  // warm 5
        u64 m22;  // warm 5
        if ((u32)v14 == 0) {  // warm 5
            u8* t12 = (u8*)((u64)&((f32*)(v13))[v14]);  // warm 5
            u64 m13;  // warm 5
            if ((u8*)v13 != t12) {  // warm 5
                u64 v15 = a1->mUnkB0;  // warm 5
                m13 = v15 + (v13 - v13);  // warm 5
            } else {
                m13 = (u64)kNoParam;  // warm 6
            }
            m22 = m13;  // warm 7
        } else {
            u64 m16;  // warm 8
            u64 l2 = v13;  // warm 8
            u64 l3 = v14 << 2;  // warm 8
            for (;;) {  // warm 8
                u32 v16 = At<u32>(l2, 0);  // warm 8
                if (v16 == 0xFBBDACDu) {  // warm 8
                    u8* t16 = (u8*)((u64)&((f32*)(v13))[v14]);  // warm 8
                    if ((u8*)l2 != t16) {  // warm 8
                        u64 v17 = a1->mUnkB0;  // warm 8
                        m16 = v17 + (l2 - v13);  // warm 8
                        break;
                    }
                    m16 = (u64)kNoParam;  // warm 9
                    break;
                }
                u64 t19 = l3 - 4;  // warm 10
                if (l3 == 4) {  // warm 10
                    m16 = (u64)kNoParam;  // warm 11
                    break;
                }
                l2 = (u64)l2 + 0x4;  // warm 10
                l3 = t19;  // warm 10
            }
            m22 = m16;  // warm 12
        }
        u32 v18 = At<u32>(m22, 0);  // warm 13
        if ((u32)(v18 + 1) != 0) {  // warm 13
            u8* t21 = (u8*)((u64)((u64)self + ((u64)(u32)(v18 & 0x1FFFFu) << 4)));  // warm 13
            u8* t22 = (u8*)((u64)(t21) + 0x570160ull);  // warm 13
            u64 v19 = At<u64>(t22, 0);  // warm 13
            if (v19 == 0) {  // warm 13
                return 0;  // warm 13
            }
            u32 v20 = At<u32>(v19, 0x18);  // warm 14
            if (v20 != v18) {  // warm 14
                return 0;  // warm 14
            }
            if ((At<u8>(v19, 0x1C) & 6) != 2) {  // warm 15
                return 0;  // warm 15
            }
            u8* v22 = At<u8*>(v19, 0);  // warm 16
            u64 r2 = ((u64 (*)(u64))At<u64>(v22, 0x18))(v19);  // warm 16
            if ((u32)r2 != 0xFBBDACDu) {  // warm 16
                return 0;  // warm 16
            }
            u8* v24 = At<u8*>(v19, 0);  // warm 17
            u64 v25 = At<u64>(v24, 0x80);  // warm 17
            return ((u64 (*)(u64, void*, u64))v25)(v19, self, v25);  // warm 17
        }
        return 0;  // warm 18
    }
    u8* t25 = (u8*)((u64)((u64)self + ((u64)(u32)(v12 & 0x1FFFFu) << 4)));
    u8* t26 = (u8*)((u64)(t25) + 0x570160ull);
    u64 v26 = At<u64>(t26, 0);
    if (v26 == 0) {
        return 0;  // warm 19
    }
    if (At<u32>(v26, 0x18) != v12) {
        return 0;  // warm 20
    }
    u32 v28 = At<u8>(v26, 0x1C);
    if ((v28 & 6) != 2) {
        return 0;  // warm 21
    }
    u64 v30 = (u64)VtableEntry(v26, 0x18);
    u64 r4 = ((u64 (*)(u64))v30)(v26);
    if ((u32)r4 != 0xFBBDACDu) {
        return 0;  // warm 22
    }
    u64 v32 = (u64)VtableEntry(v26, 0x80);
    return ((u64 (*)(u64, void*, u64))v32)(v26, self, v32);
}
