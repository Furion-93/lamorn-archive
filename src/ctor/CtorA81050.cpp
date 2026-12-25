// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100A81844(u64, void*) __asm__("Fn_7100A81844");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_InitA818CC(u64) __asm__("_Z10InitA818CCP9ObjA818CC");

struct ObjA81050 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 InitA81050(ObjA81050* self, u64 a1);

// 0x7100A81050
u64 InitA81050(ObjA81050* self, u64 a1) {
    alignas(16) u8 frame[0x100];
    At<u64>(frame, 0x98) = 0x0;
    Fn_7100A81844(a1, (frame + 0x98));
    u64 v0 = At<u64>(frame, 0x98);
    Fn_InitA818CC(v0);
    u64 r2 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r2 & 0xFFFFu);
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        At<void*>(frame, 0x40) = (u8*)v0 + 0x24C;
        At<void*>(frame, 0x48) = (u8*)v0 + 0x294;
        At<void*>(frame, 0x30) = (u8*)v0 + 0x1BC;
        At<void*>(frame, 0x38) = (u8*)v0 + 0x204;
        At<void*>(frame, 0x20) = (u8*)v0 + 0x12C;
        At<void*>(frame, 0x28) = (u8*)v0 + 0x174;
        At<void*>(frame, 0x10) = (u8*)v0 + 0x9C;
        At<void*>(frame, 0x18) = (u8*)v0 + 0xE4;
        At<void*>(frame, 0x0) = (u8*)v0 + 0xC;
        At<void*>(frame, 0x8) = (u8*)v0 + 0x54;
        u64 l0 = 0x0;
        for (;;) {
            u32 v1 = (u32)self->mUnk29;
            At<u32>(frame, 0x50) = 0x0;
            u32 m0;
            if (v1 == 0) {
                Fn_CInputStream_Read(self, (frame + 0x50), 0x4, 0x0);  // cold
                u32 v2 = At<u32>(frame, 0x50);  // cold
                m0 = v2;  // cold
            } else {
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v3) + v4;
                u32 v5 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v4 + 0x4;
                u64 v6 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v6 + 0x4;
                m0 = v5;
            }
            u32 v7 = self->mUnk38;
            u32 m1;
            if (v7 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m0);  // cold
                m1 = t2;  // cold
            } else {
                m1 = m0;
            }
            u32 v8 = (u32)self->mUnk29;
            At<u16>(frame, 0x50) = 0x0;
            u32 m3;
            u32 m2;
            if (v8 == 0) {
                Fn_CInputStream_Read(self, (frame + 0x50), 0x2, 0x0);  // cold
                u32 v9 = (u32)At<u16>(frame, 0x50);  // cold
                u32 v10 = self->mUnk38;  // cold
                m3 = v10;  // cold
                m2 = v9;  // cold
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x2;
                m3 = v7;
                m2 = v13;
            }
            u32 m4;
            if (m3 == 0) {
                u32 t4 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));  // cold
                m4 = t4;  // cold
            } else {
                m4 = m2;
            }
            if ((s32)m1 <= (s32)0x23DA07B0u) {
                if ((s32)m1 <= (s32)0xE6A787F0u) {
                    if ((s32)m1 <= (s32)0xD11DCB03u) {
                        if (m1 == 0x8B1073E6u) {
                            f32 r5 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x2F0) = r5;
                        } else {
                            if (m1 != 0xBB0331EAu) {
                                Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);  // cold
                            } else {
                                Fn_71004C6670((frame + 0x50), self);
                                u64 v15 = At<u64>(frame, 0x10);
                                u32 v16 = At<u32>(frame, 0x50);
                                At<u32>((void*)v15, 0x0) = v16;
                                if (!(v15 == (u64)(u64)((frame + 0x50)))) {
                                    u64 v17 = (u64)(s32)At<u32>(frame, 0x54);
                                    At<u32>((void*)v0, 0xA0) = (u32)v17;
                                    if (!((u32)v17 == 0)) {
                                        u64 t5 = (u64)((u64)(u64)((frame + 0x58)) + (v17 << 3));
                                        u64 l1 = (u64)(u64)(frame + 0x58);
                                        u64 l2 = (u64)((u64)v0 + 0xA4);
                                        for (;;) {
                                            u32 v18 = At<u32>((void*)l1, 0x0);
                                            At<u32>((void*)l2, 0x0) = v18;
                                            u32 v19 = At<u32>((void*)l1, 0x4);
                                            At<u32>((void*)l2, 0x4) = v19;
                                            if ((u8*)((u64)l1 + 0x8) != (u8*)t5) {
                                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (m1 == 0xD11DCB04u) {
                            Fn_71004C6670((frame + 0x50), self);
                            u64 v20 = At<u64>(frame, 0x8);
                            u32 v21 = At<u32>(frame, 0x50);
                            At<u32>((void*)v20, 0x0) = v21;
                            if (!(v20 == (u64)(u64)((frame + 0x50)))) {
                                u64 v22 = (u64)(s32)At<u32>(frame, 0x54);
                                At<u32>((void*)v0, 0x58) = (u32)v22;
                                if (!((u32)v22 == 0)) {
                                    u64 t6 = (u64)((u64)(u64)((frame + 0x58)) + (v22 << 3));
                                    u64 l3 = (u64)(u64)(frame + 0x58);
                                    u64 l4 = (u64)((u64)v0 + 0x5C);
                                    for (;;) {
                                        u32 v23 = At<u32>((void*)l3, 0x0);
                                        At<u32>((void*)l4, 0x0) = v23;
                                        u32 v24 = At<u32>((void*)l3, 0x4);
                                        At<u32>((void*)l4, 0x4) = v24;
                                        if ((u8*)((u64)l3 + 0x8) != (u8*)t6) {
                                            u64 nl3 = (u64)((u64)l3 + 0x8);
                                            u64 nl4 = (u64)((u64)l4 + 0x8);
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m1 == 0xE0092F8Au) {
                                f32 r9 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x2FC) = r9;
                            } else {
                                if (m1 != 0xE1BBB8B4u) {
                                    Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);  // cold
                                } else {
                                    f32 r11 = Fn_7100595648(self);
                                    At<f32>((void*)v0, 0x2F8) = r11;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m1 <= (s32)0x5FD7D99u) {
                        if (m1 == 0xE6A787F1u) {
                            Fn_71004C6670((frame + 0x50), self);
                            u64 v25 = At<u64>(frame, 0x0);
                            u32 v26 = At<u32>(frame, 0x50);
                            At<u32>((void*)v25, 0x0) = v26;
                            if (!(v25 == (u64)(u64)((frame + 0x50)))) {
                                u64 v27 = (u64)(s32)At<u32>(frame, 0x54);
                                At<u32>((void*)v0, 0x10) = (u32)v27;
                                if (!((u32)v27 == 0)) {
                                    u64 t7 = (u64)((u64)(u64)((frame + 0x58)) + (v27 << 3));
                                    u64 l5 = (u64)(u64)(frame + 0x58);
                                    u64 l6 = (u64)((u64)v0 + 0x14);
                                    for (;;) {
                                        u32 v28 = At<u32>((void*)l5, 0x0);
                                        At<u32>((void*)l6, 0x0) = v28;
                                        u32 v29 = At<u32>((void*)l5, 0x4);
                                        At<u32>((void*)l6, 0x4) = v29;
                                        if ((u8*)((u64)l5 + 0x8) != (u8*)t7) {
                                            u64 nl5 = (u64)((u64)l5 + 0x8);
                                            u64 nl6 = (u64)((u64)l6 + 0x8);
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m1 != 0xF81EB706u) {
                                if (m1 != 0xFD10D63Cu) {  // cold
                                    Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);  // cold
                                } else {
                                    u64 r14 = Fn_CInputStream_ReadBool(self);  // cold
                                    u32 t8 = (u32)((u32)r14 & 0x1u);  // cold
                                    At<u8>((void*)v0, 0x306) = (u8)t8;  // cold
                                }
                            } else {
                                Fn_71004C6670((frame + 0x50), self);
                                u64 v30 = At<u64>(frame, 0x38);
                                u32 v31 = At<u32>(frame, 0x50);
                                At<u32>((void*)v30, 0x0) = v31;
                                if (!(v30 == (u64)(u64)((frame + 0x50)))) {
                                    u64 v32 = (u64)(s32)At<u32>(frame, 0x54);
                                    At<u32>((void*)v0, 0x208) = (u32)v32;
                                    if (!((u32)v32 == 0)) {
                                        u64 t9 = (u64)((u64)(u64)((frame + 0x58)) + (v32 << 3));
                                        u64 l7 = (u64)(u64)(frame + 0x58);
                                        u64 l8 = (u64)((u64)v0 + 0x20C);
                                        for (;;) {
                                            u32 v33 = At<u32>((void*)l7, 0x0);
                                            At<u32>((void*)l8, 0x0) = v33;
                                            u32 v34 = At<u32>((void*)l7, 0x4);
                                            At<u32>((void*)l8, 0x4) = v34;
                                            if ((u8*)((u64)l7 + 0x8) != (u8*)t9) {
                                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                                u64 nl8 = (u64)((u64)l8 + 0x8);
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m1 > (s32)0x1BA33CFBu) {
                            if (m1 != 0x1BA33CFCu) {
                                if (m1 != 0x1F086D0Au) {  // cold
                                    Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);  // cold
                                } else {
                                    u64 r17 = Fn_71005523C4(self);  // cold
                                    At<u32>((void*)v0, 0x300) = (u32)r17;  // cold
                                }
                            } else {
                                f32 r18 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x2E4) = r18;
                            }
                        } else {
                            if (m1 == 0x5FD7D9Au) {
                                u64 r19 = Fn_CInputStream_ReadBool(self);
                                u32 t10 = (u32)((u32)r19 & 0x1u);
                                At<u8>((void*)v0, 0x305) = (u8)t10;
                            } else {
                                if (m1 != 0x10B75E19u) {
                                    Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);  // cold
                                } else {
                                    Fn_71004C6670((frame + 0x50), self);
                                    u64 v35 = At<u64>(frame, 0x28);
                                    u32 v36 = At<u32>(frame, 0x50);
                                    At<u32>((void*)v35, 0x0) = v36;
                                    if (!(v35 == (u64)(u64)((frame + 0x50)))) {
                                        u64 v37 = (u64)(s32)At<u32>(frame, 0x54);
                                        At<u32>((void*)v0, 0x178) = (u32)v37;
                                        if (!((u32)v37 == 0)) {
                                            u64 t11 = (u64)((u64)(u64)((frame + 0x58)) + (v37 << 3));
                                            u64 l9 = (u64)(u64)(frame + 0x58);
                                            u64 l10 = (u64)((u64)v0 + 0x17C);
                                            for (;;) {
                                                u32 v38 = At<u32>((void*)l9, 0x0);
                                                At<u32>((void*)l10, 0x0) = v38;
                                                u32 v39 = At<u32>((void*)l9, 0x4);
                                                At<u32>((void*)l10, 0x4) = v39;
                                                if ((u8*)((u64)l9 + 0x8) != (u8*)t11) {
                                                    u64 nl9 = (u64)((u64)l9 + 0x8);
                                                    u64 nl10 = (u64)((u64)l10 + 0x8);
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m1 <= (s32)0x427474AFu) {
                    if ((s32)m1 <= (s32)0x2BDC9133u) {
                        if (m1 == 0x23DA07B1u) {
                            Fn_71004C6670((frame + 0x50), self);
                            u64 v40 = At<u64>(frame, 0x48);
                            u32 v41 = At<u32>(frame, 0x50);
                            At<u32>((void*)v40, 0x0) = v41;
                            if (!(v40 == (u64)(u64)((frame + 0x50)))) {
                                u64 v42 = (u64)(s32)At<u32>(frame, 0x54);
                                At<u32>((void*)v0, 0x298) = (u32)v42;
                                if (!((u32)v42 == 0)) {
                                    u64 t12 = (u64)((u64)(u64)((frame + 0x58)) + (v42 << 3));
                                    u64 l11 = (u64)(u64)(frame + 0x58);
                                    u64 l12 = (u64)((u64)v0 + 0x29C);
                                    for (;;) {
                                        u32 v43 = At<u32>((void*)l11, 0x0);
                                        At<u32>((void*)l12, 0x0) = v43;
                                        u32 v44 = At<u32>((void*)l11, 0x4);
                                        At<u32>((void*)l12, 0x4) = v44;
                                        if ((u8*)((u64)l11 + 0x8) != (u8*)t12) {
                                            u64 nl11 = (u64)((u64)l11 + 0x8);
                                            u64 nl12 = (u64)((u64)l12 + 0x8);
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m1 != 0x29980A2Du) {
                                Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);  // cold
                            } else {
                                u64 r24 = Fn_CInputStream_ReadBool(self);
                                u32 t13 = (u32)((u32)r24 & 0x1u);
                                At<u8>((void*)v0, 0x304) = (u8)t13;
                            }
                        }
                    } else {
                        if (m1 == 0x2BDC9134u) {
                            Fn_71004C6670((frame + 0x50), self);
                            u64 v45 = At<u64>(frame, 0x18);
                            u32 v46 = At<u32>(frame, 0x50);
                            At<u32>((void*)v45, 0x0) = v46;
                            if (!(v45 == (u64)(u64)((frame + 0x50)))) {
                                u64 v47 = (u64)(s32)At<u32>(frame, 0x54);
                                At<u32>((void*)v0, 0xE8) = (u32)v47;
                                if (!((u32)v47 == 0)) {
                                    u64 t14 = (u64)((u64)(u64)((frame + 0x58)) + (v47 << 3));
                                    u64 l13 = (u64)(u64)(frame + 0x58);
                                    u64 l14 = (u64)((u64)v0 + 0xEC);
                                    for (;;) {
                                        u32 v48 = At<u32>((void*)l13, 0x0);
                                        At<u32>((void*)l14, 0x0) = v48;
                                        u32 v49 = At<u32>((void*)l13, 0x4);
                                        At<u32>((void*)l14, 0x4) = v49;
                                        if ((u8*)((u64)l13 + 0x8) != (u8*)t14) {
                                            u64 nl13 = (u64)((u64)l13 + 0x8);
                                            u64 nl14 = (u64)((u64)l14 + 0x8);
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m1 == 0x2C24F39Fu) {
                                f32 r26 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x2F4) = r26;
                            } else {
                                if (m1 != 0x370318A0u) {
                                    Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);  // cold
                                } else {
                                    f32 r28 = Fn_7100595648(self);
                                    At<f32>((void*)v0, 0x2DC) = r28;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m1 > (s32)0x60C7815Cu) {
                        if (m1 == 0x60C7815Du) {
                            Fn_71004C6670((frame + 0x50), self);
                            u64 v50 = At<u64>(frame, 0x20);
                            u32 v51 = At<u32>(frame, 0x50);
                            At<u32>((void*)v50, 0x0) = v51;
                            if (!(v50 == (u64)(u64)((frame + 0x50)))) {
                                u64 v52 = (u64)(s32)At<u32>(frame, 0x54);
                                At<u32>((void*)v0, 0x130) = (u32)v52;
                                if (!((u32)v52 == 0)) {
                                    u64 t15 = (u64)((u64)(u64)((frame + 0x58)) + (v52 << 3));
                                    u64 l15 = (u64)(u64)(frame + 0x58);
                                    u64 l16 = (u64)((u64)v0 + 0x134);
                                    for (;;) {
                                        u32 v53 = At<u32>((void*)l15, 0x0);
                                        At<u32>((void*)l16, 0x0) = v53;
                                        u32 v54 = At<u32>((void*)l15, 0x4);
                                        At<u32>((void*)l16, 0x4) = v54;
                                        if ((u8*)((u64)l15 + 0x8) != (u8*)t15) {
                                            u64 nl15 = (u64)((u64)l15 + 0x8);
                                            u64 nl16 = (u64)((u64)l16 + 0x8);
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m1 == 0x78E278D1u) {
                                Fn_71004C6670((frame + 0x50), self);
                                u64 v55 = At<u64>(frame, 0x30);
                                u32 v56 = At<u32>(frame, 0x50);
                                At<u32>((void*)v55, 0x0) = v56;
                                if (!(v55 == (u64)(u64)((frame + 0x50)))) {
                                    u64 v57 = (u64)(s32)At<u32>(frame, 0x54);
                                    At<u32>((void*)v0, 0x1C0) = (u32)v57;
                                    if (!((u32)v57 == 0)) {
                                        u64 t16 = (u64)((u64)(u64)((frame + 0x58)) + (v57 << 3));
                                        u64 l17 = (u64)(u64)(frame + 0x58);
                                        u64 l18 = (u64)((u64)v0 + 0x1C4);
                                        for (;;) {
                                            u32 v58 = At<u32>((void*)l17, 0x0);
                                            At<u32>((void*)l18, 0x0) = v58;
                                            u32 v59 = At<u32>((void*)l17, 0x4);
                                            At<u32>((void*)l18, 0x4) = v59;
                                            if ((u8*)((u64)l17 + 0x8) != (u8*)t16) {
                                                u64 nl17 = (u64)((u64)l17 + 0x8);
                                                u64 nl18 = (u64)((u64)l18 + 0x8);
                                                l17 = nl17;
                                                l18 = nl18;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (m1 != 0x7C58F302u) {
                                    Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);  // cold
                                } else {
                                    f32 r32 = Fn_7100595648(self);
                                    At<f32>((void*)v0, 0x2EC) = r32;
                                }
                            }
                        }
                    } else {
                        if (m1 == 0x427474B0u) {
                            Fn_71004C6670((frame + 0x50), self);
                            u64 v60 = At<u64>(frame, 0x40);
                            u32 v61 = At<u32>(frame, 0x50);
                            At<u32>((void*)v60, 0x0) = v61;
                            if (!(v60 == (u64)(u64)((frame + 0x50)))) {
                                u64 v62 = (u64)(s32)At<u32>(frame, 0x54);
                                At<u32>((void*)v0, 0x250) = (u32)v62;
                                if (!((u32)v62 == 0)) {
                                    u64 t17 = (u64)((u64)(u64)((frame + 0x58)) + (v62 << 3));
                                    u64 l19 = (u64)(u64)(frame + 0x58);
                                    u64 l20 = (u64)((u64)v0 + 0x254);
                                    for (;;) {
                                        u32 v63 = At<u32>((void*)l19, 0x0);
                                        At<u32>((void*)l20, 0x0) = v63;
                                        u32 v64 = At<u32>((void*)l19, 0x4);
                                        At<u32>((void*)l20, 0x4) = v64;
                                        if ((u8*)((u64)l19 + 0x8) != (u8*)t17) {
                                            u64 nl19 = (u64)((u64)l19 + 0x8);
                                            u64 nl20 = (u64)((u64)l20 + 0x8);
                                            l19 = nl19;
                                            l20 = nl20;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m1 == 0x4A5A87A1u) {
                                f32 r34 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x2E0) = r34;
                            } else {
                                if (m1 != 0x5BE39433u) {
                                    Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);  // cold
                                } else {
                                    f32 r36 = Fn_7100595648(self);
                                    At<f32>((void*)v0, 0x2E8) = r36;
                                }
                            }
                        }
                    }
                }
            }
            u32 t18 = (u32)((u32)l0 + 0x1u);
            if (t18 != t0) {
                l0 = (u64)t18;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
