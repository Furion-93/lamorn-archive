// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101810B10[] __asm__("g_7101810B10");
extern u32 G_7101A37C80 __asm__("g_7101A37C80");
extern u8 G_7101A399B8[] __asm__("g_7101A399B8");
void Fn_71007BD8D0(void*, u64, u32, u64) __asm__("Fn_71007BD8D0");
void Fn_71008183F4(void*, u64, void*) __asm__("Fn_71008183F4");
u64 Fn_7100941DB0(void*, u64, void*) __asm__("Fn_7100941DB0");
u64 Fn_7100A1A224(void*, u64) __asm__("Fn_7100A1A224");
u32 Fn_7100A28DD8(void*, u64) __asm__("Fn_7100A28DD8");
Result Fn_7100B0D7A0(void*, u64) __asm__("Fn_7100B0D7A0");
u64 Fn_FindEnabledLinked77E8FA5C(u64, u64) __asm__("_Z25FindEnabledLinked77E8FA5CP11ObjectTablej");
void Fn_SendStateFrom(void*, u32, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct ObjA19F54 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x544];
    u32 mUnk103C;  // 0x103C
    u8 mPad1040[0x4];
    u32 mUnk1044;  // 0x1044
    u8 mPad1048[0x10];
    u32 mUnk1058;  // 0x1058
};

void InitA19F54(ObjA19F54* self, u64 a1, u64 a2, u8* a3);

// 0x7100A19F54
void InitA19F54(ObjA19F54* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x58];
    Fn_71008183F4(self, a1, a3);
    u32 v0 = At<u32>(a3, 0x8);
    u32 v1 = G_7101A37C80;
    void* m68;
    u32 m67;
    if (v0 == 0x2u) {
        m68 = (G_7101A399B8 + 0x4);
        m67 = 0x1;
        goto tail0;
    }
    {
        if (v0 == 0x3u) {
            m68 = G_7101A399B8;
            m67 = 0x0;
            goto tail0;
        }
        if (v0 == 0x5u) {
            m68 = (G_7101A399B8 + 0x8);
            m67 = 0x1;
            goto tail0;
        }
        u32 v2 = (u32)At<u8>(a3, 0xC);
        if (v2 != 0) {
            m68 = (G_7101A399B8 + 0xC);
            m67 = 0x0;
            goto tail0;
        } else {
            goto tail3;
        }
        tail3:;
        {
            u32 v3 = self->mUnk1044;
            u64 r1 = Fn_7100A1A224(self, a1);
            u32 m57;
            u32 m61;
            u32 m60;
            if ((((u32)r1 >> 0) & 1) != 0) {
                m57 = 0x10000;
                goto tail5;
            }
            {
                u32 v4 = At<u32>(a3, 0x8);
                u32 v5 = self->mUnkAE8;
                u32 m50;
                u32 m49;
                if (v5 == 0) {
                    goto tail6;
                } else {
                    u64 v6 = self->mUnkAF0;
                    u64 v7 = self->mUnkAB0;
                    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x0);
                    u64 t0 = (u64)((u8*)v7) + (v8 << 2);
                    u64 v9 = (u64)(s32)At<u32>((void*)t0, 0x0);
                    u64 v10 = self->mUnkAA0;
                    u64 t1 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x8Cu);
                    u32 v11 = At<u32>((void*)t1, 0x7C);
                    if (v11 != (u32)a2) {
                        u64 r2 = Fn_FindEnabledLinked77E8FA5C(a1, (u64)v11);
                        if (r2 == 0) {
                            goto tail6;
                        } else {
                            u32 v12 = At<u32>((void*)r2, 0xC00);
                            if (v12 == 0x1344B4AAu) {
                                u32 v13 = (u32)At<u8>((void*)r2, 0xDBC);
                                if (((v13 >> 0) & 1) != 0) {
                                    goto tail9;
                                } else {
                                    u32 v14 = At<u32>((void*)r2, 0xC14);
                                    if (v14 == 0x1344B4AAu) {
                                        goto tail6;
                                    } else {
                                        goto tail9;
                                    }
                                }
                            } else {
                                goto tail9;
                            }
                            tail9:;
                            {
                                m57 = 0x0;
                                goto tail5;
                            }
                        }
                    } else {
                        u32 r3 = Fn_7100A28DD8(self, a1);
                        if ((s32)r3 >= (s32)0x1u) {
                            u64 t2 = (u64)((u64)a2 & 0xFFFFFFFFull);
                            u64 r4 = Fn_FindEnabledLinked77E8FA5C(a1, t2);
                            if (!(r4 == 0)) {
                                if (!(r3 == 0x1u)) {
                                    u32 v15 = At<u32>((void*)r4, 0xD60);
                                    if (!(v15 == 0)) {
                                        if (!(v15 == 0x3u)) {
                                            new ((loc8 + 0x20)) Result(Fn_7100B0D7A0(self, a1));
                                            u32 v16 = (u32)At<u8>(loc8, 0x2C);
                                            if (!(v16 == 0)) {
                                                f32 v17 = At<f32>(loc8, 0x20);
                                                f32 v18 = At<f32>(loc8, 0x28);
                                                At<u32>(loc8, 0x18) = 0x0;
                                                At<void*>(loc8, 0x0) = G_7101810B10;
                                                At<void*>(loc8, 0x8) = (loc8 + 0x14);
                                                At<f32>(loc8, 0x14) = v17;
                                                At<f32>(loc8, 0x1C) = v18;
                                                u64 r6 = Fn_7100941DB0(self, a1, (loc8 + 0x0));
                                                if (!((u32)((u32)r6 + 0x1u) == 0)) {
                                                    u32 v19 = self->mUnkAE8;
                                                    if (!((s32)v19 < (s32)0x1u)) {
                                                        u64 v20 = self->mUnkAF0;
                                                        u64 l0 = v20;
                                                        u64 l1 = (u64)v19;
                                                        for (;;) {
                                                            u32 v21 = At<u32>((void*)l0, 0x0);
                                                            if ((u32)r6 == v21) {
                                                                u32 v22 = self->mUnk1058;
                                                                u64 t3 = (u64)((u64)v22 & 0x1FFFFull);
                                                                u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
                                                                u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                                                                u64 v23 = At<u64>((void*)t5, 0x0);
                                                                u64 v24 = At<u64>((void*)v23, 0x0);
                                                                u64 v25 = At<u64>((void*)v24, 0x10);
                                                                ((void (*)(u64))v25)(v23);
                                                                u32 v26 = At<u32>((void*)v23, 0x6C);
                                                                Fn_71007BD8D0(self, a1, (u64)(u32)r6, (u64)v26);
                                                                u64 v27 = self->mUnkAF0;
                                                                u32 v28 = At<u32>((void*)l0, 0x0);
                                                                u32 v29 = At<u32>((void*)v27, 0x0);
                                                                At<u32>((void*)v27, 0x0) = v28;
                                                                At<u32>((void*)l0, 0x0) = v29;
                                                                break;
                                                            } else {
                                                                u64 t6 = (u64)(l1 - 0x1ull);
                                                                if (l1 != 0x1ull) {
                                                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                                                    u64 nl1 = t6;
                                                                    l0 = nl0;
                                                                    l1 = nl1;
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
                            }
                        }
                        goto tail6;
                    }
                }
                tail6:;
                {
                    u32 m46;
                    u32 m45;
                    if (((v3 >> 15) & 1) == 0) {
                        goto tail13;
                    }
                    {
                        u32 m42;
                        u32 m43;
                        if (v4 != 0) {
                            goto tail13;
                        } else {
                            u32 v30 = self->mUnk103C;
                            u32 t7 = (u32)(v30 | 0x4u);
                            self->mUnk103C = t7;
                            u32 v31 = self->mUnk1044;
                            u32 t8 = (u32)(v31 & 0xFFFE7FFFu);
                            m42 = t8;
                            goto tail14;
                        }
                        tail14:;
                        {
                            m43 = m42;
                        }
                        m46 = 0x8000;
                        m45 = m43;
                        goto tail16;
                    }
                    tail13:;
                    {
                        u32 v32 = self->mUnk1044;
                        u32 t9 = (u32)(v32 & 0xFFFE7FFFu);
                        u32 m44;
                        if (v4 == 0) {
                            m44 = 0x8000;
                        } else {
                            m44 = 0x0;
                        }
                        m46 = m44;
                        m45 = t9;
                    }
                    tail16:;
                    m50 = m46;
                    m49 = m45;
                }
                m61 = m50;
                m60 = m49;
                goto tail17;
            }
            tail5:;
            {
                u32 t10 = (u32)(v3 & 0xFFFE7FFFu);
                m61 = m57;
                m60 = t10;
            }
            tail17:;
            u32 t11 = (u32)(m61 | m60);
            self->mUnk1044 = t11;
        }
        goto tail18;
    }
    tail0:;
    {
        u32 v33 = At<u32>((void*)m68, 0x0);
        if (v33 == v1) {
            goto tail19;
        }
        {
            u32 v34 = At<u32>(a3, 0x4);
            At<u8>(loc8, 0x54) = 0x0;
            At<u32>(loc8, 0x20) = v34;
            Fn_SendStateFrom(self, (u64)v33, a1, (loc8 + 0x20));
            if (((m67 >> 0) & 1) == 0) {
                goto tail19;
            }
            goto tail20;
        }
        tail19:;
        {
            u32 v35 = self->mUnk1044;
            u64 r10 = Fn_7100A1A224(self, a1);
            u32 m132;
            u32 m136;
            u32 m135;
            if ((((u32)r10 >> 0) & 1) != 0) {
                m132 = 0x10000;
                goto tail21;
            }
            {
                u32 v36 = At<u32>(a3, 0x8);
                u32 v37 = self->mUnkAE8;
                u32 m125;
                u32 m124;
                if (v37 == 0) {
                    goto tail22;
                } else {
                    u64 v38 = self->mUnkAF0;
                    u64 v39 = self->mUnkAB0;
                    u64 v40 = (u64)(s32)At<u32>((void*)v38, 0x0);
                    u64 t12 = (u64)((u8*)v39) + (v40 << 2);
                    u64 v41 = (u64)(s32)At<u32>((void*)t12, 0x0);
                    u64 v42 = self->mUnkAA0;
                    u64 t13 = (u64)(v42 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x8Cu);
                    u32 v43 = At<u32>((void*)t13, 0x7C);
                    if (v43 != (u32)a2) {
                        u64 r11 = Fn_FindEnabledLinked77E8FA5C(a1, (u64)v43);
                        if (r11 == 0) {
                            goto tail22;
                        } else {
                            u32 v44 = At<u32>((void*)r11, 0xC00);
                            if (v44 == 0x1344B4AAu) {
                                u32 v45 = (u32)At<u8>((void*)r11, 0xDBC);
                                if (((v45 >> 0) & 1) != 0) {
                                    goto tail25;
                                } else {
                                    u32 v46 = At<u32>((void*)r11, 0xC14);
                                    if (v46 == 0x1344B4AAu) {
                                        goto tail22;
                                    } else {
                                        goto tail25;
                                    }
                                }
                            } else {
                                goto tail25;
                            }
                            tail25:;
                            {
                                m132 = 0x0;
                                goto tail21;
                            }
                        }
                    } else {
                        u32 r12 = Fn_7100A28DD8(self, a1);
                        if ((s32)r12 >= (s32)0x1u) {
                            u64 t14 = (u64)((u64)a2 & 0xFFFFFFFFull);
                            u64 r13 = Fn_FindEnabledLinked77E8FA5C(a1, t14);
                            if (!(r13 == 0)) {
                                if (!(r12 == 0x1u)) {
                                    u32 v47 = At<u32>((void*)r13, 0xD60);
                                    if (!(v47 == 0)) {
                                        if (!(v47 == 0x3u)) {
                                            new ((loc8 + 0x20)) Result(Fn_7100B0D7A0(self, a1));
                                            u32 v48 = (u32)At<u8>(loc8, 0x2C);
                                            if (!(v48 == 0)) {
                                                f32 v49 = At<f32>(loc8, 0x20);
                                                f32 v50 = At<f32>(loc8, 0x28);
                                                At<u32>(loc8, 0x18) = 0x0;
                                                At<void*>(loc8, 0x0) = G_7101810B10;
                                                At<void*>(loc8, 0x8) = (loc8 + 0x14);
                                                At<f32>(loc8, 0x14) = v49;
                                                At<f32>(loc8, 0x1C) = v50;
                                                u64 r15 = Fn_7100941DB0(self, a1, (loc8 + 0x0));
                                                if (!((u32)((u32)r15 + 0x1u) == 0)) {
                                                    u32 v51 = self->mUnkAE8;
                                                    if (!((s32)v51 < (s32)0x1u)) {
                                                        u64 v52 = self->mUnkAF0;
                                                        u64 l2 = v52;
                                                        u64 l3 = (u64)v51;
                                                        for (;;) {
                                                            u32 v53 = At<u32>((void*)l2, 0x0);
                                                            if ((u32)r15 == v53) {
                                                                u32 v54 = self->mUnk1058;
                                                                u64 t15 = (u64)((u64)v54 & 0x1FFFFull);
                                                                u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
                                                                u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                                                                u64 v55 = At<u64>((void*)t17, 0x0);
                                                                u64 v56 = At<u64>((void*)v55, 0x0);
                                                                u64 v57 = At<u64>((void*)v56, 0x10);
                                                                ((void (*)(u64))v57)(v55);
                                                                u32 v58 = At<u32>((void*)v55, 0x6C);
                                                                Fn_71007BD8D0(self, a1, (u64)(u32)r15, (u64)v58);
                                                                u64 v59 = self->mUnkAF0;
                                                                u32 v60 = At<u32>((void*)l2, 0x0);
                                                                u32 v61 = At<u32>((void*)v59, 0x0);
                                                                At<u32>((void*)v59, 0x0) = v60;
                                                                At<u32>((void*)l2, 0x0) = v61;
                                                                break;
                                                            } else {
                                                                u64 t18 = (u64)(l3 - 0x1ull);
                                                                if (l3 != 0x1ull) {
                                                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                                    u64 nl3 = t18;
                                                                    l2 = nl2;
                                                                    l3 = nl3;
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
                            }
                        }
                        goto tail22;
                    }
                }
                tail22:;
                {
                    u32 m121;
                    u32 m120;
                    if (((v35 >> 15) & 1) == 0) {
                        goto tail29;
                    }
                    {
                        u32 m117;
                        u32 m118;
                        if (v36 != 0) {
                            goto tail29;
                        } else {
                            u32 v62 = self->mUnk103C;
                            u32 t19 = (u32)(v62 | 0x4u);
                            self->mUnk103C = t19;
                            u32 v63 = self->mUnk1044;
                            u32 t20 = (u32)(v63 & 0xFFFE7FFFu);
                            m117 = t20;
                            goto tail30;
                        }
                        tail30:;
                        {
                            m118 = m117;
                        }
                        m121 = 0x8000;
                        m120 = m118;
                        goto tail32;
                    }
                    tail29:;
                    {
                        u32 v64 = self->mUnk1044;
                        u32 t21 = (u32)(v64 & 0xFFFE7FFFu);
                        u32 m119;
                        if (v36 == 0) {
                            m119 = 0x8000;
                        } else {
                            m119 = 0x0;
                        }
                        m121 = m119;
                        m120 = t21;
                    }
                    tail32:;
                    m125 = m121;
                    m124 = m120;
                }
                m136 = m125;
                m135 = m124;
                goto tail33;
            }
            tail21:;
            {
                u32 t22 = (u32)(v35 & 0xFFFE7FFFu);
                m136 = m132;
                m135 = t22;
            }
            tail33:;
            u32 t23 = (u32)(m136 | m135);
            self->mUnk1044 = t23;
        }
        tail20:;
    }
    tail18:;
}
