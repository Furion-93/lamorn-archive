// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC61FAC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC61FAC(ObjC61FAC* self, u64 a1, u64 a2, u64 a3);

// 0x7100C61FAC
u64 GetC61FAC(ObjC61FAC* self, u64 a1, u64 a2, u64 a3) {
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)At<u32>((u8*)self->mUnk08, 0x8));
    u64 m29;
    if (r0 == 0) {
        m29 = r0;
    } else {
        u64 v2 = At<u64>(r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(r0, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {  // cold
                m0 = At<u64>(r0, 0xB0) + (v2 - v2);
            }
            m9 = m0;  // cold
        } else {
            u64 m3;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t7 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0x97422C3Fu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m3 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m3 = At<u64>(r0, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    if (l1 != 4) {
                        l0 = nl0;
                        l1 = t7;
                        continue;
                    } else {
                        m3 = (u64)kNoParam;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v7 = At<u32>(m9, 0);
        u32 m26;
        if ((u32)(v7 + 1) == 0) {
            m26 = 0;  // cold
        } else {
            u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
            u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
            u64 v8 = At<u64>(t10, 0);
            u32 m24;
            if (v8 == 0) {
                m24 = 0;  // cold
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u32 m22;
                if (v9 != v7) {
                    m22 = 0;  // cold
                } else {
                    u32 v10 = At<u8>(v8, 0x1C);
                    u32 m20;
                    if ((v10 & 6) != 2) {
                        m20 = 0;  // cold
                    } else {
                        u8* v11 = At<u8*>(v8, 0);
                        u32 r1 = ((u32 (*)(u64))At<u64>(v11, 0x10))(v8);
                        u32 m18;
                        if ((u32)r1 != 0x97422C3Fu) {
                            m18 = 0;  // cold
                        } else {
                            u64 r2 = ((u64 (*)(u64))VtableEntry(v8, 0x10))(v8);
                            u32 m13;
                            if ((u32)r2 != 0x97422C3Fu) {
                                m13 = 0;  // cold
                            } else {
                                u8* v15 = (u8*)self->mUnk08;
                                m13 = At<u32>(v8, 0x88) == At<u32>(v15, 0xC);
                            }
                            m18 = m13;
                        }
                        m20 = m18;
                    }
                    m22 = m20;
                }
                m24 = m22;
            }
            m26 = m24;
        }
        m29 = (u64)m26;
    }
    return m29;
}
