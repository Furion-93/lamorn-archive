// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
Floats4f Fn_7100A47CB0(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100A47CB0");
Floats4f Fn_7100A47D38(u64, f32, f32, f32, f32) __asm__("Fn_7100A47D38");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjA475F0 {
    u8 mData[1];
};

u64 InitA475F0(ObjA475F0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100A475F0
u64 InitA475F0(ObjA475F0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xC0];
    At<u64>(frame, 0xB0) = 0x0;
    Floats4f r0 = Fn_7100A47CB0(a1, (frame + 0xB0), f0, f1, f2, f3, f4, f5, f6, f7);
    u64 v0 = At<u64>(frame, 0xB0);
    Floats4f r1 = Fn_7100A47D38(v0, r0.f0, r0.f1, r0.f2, r0.f3);
    u64 r2 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r2 & 0xFFFFu);
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        At<void*>(frame, 0x58) = (u8*)v0 + 0x324;
        At<void*>(frame, 0x60) = (u8*)v0 + 0x36C;
        At<void*>(frame, 0x48) = (u8*)v0 + 0x294;
        At<void*>(frame, 0x50) = (u8*)v0 + 0x2DC;
        At<void*>(frame, 0x38) = (u8*)v0 + 0x204;
        At<void*>(frame, 0x40) = (u8*)v0 + 0x24C;
        At<void*>(frame, 0x28) = (u8*)v0 + 0x174;
        At<void*>(frame, 0x30) = (u8*)v0 + 0x1BC;
        At<void*>(frame, 0x18) = (u8*)v0 + 0xE4;
        At<void*>(frame, 0x20) = (u8*)v0 + 0x12C;
        At<void*>(frame, 0x8) = (u8*)v0 + 0x54;
        At<void*>(frame, 0x10) = (u8*)v0 + 0x9C;
        At<void*>(frame, 0x0) = (u8*)v0 + 0xC;
        u64 l0 = 0x0;
        for (;;) {
            u64 r3 = Fn_CInputStream_ReadLong(self);
            u64 r4 = Fn_CInputStream_ReadShort(self);
            if ((s32)(u32)r3 <= (s32)0xE27D6D8Eu) {
                if ((s32)(u32)r3 > (s32)0xAB64A810u) {
                    if ((u32)r3 == 0xAB64A811u) {
                        Fn_71004C6670((frame + 0x68), self);
                        u64 v1 = At<u64>(frame, 0x8);
                        u32 v2 = At<u32>(frame, 0x68);
                        At<u32>((void*)v1, 0x0) = v2;
                        if (!(v1 == (u64)(u64)((frame + 0x68)))) {
                            u64 v3 = (u64)(s32)At<u32>(frame, 0x6C);
                            At<u32>((void*)v0, 0x58) = (u32)v3;
                            if (!((u32)v3 == 0)) {
                                u64 t1 = (u64)((u64)(u64)((frame + 0x70)) + (v3 << 3));
                                u64 l1 = (u64)(u64)(frame + 0x70);
                                u64 l2 = (u64)((u64)v0 + 0x5C);
                                for (;;) {
                                    u32 v4 = At<u32>((void*)l1, 0x0);
                                    At<u32>((void*)l2, 0x0) = v4;
                                    u32 v5 = At<u32>((void*)l1, 0x4);
                                    At<u32>((void*)l2, 0x4) = v5;
                                    if ((u8*)((u64)l1 + 0x8) != (u8*)t1) {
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
                    } else {
                        if ((u32)r3 == 0xB86092B1u) {
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v6 = At<u64>(frame, 0x50);
                            u32 v7 = At<u32>(frame, 0x68);
                            At<u32>((void*)v6, 0x0) = v7;
                            if (!(v6 == (u64)(u64)((frame + 0x68)))) {
                                u64 v8 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0x2E0) = (u32)v8;
                                if (!((u32)v8 == 0)) {
                                    u64 t2 = (u64)((u64)(u64)((frame + 0x70)) + (v8 << 3));
                                    u64 l3 = (u64)(u64)(frame + 0x70);
                                    u64 l4 = (u64)((u64)v0 + 0x2E4);
                                    for (;;) {
                                        u32 v9 = At<u32>((void*)l3, 0x0);
                                        At<u32>((void*)l4, 0x0) = v9;
                                        u32 v10 = At<u32>((void*)l3, 0x4);
                                        At<u32>((void*)l4, 0x4) = v10;
                                        if ((u8*)((u64)l3 + 0x8) != (u8*)t2) {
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
                            if ((u32)r3 != 0xD616E13Au) {
                                goto tail0;  // cold
                            }
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v11 = At<u64>(frame, 0x58);
                            u32 v12 = At<u32>(frame, 0x68);
                            At<u32>((void*)v11, 0x0) = v12;
                            if (!(v11 == (u64)(u64)((frame + 0x68)))) {
                                u64 v13 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0x328) = (u32)v13;
                                if (!((u32)v13 == 0)) {
                                    u64 t3 = (u64)((u64)(u64)((frame + 0x70)) + (v13 << 3));
                                    u64 l5 = (u64)(u64)(frame + 0x70);
                                    u64 l6 = (u64)((u64)v0 + 0x32C);
                                    for (;;) {
                                        u32 v14 = At<u32>((void*)l5, 0x0);
                                        At<u32>((void*)l6, 0x0) = v14;
                                        u32 v15 = At<u32>((void*)l5, 0x4);
                                        At<u32>((void*)l6, 0x4) = v15;
                                        if ((u8*)((u64)l5 + 0x8) != (u8*)t3) {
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
                        }
                    }
                } else {
                    if ((u32)r3 == 0x83F4E496u) {
                        Fn_71004C6670((frame + 0x68), self);
                        u64 v16 = At<u64>(frame, 0x60);
                        u32 v17 = At<u32>(frame, 0x68);
                        At<u32>((void*)v16, 0x0) = v17;
                        if (!(v16 == (u64)(u64)((frame + 0x68)))) {
                            u64 v18 = (u64)(s32)At<u32>(frame, 0x6C);
                            At<u32>((void*)v0, 0x370) = (u32)v18;
                            if (!((u32)v18 == 0)) {
                                u64 t4 = (u64)((u64)(u64)((frame + 0x70)) + (v18 << 3));
                                u64 l7 = (u64)(u64)(frame + 0x70);
                                u64 l8 = (u64)((u64)v0 + 0x374);
                                for (;;) {
                                    u32 v19 = At<u32>((void*)l7, 0x0);
                                    At<u32>((void*)l8, 0x0) = v19;
                                    u32 v20 = At<u32>((void*)l7, 0x4);
                                    At<u32>((void*)l8, 0x4) = v20;
                                    if ((u8*)((u64)l7 + 0x8) != (u8*)t4) {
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
                    } else {
                        if ((u32)r3 == 0x89067CA5u) {
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v21 = At<u64>(frame, 0x0);
                            u32 v22 = At<u32>(frame, 0x68);
                            At<u32>((void*)v21, 0x0) = v22;
                            if (!(v21 == (u64)(u64)((frame + 0x68)))) {
                                u64 v23 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0x10) = (u32)v23;
                                if (!((u32)v23 == 0)) {
                                    u64 t5 = (u64)((u64)(u64)((frame + 0x70)) + (v23 << 3));
                                    u64 l9 = (u64)(u64)(frame + 0x70);
                                    u64 l10 = (u64)((u64)v0 + 0x14);
                                    for (;;) {
                                        u32 v24 = At<u32>((void*)l9, 0x0);
                                        At<u32>((void*)l10, 0x0) = v24;
                                        u32 v25 = At<u32>((void*)l9, 0x4);
                                        At<u32>((void*)l10, 0x4) = v25;
                                        if ((u8*)((u64)l9 + 0x8) != (u8*)t5) {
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
                        } else {
                            if ((u32)r3 != 0x8AAB2CA0u) {
                                goto tail0;  // cold
                            }
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v26 = At<u64>(frame, 0x48);
                            u32 v27 = At<u32>(frame, 0x68);
                            At<u32>((void*)v26, 0x0) = v27;
                            if (!(v26 == (u64)(u64)((frame + 0x68)))) {
                                u64 v28 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0x298) = (u32)v28;
                                if (!((u32)v28 == 0)) {
                                    u64 t6 = (u64)((u64)(u64)((frame + 0x70)) + (v28 << 3));
                                    u64 l11 = (u64)(u64)(frame + 0x70);
                                    u64 l12 = (u64)((u64)v0 + 0x29C);
                                    for (;;) {
                                        u32 v29 = At<u32>((void*)l11, 0x0);
                                        At<u32>((void*)l12, 0x0) = v29;
                                        u32 v30 = At<u32>((void*)l11, 0x4);
                                        At<u32>((void*)l12, 0x4) = v30;
                                        if ((u8*)((u64)l11 + 0x8) != (u8*)t6) {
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
                        }
                    }
                }
            } else {
                if ((s32)(u32)r3 <= (s32)0x30E7FF0Eu) {
                    if ((u32)r3 == 0xE27D6D8Fu) {
                        Fn_71004C6670((frame + 0x68), self);
                        u64 v31 = At<u64>(frame, 0x18);
                        u32 v32 = At<u32>(frame, 0x68);
                        At<u32>((void*)v31, 0x0) = v32;
                        if (!(v31 == (u64)(u64)((frame + 0x68)))) {
                            u64 v33 = (u64)(s32)At<u32>(frame, 0x6C);
                            At<u32>((void*)v0, 0xE8) = (u32)v33;
                            if (!((u32)v33 == 0)) {
                                u64 t7 = (u64)((u64)(u64)((frame + 0x70)) + (v33 << 3));
                                u64 l13 = (u64)(u64)(frame + 0x70);
                                u64 l14 = (u64)((u64)v0 + 0xEC);
                                for (;;) {
                                    u32 v34 = At<u32>((void*)l13, 0x0);
                                    At<u32>((void*)l14, 0x0) = v34;
                                    u32 v35 = At<u32>((void*)l13, 0x4);
                                    At<u32>((void*)l14, 0x4) = v35;
                                    if ((u8*)((u64)l13 + 0x8) != (u8*)t7) {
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
                        if ((u32)r3 == 0x82EFF5Au) {
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v36 = At<u64>(frame, 0x20);
                            u32 v37 = At<u32>(frame, 0x68);
                            At<u32>((void*)v36, 0x0) = v37;
                            if (!(v36 == (u64)(u64)((frame + 0x68)))) {
                                u64 v38 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0x130) = (u32)v38;
                                if (!((u32)v38 == 0)) {
                                    u64 t8 = (u64)((u64)(u64)((frame + 0x70)) + (v38 << 3));
                                    u64 l15 = (u64)(u64)(frame + 0x70);
                                    u64 l16 = (u64)((u64)v0 + 0x134);
                                    for (;;) {
                                        u32 v39 = At<u32>((void*)l15, 0x0);
                                        At<u32>((void*)l16, 0x0) = v39;
                                        u32 v40 = At<u32>((void*)l15, 0x4);
                                        At<u32>((void*)l16, 0x4) = v40;
                                        if ((u8*)((u64)l15 + 0x8) != (u8*)t8) {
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
                            if ((u32)r3 != 0x25C7F75Cu) {
                                goto tail0;  // cold
                            }
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v41 = At<u64>(frame, 0x28);
                            u32 v42 = At<u32>(frame, 0x68);
                            At<u32>((void*)v41, 0x0) = v42;
                            if (!(v41 == (u64)(u64)((frame + 0x68)))) {
                                u64 v43 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0x178) = (u32)v43;
                                if (!((u32)v43 == 0)) {
                                    u64 t9 = (u64)((u64)(u64)((frame + 0x70)) + (v43 << 3));
                                    u64 l17 = (u64)(u64)(frame + 0x70);
                                    u64 l18 = (u64)((u64)v0 + 0x17C);
                                    for (;;) {
                                        u32 v44 = At<u32>((void*)l17, 0x0);
                                        At<u32>((void*)l18, 0x0) = v44;
                                        u32 v45 = At<u32>((void*)l17, 0x4);
                                        At<u32>((void*)l18, 0x4) = v45;
                                        if ((u8*)((u64)l17 + 0x8) != (u8*)t9) {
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
                        }
                    }
                } else {
                    if ((s32)(u32)r3 > (s32)0x78DC0CE5u) {
                        if ((u32)r3 == 0x78DC0CE6u) {
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v46 = At<u64>(frame, 0x30);
                            u32 v47 = At<u32>(frame, 0x68);
                            At<u32>((void*)v46, 0x0) = v47;
                            if (!(v46 == (u64)(u64)((frame + 0x68)))) {
                                u64 v48 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0x1C0) = (u32)v48;
                                if (!((u32)v48 == 0)) {
                                    u64 t10 = (u64)((u64)(u64)((frame + 0x70)) + (v48 << 3));
                                    u64 l19 = (u64)(u64)(frame + 0x70);
                                    u64 l20 = (u64)((u64)v0 + 0x1C4);
                                    for (;;) {
                                        u32 v49 = At<u32>((void*)l19, 0x0);
                                        At<u32>((void*)l20, 0x0) = v49;
                                        u32 v50 = At<u32>((void*)l19, 0x4);
                                        At<u32>((void*)l20, 0x4) = v50;
                                        if ((u8*)((u64)l19 + 0x8) != (u8*)t10) {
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
                            if ((u32)r3 != 0x7EE737C5u) {
                                goto tail0;  // cold
                            }
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v51 = At<u64>(frame, 0x38);
                            u32 v52 = At<u32>(frame, 0x68);
                            At<u32>((void*)v51, 0x0) = v52;
                            if (!(v51 == (u64)(u64)((frame + 0x68)))) {
                                u64 v53 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0x208) = (u32)v53;
                                if (!((u32)v53 == 0)) {
                                    u64 t11 = (u64)((u64)(u64)((frame + 0x70)) + (v53 << 3));
                                    u64 l21 = (u64)(u64)(frame + 0x70);
                                    u64 l22 = (u64)((u64)v0 + 0x20C);
                                    for (;;) {
                                        u32 v54 = At<u32>((void*)l21, 0x0);
                                        At<u32>((void*)l22, 0x0) = v54;
                                        u32 v55 = At<u32>((void*)l21, 0x4);
                                        At<u32>((void*)l22, 0x4) = v55;
                                        if ((u8*)((u64)l21 + 0x8) != (u8*)t11) {
                                            u64 nl21 = (u64)((u64)l21 + 0x8);
                                            u64 nl22 = (u64)((u64)l22 + 0x8);
                                            l21 = nl21;
                                            l22 = nl22;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if ((u32)r3 == 0x30E7FF0Fu) {
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v56 = At<u64>(frame, 0x40);
                            u32 v57 = At<u32>(frame, 0x68);
                            At<u32>((void*)v56, 0x0) = v57;
                            if (!(v56 == (u64)(u64)((frame + 0x68)))) {
                                u64 v58 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0x250) = (u32)v58;
                                if (!((u32)v58 == 0)) {
                                    u64 t12 = (u64)((u64)(u64)((frame + 0x70)) + (v58 << 3));
                                    u64 l23 = (u64)(u64)(frame + 0x70);
                                    u64 l24 = (u64)((u64)v0 + 0x254);
                                    for (;;) {
                                        u32 v59 = At<u32>((void*)l23, 0x0);
                                        At<u32>((void*)l24, 0x0) = v59;
                                        u32 v60 = At<u32>((void*)l23, 0x4);
                                        At<u32>((void*)l24, 0x4) = v60;
                                        if ((u8*)((u64)l23 + 0x8) != (u8*)t12) {
                                            u64 nl23 = (u64)((u64)l23 + 0x8);
                                            u64 nl24 = (u64)((u64)l24 + 0x8);
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((u32)r3 != 0x703F9294u) {
                                goto tail0;  // cold
                            }
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v61 = At<u64>(frame, 0x10);
                            u32 v62 = At<u32>(frame, 0x68);
                            At<u32>((void*)v61, 0x0) = v62;
                            if (!(v61 == (u64)(u64)((frame + 0x68)))) {
                                u64 v63 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0xA0) = (u32)v63;
                                if (!((u32)v63 == 0)) {
                                    u64 t13 = (u64)((u64)(u64)((frame + 0x70)) + (v63 << 3));
                                    u64 l25 = (u64)(u64)(frame + 0x70);
                                    u64 l26 = (u64)((u64)v0 + 0xA4);
                                    for (;;) {
                                        u32 v64 = At<u32>((void*)l25, 0x0);
                                        At<u32>((void*)l26, 0x0) = v64;
                                        u32 v65 = At<u32>((void*)l25, 0x4);
                                        At<u32>((void*)l26, 0x4) = v65;
                                        if ((u8*)((u64)l25 + 0x8) != (u8*)t13) {
                                            u64 nl25 = (u64)((u64)l25 + 0x8);
                                            u64 nl26 = (u64)((u64)l26 + 0x8);
                                            l25 = nl25;
                                            l26 = nl26;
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
            goto tail4;
            tail0:;
            {
                u64 t14 = (u64)(r4 & 0xFFFFull);
                Fn_CInputStream_ReadBuffered(self, 0x0, t14);
            }
            tail4:;
            u32 t15 = (u32)((u32)l0 + 0x1u);
            if (t15 != t0) {
                l0 = (u64)t15;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
