// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_71005E4B10(u64, void*) __asm__("Fn_71005E4B10");
u64 Fn_7100775544(u64) __asm__("Fn_7100775544");
u64 ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj5E49B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get5E49B0(Obj5E49B0* self, u8* a1, u8* a2);

// 0x71005E49B0
u32 Get5E49B0(Obj5E49B0* self, u8* a1, u8* a2) {
    u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a2, 0x10))(a2));
    u32 v2 = At<u32>(r0, 0x18);
    u8* r1 = (u8*)Fn_71005E4AFC((u8*)a1 + 0x38, 6);
    u64 v3 = (u64)(s32)At<u32>(r1, 0);
    u64 m25;
    if ((u32)v3 == 0) {
        m25 = 0;
    } else {
        u64 v4 = At<u64>(r1, 0x8);
        u64 t0 = v4 + (v3 << 4);
        u64 m21;
        u64 l0 = v4;
        u64 l1 = v3 << 4;
        for (;;) {  // warm 2
            u8* v5 = At<u8*>(l0, 0);  // warm 1
            if (v5 == 0) {  // warm 1
                u64 t2 = l1 - 0x10ull;  // warm 1
                if (l1 != 0x10ull) {  // warm 1
                    u64 nl0 = (u64)l0 + 0x10;  // warm 1
                    u64 nl1 = t2;  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;  // warm 1
                } else {
                    m21 = 0;  // warm 1
                    break;  // warm 1
                }
            } else {
                u64 v6 = At<u64>(v5, 0x10);  // warm 1
                if (v6 != 0) {  // warm 1
                    u64 m14;  // warm 1
                    u64 l2 = v6;  // warm 1
                    u64 l3 = 0;  // warm 1
                    u64 l4 = l0;  // warm 1
                    u64 l5 = (u64)v5 + 0x10;  // warm 1
                    for (;;) {  // warm 1
                        u64 t3 = (u64)((u64)((u8*)l2 + 0x40));  // warm 1
                        if (!((l2 != 0)))  // warm 100
                            t3 = (u64)(l5);  // warm 100
                        u64 v7 = At<u64>(t3, 0);  // warm 1
                        u64 m6;  // warm 1
                        u32 m7;  // warm 1
                        u64 m4;  // warm 1
                        u64 m5;  // warm 1
                        if (v7 == 0) {  // warm 1
                            u64 m2;  // warm 1
                            u32 m3;  // warm 1
                            u64 m0;  // warm 1
                            u64 m1;  // warm 1
                            u64 l6 = l4;  // warm 1
                            for (;;) {  // warm 1
                                if ((u64)((u8*)l6 + 0x10) == t0) {  // warm 1
                                    m2 = 0;  // warm 1
                                    m3 = 1;  // warm 1
                                    m0 = t0;  // warm 1
                                    m1 = l5;  // warm 1
                                    break;  // warm 1
                                } else {
                                    u8* v8 = At<u8*>(l6, 0x10);  // warm 1
                                    if (v8 == 0) {  // warm 1
                                        l6 = (u64)l6 + 0x10;  // warm 1
                                        continue;  // warm 1
                                    } else {
                                        u64 v9 = At<u64>(v8, 0x10);  // warm 1
                                        if (v9 != 0) {  // warm 1
                                            m2 = v9;  // warm 1
                                            m3 = 0;  // warm 1
                                            m0 = (u64)l6 + 0x10;  // warm 1
                                            m1 = (u64)v8 + 0x10;  // warm 1
                                            break;  // warm 1
                                        }
                                        l6 = (u64)l6 + 0x10;  // warm 1
                                    }
                                }
                            }
                            m6 = m2;  // warm 1
                            m7 = m3;  // warm 1
                            m4 = m0;  // warm 1
                            m5 = m1;  // warm 1
                        } else {
                            m6 = v7;  // warm 1
                            m7 = 0;  // warm 1
                            m4 = l4;  // warm 1
                            m5 = l5;  // warm 1
                        }
                        u8* r2 = (u8*)ParamUserUnk18(l2);  // warm 1
                        u32 v10 = At<u32>(r2, 0);  // warm 1
                        u64 m10;  // warm 1
                        if (v10 != v2) {  // warm 1
                            u64 r3 = Fn_71005E4B10(At<u64>(l2, 0x20), a1);  // warm 1
                            u64 r4 = Fn_7100775544(r3);  // warm 1
                            m10 = (u64)((r4 != 0) ? (u32)l3 + 1 : (u32)l3);  // warm 1
                        } else {
                            m10 = l3;  // warm 1
                        }
                        if (m7 != 0) {  // warm 1
                            m14 = m10;  // warm 1
                            break;  // warm 1
                        }
                        l2 = m6;  // warm 1
                        l3 = m10;  // warm 1
                        l4 = m4;  // warm 1
                        l5 = m5;  // warm 1
                    }
                    m21 = m14;  // warm 1
                    break;  // warm 1
                } else {
                    u64 t5 = l1 - 0x10ull;  // warm 1
                    if (l1 == 0x10ull) {  // warm 1
                        m21 = 0;  // warm 1
                        break;  // warm 1
                    }
                    u64 nl0 = (u64)l0 + 0x10;  // warm 1
                    u64 nl1 = t5;  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                }
            }
        }
        m25 = m21;
    }
    u8* v12 = (u8*)self->mUnk08;
    u32 v13 = At<u32>(v12, 0x8);
    u32 m26;
    if ((s32)v13 > (s32)(u32)m25) {
        m26 = 0;
    } else {
        u32 t6 = (u32)(((s32)(u32)m25 <= (s32)At<u32>(v12, 0xC)) ? 1 : 0);
        m26 = t6;
    }
    return m26;
}
