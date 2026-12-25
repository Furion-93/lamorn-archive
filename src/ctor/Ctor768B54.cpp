// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013D6000[] __asm__("g_71013D6000");
extern u8 G_71013D62E8[] __asm__("g_71013D62E8") __attribute__((aligned(8)));
extern u8 G_71013D62EC[] __asm__("g_71013D62EC") __attribute__((aligned(4)));
extern u8 G_71013D62F0[] __asm__("g_71013D62F0") __attribute__((aligned(8)));
extern u8 G_71013D62F4[] __asm__("g_71013D62F4") __attribute__((aligned(4)));
u64 Fn_710027F33C(u64) __asm__("Fn_710027F33C");
u64 Fn_71003F5FC8(void*, u64) __asm__("Fn_71003F5FC8");
void Fn_7100768654(void*, u64, u64, u64, u64) __asm__("Fn_7100768654");
void Fn_7100768A60(void*, u64, u64) __asm__("Fn_7100768A60");
void Fn_7100768EC4(u64, u64) __asm__("Fn_7100768EC4");
void Fn_7100768F14(u64, u64) __asm__("Fn_7100768F14");
void Fn_7100768F5C(void*, u64, u64, u64, u64) __asm__("Fn_7100768F5C");
void Fn_71007690D8(void*, u64) __asm__("Fn_71007690D8");
void Fn_7100769350(void*, u64) __asm__("Fn_7100769350");
f32 Fn_7100769420(u64, void*) __asm__("Fn_7100769420");
u64 Fn_7100769490(void*, void*) __asm__("Fn_7100769490");
void Fn_71007695C4(void*, void*) __asm__("Fn_71007695C4");
Result Fn_7100769828(void*, u64, void*) __asm__("Fn_7100769828");
Result Fn_7100769B20(void*) __asm__("Fn_7100769B20");
u64 Fn_FlaggedU32Table_IsFlagged(void*, u64) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetInvalidId768600() __asm__("_Z18GetInvalidId768600v");
void Fn_Sound525A58_Stop(u64) __asm__("_ZN11Sound525A584StopEv");

struct Obj768B54 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8C820];
    u64 mUnk8C858;  // 0x8C858
    u64 mUnk8C860;  // 0x8C860
    u32 mUnk8C868;  // 0x8C868
};

void Fn_7100768B54(Obj768B54* self, u64 a1, u8* a2) __asm__("Fn_7100768B54");

// 0x7100768B54
void Fn_7100768B54(Obj768B54* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a2, 0x0);
    At<u8>((void*)v0, 0x2D) = 0x1;
    u64 v1 = At<u64>(a2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v1, 0x8);
    u32 v4 = At<u32>((void*)v1, 0x10);
    self->mUnk8C868 = v4;
    self->mUnk8C858 = v2;
    self->mUnk8C860 = v3;
    u64 v5 = At<u64>(a2, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x38);
    u64 m20;
    if (v6 == 0) {
        u64 v7 = At<u64>((void*)v5, 0x30);  // cold
        u64 m11;  // cold
        if (v7 == 0) {  // cold
            u64 r0 = Fn_710027F33C(a1);  // cold
            u64 v8 = At<u64>(a2, 0x0);  // cold
            u64 t0 = (u64)((u8*)r0) + 0x81C20ull;  // cold
            u64 v9 = At<u64>((void*)t0, 0x0);  // cold
            u64 m2;  // cold
            if (v9 == 0) {  // cold
                m2 = v8;  // cold
            } else {
                Fn_7100768F14(v9, v8);  // warm 1
                u64 v10 = At<u64>(a2, 0x0);  // warm 1
                m2 = v10;  // warm 1
            }
            m11 = m2;  // warm 2
        } else {
            u32 v11 = (u32)At<u8>((void*)v7, 0x60);  // warm 3
            u64 m8;  // warm 3
            if (v11 == 0) {  // warm 3
                u64 r2 = Fn_710027F33C(a1);  // warm 3
                u64 v12 = At<u64>(a2, 0x0);  // warm 3
                u64 t1 = (u64)((u8*)r2) + 0x81C20ull;  // warm 3
                u64 v13 = At<u64>((void*)t1, 0x0);  // warm 3
                u64 m5;  // warm 3
                if (v13 == 0) {  // warm 3
                    m5 = v12;  // warm 3
                } else {
                    Fn_7100768F14(v13, v12);  // warm 4
                    u64 v14 = At<u64>(a2, 0x0);  // warm 4
                    m5 = v14;  // warm 4
                }
                m8 = m5;  // warm 5
            } else {
                m8 = v5;  // warm 6
            }
            m11 = m8;  // warm 7
        }
        m20 = m11;  // warm 8
    } else {
        u32 v15 = (u32)At<u8>((void*)v6, 0x61);
        u64 m17;
        if (v15 != 0) {
            m17 = v5;
        } else {
            u64 r4 = Fn_710027F33C(a1);
            u64 v16 = At<u64>(a2, 0x0);
            u64 t2 = (u64)((u8*)r4) + 0x81C20ull;
            u64 v17 = At<u64>((void*)t2, 0x0);
            u64 m14;
            if (v17 == 0) {
                m14 = v16;
            } else {
                Fn_7100768F14(v17, v16);
                u64 v18 = At<u64>(a2, 0x0);
                m14 = v18;
            }
            m17 = m14;
        }
        m20 = m17;
    }
    u64 v19 = self->mUnk30;
    u64 v20 = At<u64>((void*)m20, 0x38);
    u64 m21;
    if (v20 != 0) {
        m21 = (u64)((u64)v20 + 0x14);  // warm 9
    } else {
        u64 v21 = At<u64>((void*)m20, 0x30);
        u64 t3 = (u64)((v21 == 0x0ull) ? (u64)(u64)G_71013CB294 : (u64)((u64)v21 + 0x14));
        m21 = t3;
    }
    u64 r6 = Fn_FlaggedU32Table_IsFlagged((u8*)v19 + 0x128, m21);
    u64 m32;
    if ((((u32)r6 >> 0) & 1) == 0) {
        f32 r7 = Fn_7100769420(m20, self);  // warm 10
        u64 v22 = At<u64>(a2, 0x0);  // warm 10
        u64 m29;  // warm 10
        if (!(r7 > 0.0f)) {  // warm 10
            m29 = v22;  // warm 10
        } else {
            f32 r8 = Fn_7100769420(v22, self);  // warm 11
            u64 v23 = At<u64>(a2, 0x0);  // warm 11
            At<f32>((void*)v23, 0x28) = r8;  // warm 11
            new ((u8*)self + 0x8C000) Result(Fn_7100769B20((u8*)self + 0x8C6C8));  // warm 11
            Fn_71007695C4((u8*)self + 0x8C6C8, a2);  // warm 11
            u64 v24 = At<u64>(a2, 0x0);  // warm 11
            m29 = v24;  // warm 11
        }
        m32 = m29;  // warm 12
    } else {
        m32 = m20;
    }
    u32 v25 = At<u32>((void*)m32, 0x0);
    Fn_7100769350((u8*)self + 0x8C6A8, (u64)v25);
    u64 v26 = At<u64>(a2, 0x0);
    u32 v27 = At<u32>(G_71013D62E8, 0);
    u64 v28 = self->mUnk20;
    u32 v29 = At<u32>((void*)v26, 0x0);
    Fn_7100768654((u8*)self + 0x200, a1, (u64)v27, (u64)v29, v28);
    u32 v30 = At<u32>(G_71013D62EC, 0);
    u64 v31 = At<u64>(a2, 0x0);
    u64 v32 = At<u64>((void*)v31, 0x38);
    u64 m33;
    if (v32 != 0) {
        m33 = v32;
    } else {
        u64 v33 = At<u64>((void*)v31, 0x30);
        u64 t4 = (u64)((v33 == 0x0ull) ? (u64)(u64)G_71013CB294 : v33);
        m33 = t4;
    }
    u64 v34 = self->mUnk20;
    Fn_7100768F5C((u8*)self + 0x100, a1, (u64)v30, m33, v34);
    u32 v35 = At<u32>(G_71013D62F0, 0);
    Fn_7100768A60(self, (u64)v35, a1);
    u64 v36 = At<u64>(a2, 0x0);
    u64 v37 = At<u64>((void*)v36, 0x38);
    u64 m37;
    if (v37 != 0) {
        m37 = (u64)((u64)v37 + 0x3C);  // warm 13
    } else {
        u64 r15 = Fn_GetInvalidId768600();
        m37 = r15;
    }
    u64 r16 = Fn_GetInvalidId768600();
    u32 v38 = At<u32>((void*)m37, 0x0);
    u32 v39 = At<u32>((void*)r16, 0x0);
    if (v38 != v39) {
        u64 v40 = At<u64>(a2, 0x0);  // warm 14
        u64 v41 = At<u64>((void*)v40, 0x38);  // warm 14
        u64 m38;  // warm 14
        if (v41 != 0) {  // warm 14
            m38 = (u64)((u64)v41 + 0x3C);  // warm 14
        } else {
            u64 r17 = Fn_GetInvalidId768600();  // warm 15
            m38 = r17;  // warm 15
        }
        u32 v42 = At<u32>((void*)m38, 0x0);  // warm 16
        u64 r18 = Fn_71003F5FC8((u8*)self + 0x5C0, (u64)v42);  // warm 16
        if (!(r18 == 0)) {  // warm 16
            u64 v43 = (u64)(s32)At<u32>((void*)r18, 0x0);  // warm 16
            if ((u32)v43 == 0) {  // warm 16
                u64 v44 = At<u64>(a2, 0x0);  // warm 16
                u32 v45 = At<u32>(G_71013D62E8, 0);  // warm 16
                u64 v46 = At<u64>((void*)v44, 0x38);  // warm 16
                u64 m40;  // warm 16
                if (v46 != 0) {  // warm 16
                    m40 = (u64)((u64)v46 + 0x3C);  // warm 16
                } else {
                    u64 r19 = Fn_GetInvalidId768600();  // warm 17
                    m40 = r19;  // warm 17
                }
                u32 v47 = At<u32>((void*)m40, 0x0);  // warm 18
                u64 v48 = self->mUnk20;  // warm 18
                Fn_7100768654((u8*)self + 0x200, a1, (u64)v45, (u64)v47, v48);  // warm 18
                u64 v49 = At<u64>(a2, 0x0);  // warm 18
                u64 v50 = At<u64>((void*)v49, 0x38);  // warm 18
                if (v50 == 0) {  // warm 18
                    u64 v51 = At<u64>((void*)v49, 0x30);  // warm 18
                    if (!(v51 == 0)) {  // warm 18
                        u32 v52 = (u32)At<u8>((void*)v51, 0x60);  // warm 18
                        if (!(v52 == 0)) {  // warm 18
                            u64 v53 = (u64)(s32)At<u32>((void*)r18, 0x0);  // warm 18
                            if (!((u32)v53 == 0)) {  // warm 18
                                u64 v54 = At<u64>((void*)r18, 0x8);  // warm 18
                                u64 t5 = (u64)(v53 << 3);  // warm 18
                                u64 l0 = v54;  // warm 18
                                u64 l1 = t5;  // warm 18
                                for (;;) {  // warm 18
                                    u64 v55 = At<u64>((void*)l0, 0x0);  // warm 18
                                    u64 t6 = (u64)(l1 - 0x8ull);  // warm 18
                                    At<u16>((void*)v55, 0x2C) = 0x0;  // warm 18
                                    if (l1 != 0x8ull) {  // warm 18
                                        u64 nl0 = (u64)((u64)l0 + 0x8);  // warm 18
                                        u64 nl1 = t6;  // warm 18
                                        l0 = nl0;  // warm 18
                                        l1 = nl1;  // warm 18
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u32 v56 = (u32)At<u8>((void*)v50, 0x61);  // warm 19
                    if (!(v56 == 0)) {  // warm 19
                        u64 v57 = (u64)(s32)At<u32>((void*)r18, 0x0);  // warm 19
                        if (!((u32)v57 == 0)) {  // warm 19
                            u64 v58 = At<u64>((void*)r18, 0x8);  // warm 19
                            u64 t7 = (u64)(v57 << 3);  // warm 19
                            u64 l2 = v58;  // warm 19
                            u64 l3 = t7;  // warm 19
                            for (;;) {  // warm 19
                                u64 v59 = At<u64>((void*)l2, 0x0);  // warm 19
                                u64 t8 = (u64)(l3 - 0x8ull);  // warm 19
                                At<u16>((void*)v59, 0x2C) = 0x0;  // warm 19
                                if (l3 != 0x8ull) {  // warm 19
                                    u64 nl2 = (u64)((u64)l2 + 0x8);  // warm 19
                                    u64 nl3 = t8;  // warm 19
                                    l2 = nl2;  // warm 19
                                    l3 = nl3;  // warm 19
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                u64 v60 = At<u64>((void*)r18, 0x8);  // warm 20
                u64 t9 = (u64)(v43 << 3);  // warm 20
                u32 m60;  // warm 20
                u64 l4 = t9;  // warm 20
                u64 l5 = v60;  // warm 20
                u64 l6 = 0x1;  // warm 20
                for (;;) {  // warm 20
                    u64 v61 = At<u64>((void*)l5, 0x0);  // warm 20
                    u32 v62 = (u32)At<u8>((void*)v61, 0x2D);  // warm 20
                    u32 t10 = (u32)((v62 != 0x0u) ? 1 : 0);  // warm 20
                    u64 t11 = (u64)(l4 - 0x8ull);  // warm 20
                    u32 t12 = (u32)((u32)l6 & t10);  // warm 20
                    if (l4 != 0x8ull) {  // warm 20
                        u64 nl4 = t11;  // warm 20
                        u64 nl5 = (u64)((u64)l5 + 0x8);  // warm 20
                        u64 nl6 = (u64)t12;  // warm 20
                        l4 = nl4;  // warm 20
                        l5 = nl5;  // warm 20
                        l6 = nl6;  // warm 20
                        continue;
                    } else {
                        m60 = t12;  // warm 21
                        break;
                    }
                }
                if (!(((m60 >> 0) & 1) == 0)) {  // warm 22
                    u64 v63 = At<u64>(a2, 0x0);  // warm 22
                    u32 v64 = At<u32>(G_71013D62E8, 0);  // warm 22
                    u64 v65 = At<u64>((void*)v63, 0x38);  // warm 22
                    u64 m61;  // warm 22
                    if (v65 != 0) {  // warm 22
                        m61 = (u64)((u64)v65 + 0x3C);  // warm 22
                    } else {
                        u64 r21 = Fn_GetInvalidId768600();  // warm 23
                        m61 = r21;  // warm 23
                    }
                    u32 v66 = At<u32>((void*)m61, 0x0);  // warm 24
                    u64 v67 = self->mUnk20;  // warm 24
                    Fn_7100768654((u8*)self + 0x200, a1, (u64)v64, (u64)v66, v67);  // warm 24
                    u64 v68 = At<u64>(a2, 0x0);  // warm 24
                    u64 v69 = At<u64>((void*)v68, 0x38);  // warm 24
                    if (v69 == 0) {  // warm 24
                        u64 v70 = At<u64>((void*)v68, 0x30);  // warm 24
                        if (!(v70 == 0)) {  // warm 24
                            u32 v71 = (u32)At<u8>((void*)v70, 0x60);  // warm 24
                            if (!(v71 == 0)) {  // warm 24
                                u64 v72 = (u64)(s32)At<u32>((void*)r18, 0x0);  // warm 24
                                if (!((u32)v72 == 0)) {  // warm 24
                                    u64 v73 = At<u64>((void*)r18, 0x8);  // warm 24
                                    u64 t13 = (u64)(v72 << 3);  // warm 24
                                    u64 l7 = v73;  // warm 24
                                    u64 l8 = t13;  // warm 24
                                    for (;;) {  // warm 24
                                        u64 v74 = At<u64>((void*)l7, 0x0);  // warm 24
                                        u64 t14 = (u64)(l8 - 0x8ull);  // warm 24
                                        At<u16>((void*)v74, 0x2C) = 0x0;  // warm 24
                                        if (l8 != 0x8ull) {  // warm 24
                                            u64 nl7 = (u64)((u64)l7 + 0x8);  // warm 24
                                            u64 nl8 = t14;  // warm 24
                                            l7 = nl7;  // warm 24
                                            l8 = nl8;  // warm 24
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v75 = (u32)At<u8>((void*)v69, 0x61);  // warm 25
                        if (!(v75 == 0)) {  // warm 25
                            u64 v76 = (u64)(s32)At<u32>((void*)r18, 0x0);  // warm 25
                            if (!((u32)v76 == 0)) {  // warm 25
                                u64 v77 = At<u64>((void*)r18, 0x8);  // warm 25
                                u64 t15 = (u64)(v76 << 3);  // warm 25
                                u64 l9 = v77;  // warm 25
                                u64 l10 = t15;  // warm 25
                                for (;;) {  // warm 25
                                    u64 v78 = At<u64>((void*)l9, 0x0);  // warm 25
                                    u64 t16 = (u64)(l10 - 0x8ull);  // warm 25
                                    At<u16>((void*)v78, 0x2C) = 0x0;  // warm 25
                                    if (l10 != 0x8ull) {  // warm 25
                                        u64 nl9 = (u64)((u64)l9 + 0x8);  // warm 25
                                        u64 nl10 = t16;  // warm 25
                                        l9 = nl9;  // warm 25
                                        l10 = nl10;  // warm 25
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
    u64 r23 = Fn_7100769490(self, a2);
    if (!((((u32)r23 >> 0) & 1) == 0)) {
        Fn_71007690D8(self, a1);
    }
    new ((frame + 0x0)) Result(Fn_7100769828(self, a1, (u8*)a2 + 0x14));
    u64 v79 = (u64)(s32)At<u32>(frame, 0x0);
    if (!((u32)v79 == 0)) {
        u64 v80 = At<u64>(frame, 0x28);
        u64 t17 = (u64)(v79 << 3);
        u64 l11 = v80;
        u64 l12 = t17;
        for (;;) {
            u64 v81 = At<u64>((void*)l11, 0x0);
            Fn_Sound525A58_Stop(v81);
            Fn_7100768EC4(v81, a1);
            u64 t18 = (u64)(l12 - 0x8ull);
            At<u8>((void*)v81, 0xD8) = 0x0;
            if (l12 != 0x8ull) {
                u64 nl11 = (u64)((u64)l11 + 0x8);
                u64 nl12 = t18;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v82 = At<u64>(frame, 0x20);
    Fn_Free(v82);
    u64 v83 = self->mUnk20;
    u32 v84 = At<u32>(G_71013D62F4, 0);
    Fn_7100768F5C((u8*)self + 0x100, a1, (u64)v84, (u64)((u64)a2 + 0x14), v83);
    At<u8>(a2, 0x2A) = 0x1;
}
