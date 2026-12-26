// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// M: equiv --real --no-step-in (tools/synth/Init130FDE0.py, 20 states) 0 different, 100/100 %; only s2 at the return
// (void). Breaks caught: the quotient *1.5, the +0x458 field.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_7100615414(void*, u64, u64) __asm__("Fn_7100615414");

struct Obj130FDE0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x98];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0xC];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x18];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
};

u64 Init130FDE0(Obj130FDE0* self, u64 a1, u64 a2);

// 0x710130FDE0
u64 Init130FDE0(Obj130FDE0* self, u64 a1, u64 a2) {
    u64 t0 = (u64)a2 & 0xFFFFull;
    u64 t1 = (u64)((u8*)self->mUnk110) + t0;
    At<u8>(t1, 0) = 1;
    u64 t2 = (u64)((u8*)self->mUnkE0) + (t0 << 2);
    At<u32>(t2, 0) = 0;
    u64 t3 = (u64)((u8*)self->mUnk100) + (t0 << 2);
    At<u32>(t3, 0) = 0;
    u64 r0 = Fn_7100615414(self, a1, a2);
    u32 v3 = self->mUnkD0;
    u64 m68;
    if ((u32)(v3 + 1) == 0) {
        m68 = r0;
    } else {
        u64 t6 = (u64)((u8*)((u64)a1 + (((u64)v3 & 0x1FFFFull) << 4))) + 0x570160ull;
        u64 v4 = At<u64>(t6, 0);
        u64 m61;
        if (v4 == 0) {
            m61 = r0;
        } else {
            u32 v5 = At<u32>(v4, 0x18);
            u64 m54;
            if (v5 != v3) {
                m54 = r0;
            } else {
                u32 t7 = At<u8>(v4, 0x1C) & 6;
                u64 m47;
                if (t7 != 2) {
                    m47 = r0;
                } else {
                    u64 r1 = ((u64 (*)(u64))VtableEntry(v4, 0x10))(v4);
                    if ((u32)r1 == 0xA45DBE95u) {
                        u64 t8 = (u64)((u8*)At<u64>(v4, 0xD8)) + (t0 << 2);
                        f32 v10 = At<f32>(t8, 0);
                        u64 v11 = self->mUnk30;
                        u32 v12 = At<u32>(v11, 0x430);
                        f32 m0;
                        if (v12 == 0) {
                            m0 = 0.0f;
                        } else {
                            u32 t9 = v12 - 1;
                            u64 v13 = At<u64>(v11, 0x438);
                            u64 t10 = (u64)(s64)(s32)t9 * (u64)(s64)(s32)0x1Cu;
                            u64 t11 = (u64)((u8*)v13) + t10;
                            m0 = At<f32>(t11, 0);
                        }
                        if (!(v10 <= 0.0f)) {
                            f32 v15 = At<f32>(kEpsilon, 0);
                            if (!(__builtin_fabsf(0.0f - v10) < v15)) {
                                if (!(m0 <= 0.0f)) {
                                    if (!(__builtin_fabsf(0.0f - m0) < v15)) {
                                        f32 t14 = v10 - m0;
                                        f32 t15 = 0.0f - t14;
                                        u64 t16 = (u64)((u8*)self->mUnk110) + t0;
                                        u32 v17 = At<u8>(t16, 0);
                                        f32 t17 = (t15 >= 0.0f) ? 0.0f : t14;
                                        u64 t18 = (u64)((v17 == 0) ? (u64)((u64)v11 + 0x3C0) : (u64)((u64)v11 + 0x420));
                                        u32 v18 = At<u32>(t18, 0x10);
                                        f32 m2;
                                        if (v18 == 0) {
                                            m2 = 0.0f;
                                        } else {
                                            u32 t19 = v18 - 1;
                                            u64 v19 = At<u64>(t18, 0x18);
                                            u64 t20 = (u64)(s64)(s32)t19 * (u64)(s64)(s32)0x1Cu;
                                            u64 t21 = (u64)((u8*)v19) + t20;
                                            m2 = At<f32>(t21, 0);
                                        }
                                        u64 v21 = self->mUnk100;
                                        u64 v22 = self->mUnkE0;
                                        f32 t23 = (m2 > 0.0f) ? (t17 / m2) : 0.0f;
                                        u64 t25 = (u64)((u8*)v21) + (t0 << 2);
                                        f32 v23 = At<f32>(t25, 0);
                                        f32 t26 = (t23 <= 0.0f) ? 0.0f : -t23;
                                        u64 m13;
                                        u64 m14;
                                        if (!(v23 > 0.0f)) {
                                            u64 t27 = (u64)((u8*)v22) + (t0 << 2);
                                            At<f32>(t27, 0) = t26;
                                            u64 v24 = self->mUnk100;
                                            m13 = self->mUnk30;
                                            m14 = v24;
                                        } else {
                                            u64 t28 = (u64)((u8*)v22) + (t0 << 2);
                                            f32 v26 = At<f32>(t28, 0);
                                            u64 m8;
                                            u64 m9;
                                            if (!(v26 <= 0.0f)) {
                                                m8 = v11;
                                                m9 = v21;
                                            } else {
                                                u64 t31 = (u64)((u8*)v22) + (t0 << 2);
                                                At<f32>(t31, 0) = ((v26 - t26) >= 0.0f) ? v26 : t26;
                                                u64 v27 = self->mUnk100;
                                                m8 = self->mUnk30;
                                                m9 = v27;
                                            }
                                            m13 = m8;
                                            m14 = m9;
                                        }
                                        f32 v29 = At<f32>(m13, 0x458);
                                        u64 t32 = (u64)((u8*)m14) + (t0 << 2);
                                        At<f32>(t32, 0) = v29;
                                    }
                                }
                            }
                        }
                    }
                    m47 = r1;
                }
                m54 = m47;
            }
            m61 = m54;
        }
        m68 = m61;
    }
    return m68;
}
