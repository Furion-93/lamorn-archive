// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C1A40 __asm__("g_71013C1A40");
extern const u64 G_71013C1A48 __asm__("g_71013C1A48");
extern u64 G_710182FB30 __asm__("g_710182FB30");
extern u8 G_710182FB40[] __asm__("g_710182FB40");
extern u64 G_710182FB50 __asm__("g_710182FB50");
u64 Fn_710000E460(u64, u64) __asm__("Fn_710000E460");
u64 Fn_71001898A0() __asm__("Fn_71001898A0");

struct ObjE460 {
    u8 mData[1];
};

u64 Fn_710000E460(ObjE460* self, u64 a1) __asm__("Fn_710000E460");

// 0x710000E460
u64 Fn_710000E460(ObjE460* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    alignas(8) u8 loc8[0x8];
    u64 m32;
    if ((u32)((u32)(u64)(u64)self + 0x2u) == 0) {
        At<u32>(frame, 0x38) = (u32)a1;
        At<u32>(frame, 0x3C) = (u32)(u64)(u64)self;
        u64 v0 = G_710182FB30;
        At<u64>(loc8, 0x0) = v0;
        u64 m5;
        if (v0 == 0) {
            m5 = (u64)(u64)G_710182FB40;
        } else {
            u64 v1 = G_71013C1A40;
            u64 v2 = G_71013C1A48;
            u64 v3 = At<u64>(loc8, 0x0);
            At<u64>(frame, 0x10) = v1;
            At<u64>(frame, 0x18) = v2;
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x18);
            bool r0 = ((bool (*)(u64, void*))v5)(v3, (frame + 0x10));
            u64 m2;
            if (!r0) {
                m2 = (u64)(u64)G_710182FB40;
            } else {
                u32 v6 = At<u32>(frame, 0x38);
                u32 v7 = At<u32>(frame, 0x3C);
                u64 r1 = Fn_710000E460((u64)v7, (u64)v6);
                m2 = r1;
            }
            m5 = m2;
        }
        m32 = m5;
    } else {
        u64 v8 = G_710182FB50;
        u64 t0 = (u64)(v8 + (u64)(u64)(u32)(u32)(u64)(u64)self * (u64)(u64)(u32)0x60u);
        u64 t1 = (u64)(t0 + 0x4010ull);
        u64 m29;
        if ((u32)((u32)a1 + 0x1u) == 0) {
            u32 v9 = At<u32>((void*)t1, 0x0);
            u64 m14;
            if (v9 == 0) {
                At<u32>(frame, 0x38) = (u32)a1;
                At<u32>(frame, 0x3C) = (u32)(u64)(u64)self;
                u64 v10 = G_710182FB30;
                At<u64>(loc8, 0x0) = v10;
                u64 m11;
                if (v10 == 0) {
                    m11 = (u64)(u64)G_710182FB40;
                } else {
                    u32 v11 = At<u32>(frame, 0x3C);
                    u64 r2 = Fn_71001898A0();
                    u64 t2 = (u64)(r2 + ((u64)v11 << 4));
                    u64 t3 = (u64)(t2 + 0x4ull);
                    u64 v12 = At<u64>((void*)t3, 0x0);
                    u64 v13 = At<u64>((void*)t3, 0x8);
                    u64 v14 = At<u64>(loc8, 0x0);
                    At<u64>(frame, 0x10) = v12;
                    At<u64>(frame, 0x18) = v13;
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x18);
                    bool r3 = ((bool (*)(u64, void*))v16)(v14, (frame + 0x10));
                    u64 m8;
                    if (!r3) {
                        m8 = (u64)(u64)G_710182FB40;
                    } else {
                        u32 v17 = At<u32>(frame, 0x38);
                        u32 v18 = At<u32>(frame, 0x3C);
                        u64 r4 = Fn_710000E460((u64)v18, (u64)v17);
                        m8 = r4;
                    }
                    m11 = m8;
                }
                m14 = m11;
            } else {
                u64 v19 = At<u64>((void*)t1, 0x58);
                m14 = v19;
            }
            m29 = m14;
        } else {
            u64 v20 = (u64)(s32)At<u32>((void*)t1, 0x0);
            u64 m26;
            if ((u32)v20 == 0) {
                u64 v21 = G_710182FB30;
                u64 m20;
                if (v21 != 0) {
                    At<u64>(loc8, 0x0) = v21;
                    At<u32>(frame, 0x38) = (u32)a1;
                    At<u32>(frame, 0x3C) = (u32)(u64)(u64)self;
                    u32 v22 = At<u32>(frame, 0x3C);
                    u64 r5 = Fn_71001898A0();
                    u64 t4 = (u64)(r5 + ((u64)v22 << 4));
                    u64 t5 = (u64)(t4 + 0x4ull);
                    u64 v23 = At<u64>((void*)t5, 0x0);
                    u64 v24 = At<u64>((void*)t5, 0x8);
                    u64 v25 = At<u64>(loc8, 0x0);
                    At<u64>(frame, 0x10) = v23;
                    At<u64>(frame, 0x18) = v24;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x18);
                    bool r6 = ((bool (*)(u64, void*))v27)(v25, (frame + 0x10));
                    u64 m17;
                    if (!r6) {
                        m17 = (u64)(u64)G_710182FB40;
                    } else {
                        u32 v28 = At<u32>(frame, 0x38);
                        u32 v29 = At<u32>(frame, 0x3C);
                        u64 r7 = Fn_710000E460((u64)v29, (u64)v28);
                        m17 = r7;
                    }
                    m20 = m17;
                } else {
                    m20 = (u64)(u64)G_710182FB40;
                }
                m26 = m20;
            } else {
                u64 v30 = At<u64>((void*)t1, 0x58);
                u64 t6 = (u64)(v20 << 6);
                u64 t7 = (u64)(t6 - (v20 << 3));
                u64 m23;
                u64 l0 = v30;
                u64 l1 = t7;
                for (;;) {
                    u32 v31 = At<u32>((void*)l0, 0x10);
                    if (v31 == (u32)a1) {
                        m23 = l0;
                        break;
                    } else {
                        u64 t8 = (u64)(l1 - 0x38ull);
                        if (l1 != 0x38ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x38;
                            u64 nl1 = t8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u64 v32 = G_710182FB30;
                            if (v32 != 0) {
                                At<u64>(loc8, 0x0) = v32;
                                At<u32>(frame, 0x38) = (u32)a1;
                                At<u32>(frame, 0x3C) = (u32)(u64)(u64)self;
                                u32 v33 = At<u32>(frame, 0x3C);
                                u64 r8 = Fn_71001898A0();
                                u64 t9 = (u64)(r8 + ((u64)v33 << 4));
                                u64 t10 = (u64)(t9 + 0x4ull);
                                u64 v34 = At<u64>((void*)t10, 0x0);
                                u64 v35 = At<u64>((void*)t10, 0x8);
                                u64 v36 = At<u64>(loc8, 0x0);
                                At<u64>(frame, 0x10) = v34;
                                At<u64>(frame, 0x18) = v35;
                                u64 v37 = At<u64>((void*)v36, 0x0);
                                u64 v38 = At<u64>((void*)v37, 0x18);
                                bool r9 = ((bool (*)(u64, void*))v38)(v36, (frame + 0x10));
                                if (!r9) {
                                    m23 = (u64)(u64)G_710182FB40;
                                    break;
                                } else {
                                    u32 v39 = At<u32>(frame, 0x38);
                                    u32 v40 = At<u32>(frame, 0x3C);
                                    u64 r10 = Fn_710000E460((u64)v40, (u64)v39);
                                    m23 = r10;
                                    break;
                                }
                            } else {
                                m23 = (u64)(u64)G_710182FB40;
                                break;
                            }
                        }
                    }
                }
                m26 = m23;
            }
            m29 = m26;
        }
        m32 = m29;
    }
    return m32;
}
