// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1083178 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get1083178(Obj1083178* self, u64 a1, u8* a2, u64 a3);

// 0x7101083178
u32 Get1083178(Obj1083178* self, u64 a1, u8* a2, u64 a3) {
    if ((u64)a3 == 0) {
        return 0;
    } else {
        u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a2, 0x10))(a2));
        u64 v2 = At<u64>(r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(r0, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t0 = v2 + (v3 << 2);
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)kNoParam;
            } else {
                m0 = At<u64>(r0, 0xB0) + (v2 - v2);
            }
            m9 = m0;
        } else {
            u64 m3;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t7 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0x87CF06DFu) {
                    u8* t4 = (u8*)((u64)(v2 + (v3 << 2)));
                    if ((u8*)l0 == t4) {
                        m3 = (u64)kNoParam;
                        break;
                    } else {
                        m3 = At<u64>(r0, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    if (l1 == 4) {
                        m3 = (u64)kNoParam;
                        break;
                    }
                    l0 = nl0;
                    l1 = t7;
                }
            }
            m9 = m3;
        }
        u32 v7 = At<u32>(m9, 0);
        u32 m27;
        if ((u32)(v7 + 1) == 0) {
            m27 = 0;
        } else {
            u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
            u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
            u64 v8 = At<u64>(t10, 0);
            u32 m24;
            if (v8 == 0) {
                m24 = 0;
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u32 m21;
                if (v9 != v7) {
                    m21 = 0;
                } else {
                    u32 t11 = At<u8>(v8, 0x1C) & 6;
                    u32 m18;
                    if (t11 != 2) {
                        m18 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                        u32 m15;
                        if (r1 != 0x87CF06DFu) {
                            m15 = 0;
                        } else {
                            u32 r2 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                            u32 m13;
                            if (r2 != 0x87CF06DFu) {
                                m13 = 0;
                            } else {
                                f32 t12 = __builtin_fabsf(At<f32>(v8, 0x128));
                                f32 v16 = G_71013BEEAC;
                                f32 v17 = At<f32>(v8, 0x124);
                                m13 = ((t12 < v16) ? v17 : 0.0f) >= At<f32>((u8*)self->mUnk08, 0x8);
                            }
                            m15 = m13;
                        }
                        m18 = m15;
                    }
                    m21 = m18;
                }
                m24 = m21;
            }
            m27 = m24;
        }
        return m27;
    }
}
