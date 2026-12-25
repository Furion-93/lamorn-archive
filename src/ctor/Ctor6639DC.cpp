// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100663CB0(u64, u64) __asm__("Fn_7100663CB0");
u64 Fn_7100663CC0() __asm__("Fn_7100663CC0");
u64 Fn_7100663EF8(void*, u64, void*) __asm__("Fn_7100663EF8");
void Fn_7100664740(u64, u64) __asm__("Fn_7100664740");
u64 Fn_7100664750(void*, u64, u32, void*, u64, u32, u32, f32) __asm__("Fn_7100664750");
u64 Fn_7100665050(void*, u64, u64, u64) __asm__("Fn_7100665050");
u64 Fn_7100665958(void*) __asm__("Fn_7100665958");
u64 Fn_FindVariant664BE0(u64, u32, void*) __asm__("_Z17FindVariant664BE0PKjiPK11Array664BE0");

struct Obj6639DC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

u64 Fn_71006639DC(Obj6639DC* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71006639DC");

// 0x71006639DC
u64 Fn_71006639DC(Obj6639DC* self, u64 a1, u8* a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x38u);
        if (v0 != t0) {
            u32 v2 = At<u32>((void*)v0, 0x24);
            u32 v3 = At<u32>(self, 0x10);
            u32 v4 = At<u32>((void*)v0, 0x0);
            u64 m40;
            if ((u32)(v2 + 0x1u) == 0) {
                m40 = 0x0;
            } else {
                u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
                u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                u64 v5 = At<u64>((void*)t3, 0x0);
                u64 m33;
                if (v5 == 0) {
                    m33 = v5;
                } else {
                    u32 v6 = At<u32>((void*)v5, 0x18);
                    u64 m26;
                    if (v6 != v2) {
                        m26 = 0x0;
                    } else {
                        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                        u32 t4 = (u32)(v7 & 0x6u);
                        u64 m19;
                        if (t4 != 0x2u) {
                            m19 = 0x0;
                        } else {
                            u64 v8 = At<u64>((void*)v5, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x10);
                            u64 r0 = ((u64 (*)(u64))v9)(v5);
                            u64 m12;
                            if ((u32)r0 != 0x5CB0DE9Cu) {
                                m12 = 0x0;
                            } else {
                                if (!(v4 != v3)) {
                                    Fn_7100664740(v5, a1);
                                }
                                Fn_7100663CB0(v5, a1);
                                m12 = v5;
                            }
                            m19 = m12;
                        }
                        m26 = m19;
                    }
                    m33 = m26;
                }
                m40 = m33;
            }
            u32 v10 = At<u32>((void*)v0, 0x24);
            u64 m88;
            if (v10 == (u32)a3) {
                m88 = m40;
            } else {
                u64 m81;
                if ((u32)((u32)a3 + 0x1u) == 0) {
                    m81 = 0x0;
                } else {
                    u64 t5 = (u64)((u64)a3 & 0x1FFFFull);
                    u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                    u64 v11 = At<u64>((void*)t7, 0x0);
                    u64 m74;
                    if (v11 == 0) {
                        m74 = v11;
                    } else {
                        u32 v12 = At<u32>((void*)v11, 0x18);
                        u64 m67;
                        if (v12 != (u32)a3) {
                            m67 = 0x0;
                        } else {
                            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                            u32 t8 = (u32)(v13 & 0x6u);
                            u64 m60;
                            if (t8 != 0x2u) {
                                m60 = 0x0;
                            } else {
                                u64 v14 = At<u64>((void*)v11, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x10);
                                u64 r3 = ((u64 (*)(u64))v15)(v11);
                                u64 m53;
                                if ((u32)r3 != 0x5CB0DE9Cu) {
                                    m53 = 0x0;
                                } else {
                                    if (v4 == v3) {
                                        Fn_7100664740(v11, a1);
                                    }
                                    Fn_7100663CB0(v11, a1);
                                    m53 = v11;
                                }
                                m60 = m53;
                            }
                            m67 = m60;
                        }
                        m74 = m67;
                    }
                    m81 = m74;
                }
                m88 = m81;
            }
            u64 r6 = Fn_7100663EF8(self, v0, (u8*)v0 + 0x38);
            if (v4 != v3) {
                return r6;
            } else {
                u32 v16 = self->mUnk00;
                if (v16 != 0) {
                    u64 v17 = self->mUnk08;
                    u32 t9 = (u32)(v16 - 0x1u);
                    u64 t10 = (u64)(v17 + (u64)(s64)(s32)t9 * (u64)(s64)(s32)0x38u);
                    u64 m95;
                    if (m88 == 0) {
                        m95 = 0x0;
                    } else {
                        u64 t11 = (u64)(s32)t9;
                        u64 t12 = (u64)(v17 + (u64)(s64)(s32)(u32)t11 * (u64)(s64)(s32)0x38u);
                        u32 v18 = At<u32>((void*)t12, 0x14);
                        u64 r7 = Fn_FindVariant664BE0(t10, (u64)v18, (u8*)m88 + 0x48);
                        m95 = r7;
                    }
                    return Fn_7100665050(self, a1, t10, m95);
                } else {
                    u64 r9 = Fn_7100663CC0();
                    u32 v19 = At<u32>((void*)r9, 0x10);
                    u64 v20 = At<u64>((void*)r9, 0x0);
                    u64 v21 = At<u64>((void*)r9, 0x8);
                    At<u64>(self, 0x10) = v20;
                    self->mUnk18 = v21;
                    self->mUnk20 = v19;
                    u64 t13 = (u64)(v20 & 0xFFFFFFFFull);
                    if ((u32)t13 == 0x1344B4AAu) {
                        return Fn_7100665958((u8*)self + 0x28);
                    } else {
                        u64 m102;
                        if (m88 == 0) {
                            m102 = 0x0;
                        } else {
                            u64 r11 = Fn_FindVariant664BE0((u64)(u64)(u8*)self + 0x10, 0x0, (u8*)m88 + 0x48);
                            m102 = r11;
                        }
                        return Fn_7100664750((u8*)self + 0x28, a1, 0xFFFFFFFF, (u8*)self + 0x10, m102, 0x0, 0x0, 0.0f);
                    }
                }
            }
        } else {
            return (u64)(u64)self;
        }
    } else {
        u32 v22 = At<u32>(a2, 0x0);
        u64 t14 = (u64)(v1 << 6);
        u64 t15 = (u64)(t14 - (v1 << 3));
        u64 l0 = t15;
        u64 l1 = v0;
        for (;;) {
            u32 v23 = At<u32>((void*)l1, 0x0);
            if (v23 == v22) {
                u64 t16 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x38u);
                if (l1 != t16) {
                    u32 v24 = At<u32>((void*)l1, 0x24);
                    u32 v25 = At<u32>(self, 0x10);
                    u32 v26 = At<u32>((void*)l1, 0x0);
                    u64 m143;
                    if ((u32)(v24 + 0x1u) == 0) {
                        m143 = 0x0;
                    } else {
                        u64 t17 = (u64)((u64)v24 & 0x1FFFFull);
                        u64 t18 = (u64)((Stride<16>*)(u64)a1 + t17);
                        u64 t19 = (u64)((u8*)t18) + 0x570160ull;
                        u64 v27 = At<u64>((void*)t19, 0x0);
                        u64 m136;
                        if (v27 == 0) {
                            m136 = v27;
                        } else {
                            u32 v28 = At<u32>((void*)v27, 0x18);
                            u64 m129;
                            if (v28 != v24) {
                                m129 = 0x0;
                            } else {
                                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                u32 t20 = (u32)(v29 & 0x6u);
                                u64 m122;
                                if (t20 != 0x2u) {
                                    m122 = 0x0;
                                } else {
                                    u64 v30 = At<u64>((void*)v27, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x10);
                                    u64 r13 = ((u64 (*)(u64))v31)(v27);
                                    u64 m115;
                                    if ((u32)r13 != 0x5CB0DE9Cu) {
                                        m115 = 0x0;
                                    } else {
                                        if (!(v26 != v25)) {
                                            Fn_7100664740(v27, a1);
                                        }
                                        Fn_7100663CB0(v27, a1);
                                        m115 = v27;
                                    }
                                    m122 = m115;
                                }
                                m129 = m122;
                            }
                            m136 = m129;
                        }
                        m143 = m136;
                    }
                    u32 v32 = At<u32>((void*)l1, 0x24);
                    u64 m191;
                    if (v32 == (u32)a3) {
                        m191 = m143;
                    } else {
                        u64 m184;
                        if ((u32)((u32)a3 + 0x1u) == 0) {
                            m184 = 0x0;
                        } else {
                            u64 t21 = (u64)((u64)a3 & 0x1FFFFull);
                            u64 t22 = (u64)((Stride<16>*)(u64)a1 + t21);
                            u64 t23 = (u64)((u8*)t22) + 0x570160ull;
                            u64 v33 = At<u64>((void*)t23, 0x0);
                            u64 m177;
                            if (v33 == 0) {
                                m177 = v33;
                            } else {
                                u32 v34 = At<u32>((void*)v33, 0x18);
                                u64 m170;
                                if (v34 != (u32)a3) {
                                    m170 = 0x0;
                                } else {
                                    u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                                    u32 t24 = (u32)(v35 & 0x6u);
                                    u64 m163;
                                    if (t24 != 0x2u) {
                                        m163 = 0x0;
                                    } else {
                                        u64 v36 = At<u64>((void*)v33, 0x0);
                                        u64 v37 = At<u64>((void*)v36, 0x10);
                                        u64 r16 = ((u64 (*)(u64))v37)(v33);
                                        u64 m156;
                                        if ((u32)r16 != 0x5CB0DE9Cu) {
                                            m156 = 0x0;
                                        } else {
                                            if (v26 == v25) {
                                                Fn_7100664740(v33, a1);
                                            }
                                            Fn_7100663CB0(v33, a1);
                                            m156 = v33;
                                        }
                                        m163 = m156;
                                    }
                                    m170 = m163;
                                }
                                m177 = m170;
                            }
                            m184 = m177;
                        }
                        m191 = m184;
                    }
                    u64 r19 = Fn_7100663EF8(self, l1, (u8*)l1 + 0x38);
                    if (v26 != v25) {
                        return r19;
                    } else {
                        u32 v38 = self->mUnk00;
                        if (v38 != 0) {
                            u64 v39 = self->mUnk08;
                            u32 t25 = (u32)(v38 - 0x1u);
                            u64 t26 = (u64)(v39 + (u64)(s64)(s32)t25 * (u64)(s64)(s32)0x38u);
                            u64 m198;
                            if (m191 == 0) {
                                m198 = 0x0;
                            } else {
                                u64 t27 = (u64)(s32)t25;
                                u64 t28 = (u64)(v39 + (u64)(s64)(s32)(u32)t27 * (u64)(s64)(s32)0x38u);
                                u32 v40 = At<u32>((void*)t28, 0x14);
                                u64 r20 = Fn_FindVariant664BE0(t26, (u64)v40, (u8*)m191 + 0x48);
                                m198 = r20;
                            }
                            return Fn_7100665050(self, a1, t26, m198);
                        } else {
                            u64 r22 = Fn_7100663CC0();
                            u32 v41 = At<u32>((void*)r22, 0x10);
                            u64 v42 = At<u64>((void*)r22, 0x0);
                            u64 v43 = At<u64>((void*)r22, 0x8);
                            At<u64>(self, 0x10) = v42;
                            self->mUnk18 = v43;
                            self->mUnk20 = v41;
                            u64 t29 = (u64)(v42 & 0xFFFFFFFFull);
                            if ((u32)t29 == 0x1344B4AAu) {
                                return Fn_7100665958((u8*)self + 0x28);
                            } else {
                                u64 m205;
                                if (m191 == 0) {
                                    m205 = 0x0;
                                } else {
                                    u64 r24 = Fn_FindVariant664BE0((u64)(u64)(u8*)self + 0x10, 0x0, (u8*)m191 + 0x48);
                                    m205 = r24;
                                }
                                return Fn_7100664750((u8*)self + 0x28, a1, 0xFFFFFFFF, (u8*)self + 0x10, m205, 0x0, 0x0, 0.0f);
                            }
                        }
                    }
                } else {
                    return (u64)(u64)self;
                }
            } else {
                u64 t30 = (u64)(l0 - 0x38ull);
                if (l0 != 0x38ull) {
                    u64 nl0 = t30;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x38;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    return (u64)(u64)self;
                }
            }
        }
    }
}
