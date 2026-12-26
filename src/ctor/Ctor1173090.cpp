// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1173090 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get1173090(Obj1173090* self, u64 a1, u8* a2);

// 0x7101173090
u64 Get1173090(Obj1173090* self, u64 a1, u8* a2) {
    u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a2, 0x18))(a2));
    u32 m3;
    f32 m2;
    if (r0 == 0) {
        m3 = 1;
        m2 = 0.0f;
    } else {
        u32 v2 = At<u8>(r0, 0x68);
        u32 m1;
        f32 m0;
        if (v2 == 0) {
            m1 = 1;
            m0 = 0.0f;
        } else {
            f32 v3 = At<f32>(r0, 0x54);
            m1 = 0;
            m0 = v3;
        }
        m3 = m1;
        m2 = m0;
    }
    u64 r1 = ((u64 (*)(void*))VtableEntry(a2, 0x20))(a2);
    u64 m48;
    if (r1 == 0) {
        m48 = r1;
    } else {
        u32 t0 = (At<u8>(r1, 0x68) != 0) ? m3 : 0 + 1;
        u32 m42;
        if (((t0 >> 0) & 1) != 0) {
            m42 = 0;
        } else {
            f32 t1 = At<f32>(r1, 0x54) - m2;
            u32 m36;
            if (t1 <= 0.0f) {
                u8* v8 = (u8*)self->mUnk08;
                u32 v9 = At<u8>(v8, 0x18);
                u32 m20;
                if (v9 == 0) {
                    u32 m12;  // cold
                    if (!(t1 >= 0.0f)) {  // cold
                        m12 = 0;
                    } else {  // cold
                        u8* v10 = (u8*)self->mUnk08;
                        u32 v11 = At<u8>(v10, 0x19);
                        u32 m9;
                        if (v11 == 0) {
                            m9 = 0;
                        } else {
                            f32 v12 = At<f32>(v10, 0x10);
                            u32 m6;
                            if (!(t1 >= v12)) {
                                m6 = 0;
                            } else {
                                m6 = t1 <= At<f32>(v10, 0x14);
                            }
                            m9 = m6;
                        }
                        m12 = m9;
                    }
                    m20 = m12;  // cold
                } else {
                    f32 v14 = At<f32>(v8, 0x8);
                    f32 t3 = __builtin_fabsf(t1);
                    u32 m16;
                    if (!(t3 >= v14)) {
                        m16 = 0;
                    } else {
                        m16 = t3 <= At<f32>(v8, 0xC);
                    }
                    m20 = m16;
                }
                m36 = m20;
            } else {
                u32 m30;
                if (!(t1 >= 0.0f)) {
                    m30 = 0;
                } else {
                    u8* v16 = (u8*)self->mUnk08;
                    u32 v17 = At<u8>(v16, 0x19);
                    u32 m27;
                    if (v17 == 0) {
                        m27 = 0;
                    } else {
                        f32 v18 = At<f32>(v16, 0x10);
                        u32 m24;
                        if (!(t1 >= v18)) {
                            m24 = 0;
                        } else {
                            m24 = t1 <= At<f32>(v16, 0x14);
                        }
                        m27 = m24;
                    }
                    m30 = m27;
                }
                m36 = m30;
            }
            m42 = m36;
        }
        m48 = (u64)m42;
    }
    return m48;
}
