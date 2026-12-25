// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71004466A0(u64, void*, void*, u64, void*, void*, f32) __asm__("Fn_71004466A0");

struct Obj4464CC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init4464CC(Obj4464CC* self, u64 a1, u8* a2);

// 0x71004464CC
u64 Init4464CC(Obj4464CC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m54;
    if (r0 == 0) {
        m54 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x0);
        u64 m50;
        if (v2 == 0) {
            m50 = 0x0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m11;
            if ((u32)v4 == 0) {
                u64 t0 = (u64)(v3 + (v4 << 2));  // cold
                u64 m0;  // cold
                if (v3 == t0) {  // cold
                    m0 = (u64)(u64)G_71013CE3C0;  // warm 1
                } else {  // cold
                    u64 v5 = At<u64>((void*)v2, 0xB0);
                    u64 t1 = (u64)(v3 - v3);
                    u64 t2 = (u64)(v5 + t1);
                    m0 = t2;
                }
                m11 = m0;  // cold
            } else {
                u64 t3 = (u64)(v4 << 2);
                u64 m4;
                u64 l0 = v3;
                u64 l1 = t3;
                for (;;) {
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    if (v6 == 0xD0368513u) {
                        u64 t4 = (u64)&((f32*)(v3))[v4];
                        if (l0 == t4) {
                            m4 = (u64)(u64)G_71013CE3C0;  // warm 2
                            break;
                        } else {
                            u64 v7 = At<u64>((void*)v2, 0xB0);
                            u64 t5 = (u64)(l0 - v3);
                            u64 t6 = (u64)(v7 + t5);
                            m4 = t6;
                            break;
                        }
                    } else {
                        u64 t7 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m11 = m4;
            }
            u32 v8 = At<u32>((void*)m11, 0x0);
            u64 m46;
            u64 m43;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0xD0368513u);
            if (!ent0) {
                m43 = 0x0;  // warm 4
            } else {
                u64 m40;
                u64 m37;
                u64 m34;
                u64 m31;
                u64 v9 = (u64)ent0;
                u64 v16 = self->mUnk08;
                u32 v17 = At<u32>((void*)v16, 0x14);
                u64 m29;
                if (v17 != 0) {
                    u64 m21;  // warm 9
                    if (v17 != 0x1u) {  // warm 9
                        m21 = 0x0;  // warm 9
                    } else {
                        u64 v18 = At<u64>(a2, 0x0);  // warm 10
                        u64 t12 = (u64)((u8*)v18) + (0x4ull << 3);  // warm 10
                        u64 v19 = At<u64>((void*)t12, 0x0);  // warm 10
                        u64 r3 = ((u64 (*)(void*))v19)(a2);  // warm 10
                        u64 m19;  // warm 10
                        if (r3 == 0) {  // warm 10
                            m19 = r3;  // warm 10
                        } else {
                            u32 v20 = (u32)At<u8>((void*)r3, 0x68);  // warm 11
                            u32 m17;  // warm 11
                            if (v20 == 0) {  // warm 11
                                m17 = 0x0;  // warm 11
                            } else {
                                f32 v21 = At<f32>((void*)r3, 0x54);  // warm 12
                                f32 v22 = At<f32>((void*)r3, 0x44);  // warm 12
                                At<f32>(frame, 0x14) = v22;  // warm 12
                                At<f32>(frame, 0x18) = v21;  // warm 12
                                f32 v23 = At<f32>((void*)r3, 0x64);  // warm 12
                                At<f32>(frame, 0x1C) = v23;  // warm 12
                                u64 v24 = At<u64>(frame, 0x14);  // warm 12
                                u32 v25 = At<u32>(frame, 0x1C);  // warm 12
                                At<u64>(frame, 0x8) = v24;  // warm 12
                                u64 v26 = self->mUnk08;  // warm 12
                                At<u32>(frame, 0x10) = v25;  // warm 12
                                u32 v27 = (u32)At<u8>((void*)v26, 0x1C);  // warm 12
                                u64 m15;  // warm 12
                                void* m16;  // warm 12
                                if (v27 != 0) {  // warm 12
                                    u64 v28 = At<u64>((void*)v9, 0xA8);  // warm 12
                                    m15 = v28;  // warm 12
                                    m16 = (u8*)self + 0x18;  // warm 12
                                } else {
                                    u64 v29 = At<u64>((void*)v9, 0xA8);  // warm 13
                                    m15 = v29;  // warm 13
                                    m16 = (u8*)v29 + 0xBE0;  // warm 13
                                }
                                f32 v30 = At<f32>((void*)v26, 0x18);  // warm 14
                                u32 v31 = At<u32>((void*)m16, 0x0);  // warm 14
                                u64 r4 = Fn_71004466A0(m15, (frame + 0x14), (frame + 0x8), (u64)v31, (u8*)m15 + 0xBF0, (u8*)m15 + 0xBF4, v30);  // warm 14
                                u32 t13 = (u32)(((u32)r4 == 0x0u) ? 1 : 0);  // warm 14
                                m17 = t13;  // warm 14
                            }
                            m19 = (u64)m17;  // warm 15
                        }
                        m21 = m19;  // warm 16
                    }
                    m29 = m21;  // warm 17
                } else {
                    u64 v32 = At<u64>(a2, 0x0);
                    u64 t14 = (u64)((u8*)v32) + (0x3ull << 3);
                    u64 v33 = At<u64>((void*)t14, 0x0);
                    u64 r5 = ((u64 (*)(void*))v33)(a2);
                    u64 m27;
                    if (r5 == 0) {
                        m27 = r5;
                    } else {
                        u32 v34 = (u32)At<u8>((void*)r5, 0x68);
                        u32 m25;
                        if (v34 == 0) {
                            m25 = 0x0;  // warm 18
                        } else {
                            f32 v35 = At<f32>((void*)r5, 0x54);
                            f32 v36 = At<f32>((void*)r5, 0x44);
                            At<f32>(frame, 0x14) = v36;
                            At<f32>(frame, 0x18) = v35;
                            f32 v37 = At<f32>((void*)r5, 0x64);
                            At<f32>(frame, 0x1C) = v37;
                            u64 v38 = At<u64>(frame, 0x14);
                            u32 v39 = At<u32>(frame, 0x1C);
                            At<u64>(frame, 0x8) = v38;
                            u64 v40 = self->mUnk08;
                            At<u32>(frame, 0x10) = v39;
                            u32 v41 = (u32)At<u8>((void*)v40, 0x1C);
                            u64 m23;
                            void* m24;
                            if (v41 != 0) {
                                u64 v42 = At<u64>((void*)v9, 0xA8);  // warm 19
                                m23 = v42;  // warm 19
                                m24 = (u8*)self + 0x18;  // warm 19
                            } else {
                                u64 v43 = At<u64>((void*)v9, 0xA8);
                                m23 = v43;
                                m24 = (u8*)v43 + 0xBE0;
                            }
                            f32 v44 = At<f32>((void*)v40, 0x18);
                            u32 v45 = At<u32>((void*)m24, 0x0);
                            u64 r6 = Fn_71004466A0(m23, (frame + 0x14), (frame + 0x8), (u64)v45, (u8*)m23 + 0xBF0, (u8*)m23 + 0xBF4, v44);
                            u32 t15 = (u32)(((u32)r6 == 0x0u) ? 1 : 0);
                            m25 = t15;
                        }
                        m27 = (u64)m25;
                    }
                    m29 = m27;
                }
                m31 = m29;
                m34 = m31;
                m37 = m34;
                m40 = m37;
                m43 = m40;
            }
            m46 = m43;
            m50 = m46;
        }
        m54 = m50;
    }
    return m54;
}
