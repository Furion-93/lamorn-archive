// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj121CC94 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x74];
    f32 mUnk9C;  // 0x9C
};

u64 Init121CC94(Obj121CC94* self, u64 a1, u8* a2);

// 0x710121CC94
u64 Init121CC94(Obj121CC94* self, u64 a1, u8* a2) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u8* t0 = (u8*)((u64)&((f32*)(v1))[v2]);
        u64 m0;
        if ((u8*)v1 == t0) {
            m0 = (u64)kNoParam;
        } else {
            u64 t2 = At<u64>(v0, 0xB0) + (v1 - v1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xE7D5ED8Bu) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    u64 t6 = At<u64>(v0, 0xB0) + (l0 - v1);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    if ((u32)(v6 + 1) == 0) {
        return (u64)self;
    } else {
        u64 t8 = (u64)v6 & 0x1FFFFull;
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + t8));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        if (v7 == 0) {
            return (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            if (v8 != v6) {
                return (u64)self;
            } else {
                if ((At<u8>(v7, 0x1C) & 6) != 2) {
                    return (u64)self;
                } else {
                    u8* v10 = At<u8*>(v7, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v10, 0x10))(v7);
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        return r0;
                    } else {
                        u8* v12 = At<u8*>(v7, 0x208);
                        u32 v13 = At<u32>(a2, 0xC);
                        u8* v14 = At<u8*>(v12, 0);
                        u64 v15 = At<u64>(v14, 0x8);
                        u64 m17;
                        if ((u32)(v13 + 1) == 0) {
                            m17 = r0;
                        } else {
                            f32 v16 = At<f32>(a2, 0);
                            f32 t12 = v16 - self->mUnk9C;
                            u32 v18 = At<u16>(v15, 0x16);
                            u64 t13 = v15 + (u64)v18;
                            u64 m15;
                            if (((v13 >> 31) & 1) != 0) {
                                u32 t14 = __builtin_bit_cast(u32, t12);
                                u64 r1 = RunOpsE56A68(t13, (u64)v13, (u64)t14);
                                m15 = r1;
                            } else {
                                u64 t15 = (u64)(((u64)v13 >> 21) & 7);
                                u64 t16 = (u64)v13 & 0x3Full;
                                u8* t17 = (u8*)((u64)&((u64*)(t13))[t15]);
                                u8* t18 = (u8*)((u64)&((u64*)(At<u64>(t17, 0x30)))[t16]);
                                u64 v20 = At<u64>(t18, 0);
                                u8* t20 = (u8*)((u64)&((f32*)(v20))[(u64)(u32)((v13 >> 6) & 0x3FF)]);
                                At<f32>(t20, 0x4) = t12;
                                m15 = t13;
                            }
                            m17 = m15;
                        }
                        u32 v21 = At<u32>(a2, 0x10);
                        if ((u32)(v21 + 1) == 0) {
                            return m17;
                        } else {
                            f32 v22 = At<f32>(a2, 0x4);
                            u64 t21 = v15 + (u64)At<u16>(v15, 0x16);
                            if (((v21 >> 31) & 1) != 0) {
                                u32 t22 = __builtin_bit_cast(u32, v22);
                                return RunOpsE56A68(t21, (u64)v21, (u64)t22);
                            } else {
                                u64 t23 = (u64)(((u64)v21 >> 21) & 7);
                                u64 t24 = (u64)v21 & 0x3Full;
                                u8* t25 = (u8*)((u64)&((u64*)(t21))[t23]);
                                u64 v24 = At<u64>(t25, 0x30);
                                u8* t26 = (u8*)((u64)&((u64*)(v24))[t24]);
                                u32 t27 = (v21 >> 6) & 0x3FF;
                                u8* t28 = (u8*)((u64)&((f32*)(At<u64>(t26, 0)))[(u64)(u32)t27]);
                                At<f32>(t28, 0x4) = v22;
                                return t21;
                            }
                        }
                    }
                }
            }
        }
    }
}
