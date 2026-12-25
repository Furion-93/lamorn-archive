// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100003D98(void*, u64) __asm__("Fn_7100003D98");
u64 Fn_71001C2AF8(u64, u64, u64) __asm__("Fn_71001C2AF8");
void Fn_71001C3130(u64, u64) __asm__("Fn_71001C3130");
u64 Fn_71001C3260(u64, void*) __asm__("Fn_71001C3260");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
void Fn_710073B2A0(void*, u64) __asm__("Fn_710073B2A0");

struct Obj1C2950 {
    u8 mPad0[0x118];
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mUnk124;  // 0x124
    u8 mPad125[0x3];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x1C];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
};

u64 Fn_71001C2950(Obj1C2950* self, u8* a1, u8* a2, u64 a3, u64 a4) __asm__("Fn_71001C2950");

// 0x71001C2950
u64 Fn_71001C2950(Obj1C2950* self, u8* a1, u8* a2, u64 a3, u64 a4) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk118;
    if (v0 == 0) {
        return (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk150;
        u64 v2 = (u64)(s32)self->mUnk120;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));
            if (v1 == t0) {
                u32 t1 = (u32)((u32)v2 + 0x1u);
                u32 v3 = (u32)self->mUnk124;
                u32 m26;
                u64 m25;
                if (t1 < 0x5u) {
                    m26 = v3;
                    m25 = (u64)(u64)(u8*)a2 + 0x18;
                } else {
                    u32 m19;
                    u64 m18;
                    if (v3 == 0) {
                        At<void*>(loc8, 0x0) = (u8*)a2 + 0x18;
                        u64 t2 = (u64)(s32)t1;
                        self->mUnk124 = 0x1;
                        Fn_7100611E00((u8*)self + 0x140, t2);
                        u64 v4 = (u64)(s32)self->mUnk128;
                        if (!((u32)v4 == 0)) {
                            u64 t3 = (u64)(v4 << 2);
                            u64 l0 = (u64)(u64)(u8*)self + 0x12C;
                            u64 l1 = t3;
                            for (;;) {
                                Fn_710073B2A0((u8*)self + 0x140, l0);
                                u64 t4 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t4;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v5 = self->mUnk148;
                        self->mUnk150 = v5;
                        u32 v6 = (u32)self->mUnk124;
                        u64 v7 = At<u64>(loc8, 0x0);
                        m19 = v6;
                        m18 = v7;
                    } else {
                        m19 = v3;
                        m18 = (u64)(u64)(u8*)a2 + 0x18;
                    }
                    m26 = m19;
                    m25 = m18;
                }
                u64 m31;
                if (m26 != 0) {
                    Fn_7100003D98((u8*)self + 0x140, m25);
                    u64 v8 = self->mUnk148;
                    self->mUnk150 = v8;
                    m31 = v8;
                } else {
                    u64 v9 = (u64)(s32)self->mUnk128;
                    u64 t5 = (u64)((u64)(u64)((u8*)self + 0x128) + (v9 << 2));
                    u32 v10 = At<u32>((void*)m25, 0x0);
                    At<u32>((void*)t5, 0x4) = v10;
                    u32 v11 = self->mUnk128;
                    u64 v12 = self->mUnk150;
                    u32 t6 = (u32)(v11 + 0x1u);
                    self->mUnk128 = t6;
                    m31 = v12;
                }
                u64 v13 = (u64)(s32)self->mUnk120;
                u64 t7 = (u64)(m31 + ((u64)(u64)((u8*)v13 + 0x1) << 2));
                self->mUnk120 = (u32)(u64)(u64)(u8*)v13 + 0x1;
                Fn_71001C3130(m31, t7);
                u64 v14 = (u64)(s32)self->mUnk120;
                u64 t8 = (u64)(a1) + 0x6F0280ull;
                u64 v15 = At<u64>((void*)t8, 0x0);
                u64 v16 = self->mUnk150;
                At<u64>(loc10, 0x0) = v16;
                At<u64>(loc10, 0x8) = v14;
                u64 r4 = Fn_71001C3260(v15, (loc10 + 0x0));
                u32 t9 = (u32)((u32)r4 + 0x1u);
                At<u32>((void*)v0, 0xB0) = t9;
            }
        } else {
            u32 v17 = At<u32>(a2, 0x18);
            u64 t10 = (u64)(v2 << 2);
            u64 l2 = v1;
            u64 l3 = t10;
            for (;;) {
                u32 v18 = At<u32>((void*)l2, 0x0);
                if (v18 != v17) {
                    u64 t11 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t11;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u32 t12 = (u32)((u32)v2 + 0x1u);
                        u32 v19 = (u32)self->mUnk124;
                        u32 m67;
                        u64 m66;
                        if (t12 < 0x5u) {
                            m67 = v19;
                            m66 = (u64)(u64)(u8*)a2 + 0x18;
                        } else {
                            u32 m60;
                            u64 m59;
                            if (v19 == 0) {
                                At<void*>(loc8, 0x0) = (u8*)a2 + 0x18;
                                u64 t13 = (u64)(s32)t12;
                                self->mUnk124 = 0x1;
                                Fn_7100611E00((u8*)self + 0x140, t13);
                                u64 v20 = (u64)(s32)self->mUnk128;
                                if (!((u32)v20 == 0)) {
                                    u64 t14 = (u64)(v20 << 2);
                                    u64 l4 = (u64)(u64)(u8*)self + 0x12C;
                                    u64 l5 = t14;
                                    for (;;) {
                                        Fn_710073B2A0((u8*)self + 0x140, l4);
                                        u64 t15 = (u64)(l5 - 0x4ull);
                                        if (l5 != 0x4ull) {
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                            u64 nl5 = t15;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v21 = self->mUnk148;
                                self->mUnk150 = v21;
                                u32 v22 = (u32)self->mUnk124;
                                u64 v23 = At<u64>(loc8, 0x0);
                                m60 = v22;
                                m59 = v23;
                            } else {
                                m60 = v19;
                                m59 = (u64)(u64)(u8*)a2 + 0x18;
                            }
                            m67 = m60;
                            m66 = m59;
                        }
                        u64 m72;
                        if (m67 != 0) {
                            Fn_7100003D98((u8*)self + 0x140, m66);
                            u64 v24 = self->mUnk148;
                            self->mUnk150 = v24;
                            m72 = v24;
                        } else {
                            u64 v25 = (u64)(s32)self->mUnk128;
                            u64 t16 = (u64)((u64)(u64)((u8*)self + 0x128) + (v25 << 2));
                            u32 v26 = At<u32>((void*)m66, 0x0);
                            At<u32>((void*)t16, 0x4) = v26;
                            u32 v27 = self->mUnk128;
                            u64 v28 = self->mUnk150;
                            u32 t17 = (u32)(v27 + 0x1u);
                            self->mUnk128 = t17;
                            m72 = v28;
                        }
                        u64 v29 = (u64)(s32)self->mUnk120;
                        u64 t18 = (u64)(m72 + ((u64)(u64)((u8*)v29 + 0x1) << 2));
                        self->mUnk120 = (u32)(u64)(u64)(u8*)v29 + 0x1;
                        Fn_71001C3130(m72, t18);
                        u64 v30 = (u64)(s32)self->mUnk120;
                        u64 t19 = (u64)(a1) + 0x6F0280ull;
                        u64 v31 = At<u64>((void*)t19, 0x0);
                        u64 v32 = self->mUnk150;
                        At<u64>(loc10, 0x0) = v32;
                        At<u64>(loc10, 0x8) = v30;
                        u64 r9 = Fn_71001C3260(v31, (loc10 + 0x0));
                        u32 t20 = (u32)((u32)r9 + 0x1u);
                        At<u32>((void*)v0, 0xB0) = t20;
                        break;
                    }
                } else {
                    u64 t21 = (u64)&((f32*)(v1))[v2];
                    if (l2 == t21) {
                        u32 t22 = (u32)((u32)v2 + 0x1u);
                        u32 v33 = (u32)self->mUnk124;
                        u32 m100;
                        u64 m99;
                        if (t22 < 0x5u) {
                            m100 = v33;
                            m99 = (u64)(u64)(u8*)a2 + 0x18;
                        } else {
                            u32 m93;
                            u64 m92;
                            if (v33 == 0) {
                                At<void*>(loc8, 0x0) = (u8*)a2 + 0x18;
                                u64 t23 = (u64)(s32)t22;
                                self->mUnk124 = 0x1;
                                Fn_7100611E00((u8*)self + 0x140, t23);
                                u64 v34 = (u64)(s32)self->mUnk128;
                                if (!((u32)v34 == 0)) {
                                    u64 t24 = (u64)(v34 << 2);
                                    u64 l6 = (u64)(u64)(u8*)self + 0x12C;
                                    u64 l7 = t24;
                                    for (;;) {
                                        Fn_710073B2A0((u8*)self + 0x140, l6);
                                        u64 t25 = (u64)(l7 - 0x4ull);
                                        if (l7 != 0x4ull) {
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                            u64 nl7 = t25;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v35 = self->mUnk148;
                                self->mUnk150 = v35;
                                u32 v36 = (u32)self->mUnk124;
                                u64 v37 = At<u64>(loc8, 0x0);
                                m93 = v36;
                                m92 = v37;
                            } else {
                                m93 = v33;
                                m92 = (u64)(u64)(u8*)a2 + 0x18;
                            }
                            m100 = m93;
                            m99 = m92;
                        }
                        u64 m105;
                        if (m100 != 0) {
                            Fn_7100003D98((u8*)self + 0x140, m99);
                            u64 v38 = self->mUnk148;
                            self->mUnk150 = v38;
                            m105 = v38;
                        } else {
                            u64 v39 = (u64)(s32)self->mUnk128;
                            u64 t26 = (u64)((u64)(u64)((u8*)self + 0x128) + (v39 << 2));
                            u32 v40 = At<u32>((void*)m99, 0x0);
                            At<u32>((void*)t26, 0x4) = v40;
                            u32 v41 = self->mUnk128;
                            u64 v42 = self->mUnk150;
                            u32 t27 = (u32)(v41 + 0x1u);
                            self->mUnk128 = t27;
                            m105 = v42;
                        }
                        u64 v43 = (u64)(s32)self->mUnk120;
                        u64 t28 = (u64)(m105 + ((u64)(u64)((u8*)v43 + 0x1) << 2));
                        self->mUnk120 = (u32)(u64)(u64)(u8*)v43 + 0x1;
                        Fn_71001C3130(m105, t28);
                        u64 v44 = (u64)(s32)self->mUnk120;
                        u64 t29 = (u64)(a1) + 0x6F0280ull;
                        u64 v45 = At<u64>((void*)t29, 0x0);
                        u64 v46 = self->mUnk150;
                        At<u64>(loc10, 0x0) = v46;
                        At<u64>(loc10, 0x8) = v44;
                        u64 r14 = Fn_71001C3260(v45, (loc10 + 0x0));
                        u32 t30 = (u32)((u32)r14 + 0x1u);
                        At<u32>((void*)v0, 0xB0) = t30;
                        break;
                    } else {
                        break;
                    }
                }
            }
        }
        return Fn_71001C2AF8(v0, a3, a4);
    }
}
