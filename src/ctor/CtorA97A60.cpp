// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100A97C0C(u64) __asm__("Fn_7100A97C0C");
u64 Fn_7100A97C14(u64, u64) __asm__("Fn_7100A97C14");
u64 FindEntityC5CE49CA(u64, u64) __asm__("_Z18FindEntityC5CE49CAP11ObjectTablej");

struct ObjA97A60 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xDC];
    u32 mUnk104;  // 0x104
    u8 mPad108[0x4];
    u32 mUnk10C;  // 0x10C
    u32 mUnk110;  // 0x110
};

void InitA97A60(ObjA97A60* self, u64 a1);

// 0x7100A97A60
void InitA97A60(ObjA97A60* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    self->mUnk10C = 0xFFFFFFFF;
    u32 v1 = self->mUnk110;
    u64 m38;
    if (v1 != 0) {
        m38 = (u64)self;
    } else {
        u64 r0 = FindEntityC5CE49CA(a1, (u64)self->mUnk104);
        u64 m36;
        if (r0 == 0) {
            m36 = r0;
        } else {
            u64 r1 = Fn_7100A97C14(r0, a1);
            u64 m5;
            if ((u32)((u32)r1 + 1) == 0) {
                m5 = 0;  // cold
            } else {
                u8* t1 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r1 & 0x1FFFFu) << 4)));
                u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
                u8* v3 = At<u8*>(t2, 0);
                u64 m3;
                if (v3 == 0) {
                    m3 = 0;  // warm 1
                } else {
                    u32 v4 = At<u32>(v3, 0x18);
                    u64 m1;
                    if (v4 != (u32)r1) {
                        m1 = 0;  // warm 2
                    } else {
                        u32 t3 = At<u8>(v3, 0x1C) & 6;
                        u64 m0;
                        if (t3 != 2) {
                            m0 = 0;  // warm 3
                        } else {
                            m0 = At<u64>(v3, 0x20);
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m5 = m3;
            }
            u64 r2 = Fn_7100A97C0C(r0);
            if ((u32)((u32)r2 + 1) == 0) {
                u32 t4 = m5 != 0;  // warm 4
                if (((0 >> 0) & 1) != 0) {  // warm 4
                    u8* t5 = (u8*)((u64)((t4 != 0) ? m5 : 0));  // warm 4
                    self->mUnk10C = At<u32>(t5, 0x18);  // warm 4
                } else {
                    if (t4 != 0) {  // warm 5
                        u8* t6 = (u8*)((u64)((t4 != 0) ? m5 : 0));  // warm 5
                        self->mUnk10C = At<u32>(t6, 0x18);  // warm 5
                    }
                }
            } else {
                u8* t8 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r2 & 0x1FFFFu) << 4)));
                u8* t9 = (u8*)((u64)(t8) + 0x570160ull);
                u8* v9 = At<u8*>(t9, 0);
                if (v9 == 0) {
                    u32 t10 = m5 != 0;  // warm 6
                    if (((0 >> 0) & 1) != 0) {  // warm 6
                        u8* t11 = (u8*)((u64)((t10 != 0) ? m5 : 0));  // warm 6
                        self->mUnk10C = At<u32>(t11, 0x18);  // warm 6
                    } else {
                        if (t10 != 0) {  // warm 7
                            u8* t12 = (u8*)((u64)((t10 != 0) ? m5 : 0));  // warm 7
                            self->mUnk10C = At<u32>(t12, 0x18);  // warm 7
                        }
                    }
                } else {
                    if (At<u32>(v9, 0x18) != (u32)r2) {
                        u32 t13 = m5 != 0;  // warm 8
                        if (((0 >> 0) & 1) != 0) {  // warm 8
                            u8* t14 = (u8*)((u64)((t13 != 0) ? m5 : 0));  // warm 8
                            self->mUnk10C = At<u32>(t14, 0x18);  // warm 8
                        } else {
                            if (t13 != 0) {  // warm 9
                                u8* t15 = (u8*)((u64)((t13 != 0) ? m5 : 0));  // warm 9
                                self->mUnk10C = At<u32>(t15, 0x18);  // warm 9
                            }
                        }
                    } else {
                        if ((At<u8>(v9, 0x1C) & 6) != 2) {
                            u32 t17 = m5 != 0;  // warm 10
                            if (((0 >> 0) & 1) != 0) {  // warm 10
                                u8* t18 = (u8*)((u64)((t17 != 0) ? m5 : 0));  // warm 10
                                self->mUnk10C = At<u32>(t18, 0x18);  // warm 10
                            } else {
                                if (t17 != 0) {  // warm 11
                                    u8* t19 = (u8*)((u64)((t17 != 0) ? m5 : 0));  // warm 11
                                    self->mUnk10C = At<u32>(t19, 0x18);  // warm 11
                                }
                            }
                        } else {
                            u64 v18 = At<u64>(v9, 0x20);
                            u32 t20 = m5 != 0;
                            u32 t21 = v18 != 0;
                            if (m5 == 0) {
                                if (((t21 >> 0) & 1) != 0) {  // warm 12
                                    u8* t22 = (u8*)((u64)((t20 != 0) ? m5 : v18));  // warm 12
                                    self->mUnk10C = At<u32>(t22, 0x18);  // warm 12
                                } else {
                                    if (t20 != 0) {  // warm 13
                                        u8* t23 = (u8*)((u64)((t20 != 0) ? m5 : v18));  // warm 13
                                        self->mUnk10C = At<u32>(t23, 0x18);  // warm 13
                                    }
                                }
                            } else {
                                if (v18 == 0) {
                                    if (((t21 >> 0) & 1) != 0) {  // warm 14
                                        u8* t24 = (u8*)((u64)((t20 != 0) ? m5 : v18));  // warm 14
                                        self->mUnk10C = At<u32>(t24, 0x18);  // warm 14
                                    } else {
                                        if (t20 != 0) {  // warm 15
                                            u8* t25 = (u8*)((u64)((t20 != 0) ? m5 : v18));  // warm 15
                                            self->mUnk10C = At<u32>(t25, 0x18);  // warm 15
                                        }
                                    }
                                } else {
                                    u8* v23 = At<u8*>(r0, 0x20);
                                    u8* v24 = At<u8*>(m5, 0x38);
                                    u8* v25 = At<u8*>(v23, 0x38);
                                    f32 v26 = At<f32>(v24, 0x3C);
                                    f32 v27 = At<f32>(v24, 0x40);
                                    f32 v28 = At<f32>(v24, 0x44);
                                    u8* v29 = At<u8*>(v18, 0x38);
                                    f32 v30 = At<f32>(v25, 0x3C);
                                    f32 v31 = At<f32>(v25, 0x40);
                                    f32 v32 = At<f32>(v25, 0x44);
                                    u8* v33 = At<u8*>(v0, 0x38);
                                    f32 t26 = v27 - v31;
                                    f32 v34 = At<f32>(v29, 0x3C);
                                    f32 t27 = At<f32>(v29, 0x40) - v31;
                                    f32 v36 = At<f32>(v33, 0x3C);
                                    f32 v37 = At<f32>(v33, 0x40);
                                    f32 t28 = v26 - v30;
                                    f32 t29 = v34 - v30;
                                    f32 t30 = v28 - v32;
                                    f32 t31 = v31 - v37;
                                    f32 v38 = At<f32>(v33, 0x44);
                                    f32 t32 = v30 - v36;
                                    f32 v39 = At<f32>(v29, 0x44);
                                    f32 t33 = t26 * t31;
                                    f32 t34 = t27 * t31;
                                    f32 t35 = v39 - v32;
                                    f32 t36 = v32 - v38;
                                    f32 t37 = __builtin_elementwise_fma(t28, t32, t33);
                                    f32 t38 = __builtin_elementwise_fma(t29, t32, t34);
                                    f32 t39 = __builtin_elementwise_fma(t30, t36, t37);
                                    u32 t41 = t39 > __builtin_elementwise_fma(t35, t36, t38);
                                    u8* t42 = (u8*)((u64)((t41 != 0) ? m5 : v18));
                                    self->mUnk10C = At<u32>(t42, 0x18);
                                }
                            }
                        }
                    }
                }
            }
            m36 = r2;
        }
        m38 = m36;
    }

}
