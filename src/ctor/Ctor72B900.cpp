// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710072BA88(u64, void*, f32) __asm__("Fn_710072BA88");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct Obj72B900 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init72B900(Obj72B900* self, u64 a1, u64 a2, u64 a3);

// 0x710072B900
u64 Init72B900(Obj72B900* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)At<u32>((u8*)self->mUnk08, 0xC));
    u64 m30;
    if (r0 == 0) {
        m30 = r0;
    } else {
        u64 r1 = ResolveTarget(a1, a2, a3, (u64)At<u32>((u8*)self->mUnk08, 0x8));
        u64 m26;
        if (r1 == 0) {
            m26 = r1;
        } else {
            u64 v4 = At<u64>(r1, 0xF0);
            u64 v5 = (u64)(s32)At<u32>(r1, 0xE8);
            u64 m9;
            if ((u32)v5 == 0) {
                u64 m0;  // cold
                if (v4 == (v4 + (v5 << 2))) {  // cold
                    m0 = (u64)kNoParam;  // cold
                } else {  // cold
                    m0 = At<u64>(r1, 0xB0) + (v4 - v4);
                }
                m9 = m0;  // cold
            } else {
                u64 m3;
                u64 l0 = v4;
                u64 l1 = v5 << 2;
                for (;;) {
                    u64 t7 = l1 - 4;
                    u64 nl0 = (u64)l0 + 0x4;
                    if (At<u32>(l0, 0) == 0xD0368513u) {
                        u64 t4 = (u64)&((f32*)(v4))[v5];
                        if (l0 == t4) {
                            m3 = (u64)kNoParam;  // cold
                            break;
                        } else {
                            m3 = At<u64>(r1, 0xB0) + (l0 - v4);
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
            u32 v9 = At<u32>(m9, 0);
            u32 m23;
            if ((u32)(v9 + 1) == 0) {
                m23 = 0;  // cold
            } else {
                u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v9 & 0x1FFFFull)));
                u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
                u64 v10 = At<u64>(t10, 0);
                u32 m21;
                if (v10 == 0) {
                    m21 = 0;  // cold
                } else {
                    u32 v11 = At<u32>(v10, 0x18);
                    u32 m19;
                    if (v11 != v9) {
                        m19 = 0;  // cold
                    } else {
                        u32 t11 = At<u8>(v10, 0x1C) & 6;
                        u32 m17;
                        if (t11 != 2) {
                            m17 = 0;  // cold
                        } else {
                            u32 r2 = ((u32 (*)(u64))VtableEntry(v10, 0x10))(v10);
                            u32 m15;
                            if ((u32)r2 != 0xD0368513u) {
                                m15 = 0;  // cold
                            } else {
                                u64 r3 = ((u64 (*)(u64))VtableEntry(v10, 0x10))(v10);
                                u32 m13;
                                if ((u32)r3 != 0xD0368513u) {
                                    m13 = 0;  // cold
                                } else {
                                    u8* v17 = At<u8*>(r0, 0x38);
                                    u64 v18 = At<u64>(v10, 0xA8);
                                    u32 v20 = At<u32>(v17, 0x44);
                                    At<u64>(frame, 0) = At<u64>(v17, 0x3C);
                                    At<u32>(frame, 0x8) = v20;
                                    u64 r4 = Fn_710072BA88(v18, frame, 0.0f);
                                    u32 t12 = (u32)(((u32)r4 == 0) ? 1 : 0);
                                    m13 = t12;
                                }
                                m15 = m13;
                            }
                            m17 = m15;
                        }
                        m19 = m17;
                    }
                    m21 = m19;
                }
                m23 = m21;
            }
            m26 = (u64)m23;
        }
        m30 = m26;
    }
    return m30;
}
