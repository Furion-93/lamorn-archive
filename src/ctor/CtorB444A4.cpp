// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710054C6A4(void*, u64, u64) __asm__("Fn_710054C6A4");
Pair2 Fn_710081DE00(void*, void*, u64) __asm__("Fn_710081DE00");
Pair2 Fn_7100AAFC70(void*, void*, u64) __asm__("Fn_7100AAFC70");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u32) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 Fn_MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjB444A4 {
    u8 mData[1];
};

Pair2 Fn_7100B444A4(ObjB444A4* self) __asm__("Fn_7100B444A4");

// 0x7100B444A4
Pair2 Fn_7100B444A4(ObjB444A4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m72;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m72 = 0x1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 <= (s32)0xD9044F35u) {
                if ((s32)(u32)r1 <= (s32)0xB5C1930Eu) {
                    if ((u32)r1 == 0x9D340573u) {
                        Pair2 p3 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 v0 = At<u64>(frame, 0x0);
                        u64 m0;
                        u64 m1;
                        if (y3 != 0) {
                            u64 v1 = At<u64>(frame, 0x8);  // cold
                            u64 t1 = (u64)(-r3);  // cold
                            u64 t2 = (u64)((v0 > r3) ? v0 : r3);  // cold
                            u64 t3 = (u64)(r3 + v1);  // cold
                            u64 t4 = (u64)(t3 - 0x1ull);  // cold
                            u64 t5 = (u64)(t4 & t1);  // cold
                            u64 t6 = (u64)(t5 + y3);  // cold
                            m0 = t2;  // cold
                            m1 = t6;  // cold
                        } else {
                            u64 v2 = At<u64>(frame, 0x8);
                            m0 = v0;
                            m1 = v2;
                        }
                        At<u64>(frame, 0x0) = m0;
                        At<u64>(frame, 0x8) = m1;
                    } else {
                        if ((u32)r1 == 0xAD988003u) {
                            Pair2 p4 = Fn_710081DE00((frame + 0x0), self, (u64)(u32)r2);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            At<u64>(frame, 0x0) = r4;
                            At<u64>(frame, 0x8) = y4;
                        } else {
                            if ((u32)r1 == 0xAF7B2333u) {
                                Pair2 p5 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                u64 v3 = At<u64>(frame, 0x0);
                                u64 m2;
                                u64 m3;
                                if (y5 != 0) {
                                    u64 v4 = At<u64>(frame, 0x8);  // cold
                                    u64 t7 = (u64)(-r5);  // cold
                                    u64 t8 = (u64)((v3 > r5) ? v3 : r5);  // cold
                                    u64 t9 = (u64)(r5 + v4);  // cold
                                    u64 t10 = (u64)(t9 - 0x1ull);  // cold
                                    u64 t11 = (u64)(t10 & t7);  // cold
                                    u64 t12 = (u64)(t11 + y5);  // cold
                                    m2 = t8;  // cold
                                    m3 = t12;  // cold
                                } else {
                                    u64 v5 = At<u64>(frame, 0x8);
                                    m2 = v3;
                                    m3 = v5;
                                }
                                At<u64>(frame, 0x0) = m2;
                                At<u64>(frame, 0x8) = m3;
                            } else {
                                u64 t13 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t13, (u64)(u32)r2);
                            }
                        }
                    }
                } else {
                    if ((s32)(u32)r1 > (s32)0xC7A32442u) {
                        if ((u32)r1 == 0xC7A32443u) {
                            Pair2 p7 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            At<u64>(frame, 0x0) = r7;
                            At<u64>(frame, 0x8) = y7;
                        } else {
                            if ((u32)r1 == 0xCDF622EAu) {
                                Pair2 p8 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                u64 v6 = At<u64>(frame, 0x0);
                                u64 m10;
                                u64 m11;
                                if (y8 != 0) {
                                    u64 v7 = At<u64>(frame, 0x8);  // cold
                                    u64 t14 = (u64)(-r8);  // cold
                                    u64 t15 = (u64)((v6 > r8) ? v6 : r8);  // cold
                                    u64 t16 = (u64)(r8 + v7);  // cold
                                    u64 t17 = (u64)(t16 - 0x1ull);  // cold
                                    u64 t18 = (u64)(t17 & t14);  // cold
                                    u64 t19 = (u64)(t18 + y8);  // cold
                                    m10 = t15;  // cold
                                    m11 = t19;  // cold
                                } else {
                                    u64 v8 = At<u64>(frame, 0x8);
                                    m10 = v6;
                                    m11 = v8;
                                }
                                At<u64>(frame, 0x0) = m10;
                                At<u64>(frame, 0x8) = m11;
                            } else {
                                u64 t20 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t20, (u64)(u32)r2);
                            }
                        }
                    } else {
                        if ((u32)r1 == 0xB5C1930Fu) {
                            Pair2 p10 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 v9 = At<u64>(frame, 0x0);
                            u64 m16;
                            u64 m17;
                            if (y10 != 0) {
                                u64 v10 = At<u64>(frame, 0x8);  // cold
                                u64 t21 = (u64)(-r10);  // cold
                                u64 t22 = (u64)((v9 > r10) ? v9 : r10);  // cold
                                u64 t23 = (u64)(r10 + v10);  // cold
                                u64 t24 = (u64)(t23 - 0x1ull);  // cold
                                u64 t25 = (u64)(t24 & t21);  // cold
                                u64 t26 = (u64)(t25 + y10);  // cold
                                m16 = t22;  // cold
                                m17 = t26;  // cold
                            } else {
                                u64 v11 = At<u64>(frame, 0x8);
                                m16 = v9;
                                m17 = v11;
                            }
                            At<u64>(frame, 0x0) = m16;
                            At<u64>(frame, 0x8) = m17;
                        } else {
                            if ((u32)r1 == 0xB8F5E30Fu) {
                                Pair2 p11 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                                u64 r11 = p11.x;
                                u64 y11 = p11.y;
                                u64 v12 = At<u64>(frame, 0x0);
                                u64 m18;
                                u64 m19;
                                if (y11 != 0) {
                                    u64 v13 = At<u64>(frame, 0x8);  // cold
                                    u64 t27 = (u64)(-r11);  // cold
                                    u64 t28 = (u64)((v12 > r11) ? v12 : r11);  // cold
                                    u64 t29 = (u64)(r11 + v13);  // cold
                                    u64 t30 = (u64)(t29 - 0x1ull);  // cold
                                    u64 t31 = (u64)(t30 & t27);  // cold
                                    u64 t32 = (u64)(t31 + y11);  // cold
                                    m18 = t28;  // cold
                                    m19 = t32;  // cold
                                } else {
                                    u64 v14 = At<u64>(frame, 0x8);
                                    m18 = v12;
                                    m19 = v14;
                                }
                                At<u64>(frame, 0x0) = m18;
                                At<u64>(frame, 0x8) = m19;
                            } else {
                                u64 t33 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t33, (u64)(u32)r2);
                            }
                        }
                    }
                }
            } else {
                if ((s32)(u32)r1 > (s32)0x5A588526u) {
                    if ((s32)(u32)r1 > (s32)0x75340E79u) {
                        if ((u32)r1 == 0x75340E7Au) {
                            Pair2 p13 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            u64 v15 = At<u64>(frame, 0x0);
                            u64 m28;
                            u64 m29;
                            if (y13 != 0) {
                                u64 v16 = At<u64>(frame, 0x8);  // cold
                                u64 t34 = (u64)(-r13);  // cold
                                u64 t35 = (u64)((v15 > r13) ? v15 : r13);  // cold
                                u64 t36 = (u64)(r13 + v16);  // cold
                                u64 t37 = (u64)(t36 - 0x1ull);  // cold
                                u64 t38 = (u64)(t37 & t34);  // cold
                                u64 t39 = (u64)(t38 + y13);  // cold
                                m28 = t35;  // cold
                                m29 = t39;  // cold
                            } else {
                                u64 v17 = At<u64>(frame, 0x8);
                                m28 = v15;
                                m29 = v17;
                            }
                            At<u64>(frame, 0x0) = m28;
                            At<u64>(frame, 0x8) = m29;
                        } else {
                            if ((u32)r1 == 0x7F619795u) {
                                Pair2 p14 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                u64 v18 = At<u64>(frame, 0x0);
                                u64 m30;
                                u64 m31;
                                if (y14 != 0) {
                                    u64 v19 = At<u64>(frame, 0x8);  // cold
                                    u64 t40 = (u64)(-r14);  // cold
                                    u64 t41 = (u64)((v18 > r14) ? v18 : r14);  // cold
                                    u64 t42 = (u64)(r14 + v19);  // cold
                                    u64 t43 = (u64)(t42 - 0x1ull);  // cold
                                    u64 t44 = (u64)(t43 & t40);  // cold
                                    u64 t45 = (u64)(t44 + y14);  // cold
                                    m30 = t41;  // cold
                                    m31 = t45;  // cold
                                } else {
                                    u64 v20 = At<u64>(frame, 0x8);
                                    m30 = v18;
                                    m31 = v20;
                                }
                                At<u64>(frame, 0x0) = m30;
                                At<u64>(frame, 0x8) = m31;
                            } else {
                                u64 t46 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t46, (u64)(u32)r2);
                            }
                        }
                    } else {
                        if ((u32)r1 == 0x5A588527u) {
                            Pair2 p16 = Fn_7100AAFC70((frame + 0x0), self, (u64)(u32)r2);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            At<u64>(frame, 0x0) = r16;
                            At<u64>(frame, 0x8) = y16;
                        } else {
                            if ((u32)r1 != 0x677E751Au) {
                                u64 t47 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t47, (u64)(u32)r2);
                            } else {
                                Pair2 p18 = Fn_710054C6A4(self, y2, (u64)(u32)r2);
                                u64 r18 = p18.x;
                                u64 y18 = p18.y;
                                u64 v21 = At<u64>(frame, 0x0);
                                u64 m36;
                                u64 m37;
                                if (y18 != 0) {
                                    u64 v22 = At<u64>(frame, 0x8);  // cold
                                    u64 t48 = (u64)(-r18);  // cold
                                    u64 t49 = (u64)((v21 > r18) ? v21 : r18);  // cold
                                    u64 t50 = (u64)(r18 + v22);  // cold
                                    u64 t51 = (u64)(t50 - 0x1ull);  // cold
                                    u64 t52 = (u64)(t51 & t48);  // cold
                                    u64 t53 = (u64)(t52 + y18);  // cold
                                    m36 = t49;  // cold
                                    m37 = t53;  // cold
                                } else {
                                    u64 v23 = At<u64>(frame, 0x8);
                                    m36 = v21;
                                    m37 = v23;
                                }
                                At<u64>(frame, 0x0) = m36;
                                At<u64>(frame, 0x8) = m37;
                            }
                        }
                    }
                } else {
                    if ((s32)(u32)r1 > (s32)0xF9098593u) {
                        if ((u32)r1 == 0xF9098594u) {
                            Pair2 p19 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                            u64 r19 = p19.x;
                            u64 y19 = p19.y;
                            u64 v24 = At<u64>(frame, 0x0);
                            u64 m44;
                            u64 m45;
                            if (y19 != 0) {
                                u64 v25 = At<u64>(frame, 0x8);  // cold
                                u64 t54 = (u64)(-r19);  // cold
                                u64 t55 = (u64)((v24 > r19) ? v24 : r19);  // cold
                                u64 t56 = (u64)(r19 + v25);  // cold
                                u64 t57 = (u64)(t56 - 0x1ull);  // cold
                                u64 t58 = (u64)(t57 & t54);  // cold
                                u64 t59 = (u64)(t58 + y19);  // cold
                                m44 = t55;  // cold
                                m45 = t59;  // cold
                            } else {
                                u64 v26 = At<u64>(frame, 0x8);
                                m44 = v24;
                                m45 = v26;
                            }
                            At<u64>(frame, 0x0) = m44;
                            At<u64>(frame, 0x8) = m45;
                        } else {
                            if ((u32)r1 == 0xBCE5EAFu) {
                                Pair2 p20 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                                u64 r20 = p20.x;
                                u64 y20 = p20.y;
                                u64 v27 = At<u64>(frame, 0x0);
                                u64 m46;
                                u64 m47;
                                if (y20 != 0) {
                                    u64 v28 = At<u64>(frame, 0x8);  // cold
                                    u64 t60 = (u64)(-r20);  // cold
                                    u64 t61 = (u64)((v27 > r20) ? v27 : r20);  // cold
                                    u64 t62 = (u64)(r20 + v28);  // cold
                                    u64 t63 = (u64)(t62 - 0x1ull);  // cold
                                    u64 t64 = (u64)(t63 & t60);  // cold
                                    u64 t65 = (u64)(t64 + y20);  // cold
                                    m46 = t61;  // cold
                                    m47 = t65;  // cold
                                } else {
                                    u64 v29 = At<u64>(frame, 0x8);
                                    m46 = v27;
                                    m47 = v29;
                                }
                                At<u64>(frame, 0x0) = m46;
                                At<u64>(frame, 0x8) = m47;
                            } else {
                                u64 t66 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t66, (u64)(u32)r2);
                            }
                        }
                    } else {
                        if ((u32)r1 == 0xD9044F36u) {
                            Pair2 p22 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                            u64 r22 = p22.x;
                            u64 y22 = p22.y;
                            u64 v30 = At<u64>(frame, 0x0);
                            u64 m52;
                            u64 m53;
                            if (y22 != 0) {
                                u64 v31 = At<u64>(frame, 0x8);  // cold
                                u64 t67 = (u64)(-r22);  // cold
                                u64 t68 = (u64)((v30 > r22) ? v30 : r22);  // cold
                                u64 t69 = (u64)(r22 + v31);  // cold
                                u64 t70 = (u64)(t69 - 0x1ull);  // cold
                                u64 t71 = (u64)(t70 & t67);  // cold
                                u64 t72 = (u64)(t71 + y22);  // cold
                                m52 = t68;  // cold
                                m53 = t72;  // cold
                            } else {
                                u64 v32 = At<u64>(frame, 0x8);
                                m52 = v30;
                                m53 = v32;
                            }
                            At<u64>(frame, 0x0) = m52;
                            At<u64>(frame, 0x8) = m53;
                        } else {
                            if ((u32)r1 == 0xF461F6D9u) {
                                Pair2 p23 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                                u64 r23 = p23.x;
                                u64 y23 = p23.y;
                                u64 v33 = At<u64>(frame, 0x0);
                                u64 m54;
                                u64 m55;
                                if (y23 != 0) {
                                    u64 v34 = At<u64>(frame, 0x8);  // cold
                                    u64 t73 = (u64)(-r23);  // cold
                                    u64 t74 = (u64)((v33 > r23) ? v33 : r23);  // cold
                                    u64 t75 = (u64)(r23 + v34);  // cold
                                    u64 t76 = (u64)(t75 - 0x1ull);  // cold
                                    u64 t77 = (u64)(t76 & t73);  // cold
                                    u64 t78 = (u64)(t77 + y23);  // cold
                                    m54 = t74;  // cold
                                    m55 = t78;  // cold
                                } else {
                                    u64 v35 = At<u64>(frame, 0x8);
                                    m54 = v33;
                                    m55 = v35;
                                }
                                At<u64>(frame, 0x0) = m54;
                                At<u64>(frame, 0x8) = m55;
                            } else {
                                u64 t79 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t79, (u64)(u32)r2);
                            }
                        }
                    }
                }
            }
            u32 t80 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t80;
                continue;
            } else {
                break;
            }
        }
        u64 v36 = At<u64>(frame, 0x0);
        u64 v37 = At<u64>(frame, 0x8);
        m72 = v36;
    }
    return {m72, At<u64>(frame, 0x8)};
}
