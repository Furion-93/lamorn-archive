// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71004F3120(void*, u64) __asm__("Fn_71004F3120");
u64 Fn_71004F3154(void*, void*, void*) __asm__("Fn_71004F3154");
void Fn_71004F31E0(void*, void*, void*) __asm__("Fn_71004F31E0");
u64 Fn_LazyObjectOwner_Get(void*, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct Obj4F2FB4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
    u8 mPad1E[0x2];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Init4F2FB4(Obj4F2FB4* self, u8* a1);

// 0x71004F2FB4
u64 Init4F2FB4(Obj4F2FB4* self, u8* a1) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    u64 t0 = (u64)(v0 | v1);
    u64 m24;
    if (t0 == 0) {
        u32 v2 = self->mUnk18;
        u32 v3 = (u32)self->mUnk1C;
        u32 t1 = (u32)((v2 >> 26) & 0x7);
        u64 r0 = Fn_LazyObjectOwner_Get(a1, (u64)t1, (u64)v3);
        u64 v4 = At<u64>((void*)r0, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x48);
        u64 r1 = ((u64 (*)(u64, void*, void*))v5)(r0, a1, (u8*)self + 0x18);
        self->mUnk18 = (u32)r1;
        u64 v6 = At<u64>(a1, 0x14);
        u64 v7 = At<u64>(a1, 0xC);
        self->mUnk30 = v7;
        self->mUnk38 = v6;
        m24 = r1;
    } else {
        u64 v8 = At<u64>(a1, 0xC);
        u64 m21;
        if ((u8*)v8 == (u8*)v0) {
            u64 v9 = At<u64>(a1, 0x14);
            u64 m9;
            if (v9 == v1) {
                m9 = (u64)(u64)self;
            } else {
                u32 v10 = self->mUnk20;
                u64 m6;
                if (v10 == 0) {
                    u32 v11 = self->mUnk18;
                    u32 t2 = (u32)(v11 & 0x7FFu);
                    At<u32>(loc1C, 0x0) = t2;
                    Fn_71004F3120((u8*)self + 0x20, 0x1);
                    Fn_71004F31E0((u8*)self + 0x20, (u8*)self + 0x30, (loc1C + 0x0));
                    u32 v12 = self->mUnk18;
                    u32 v13 = (u32)self->mUnk1C;
                    u32 t3 = (u32)((v12 >> 26) & 0x7);
                    u64 r4 = Fn_LazyObjectOwner_Get(a1, (u64)t3, (u64)v13);
                    u64 v14 = At<u64>((void*)r4, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x48);
                    u64 r5 = ((u64 (*)(u64, void*, void*))v15)(r4, a1, (u8*)self + 0x18);
                    self->mUnk18 = (u32)r5;
                    u32 t4 = (u32)((u32)r5 & 0x7FFu);
                    At<u32>(loc18, 0x0) = t4;
                    Fn_71004F3120((u8*)self + 0x20, 0x1);
                    u64 r7 = Fn_71004F3154((u8*)self + 0x20, (u8*)a1 + 0xC, (loc18 + 0x0));
                    m6 = r7;
                } else {
                    u64 m3;
                    if ((s32)v10 < (s32)0x2u) {
                        u32 v16 = self->mUnk18;
                        u32 v17 = (u32)self->mUnk1C;
                        u32 t5 = (u32)((v16 >> 26) & 0x7);
                        u64 r8 = Fn_LazyObjectOwner_Get(a1, (u64)t5, (u64)v17);
                        u64 v18 = At<u64>((void*)r8, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x48);
                        u64 r9 = ((u64 (*)(u64, void*, void*))v19)(r8, a1, (u8*)self + 0x18);
                        self->mUnk18 = (u32)r9;
                        u32 t6 = (u32)((u32)r9 & 0x7FFu);
                        At<u32>(loc18, 0x0) = t6;
                        Fn_71004F3120((u8*)self + 0x20, 0x1);
                        u64 r11 = Fn_71004F3154((u8*)self + 0x20, (u8*)a1 + 0xC, (loc18 + 0x0));
                        m3 = r11;
                    } else {
                        u64 v20 = self->mUnk28;
                        u64 t7 = (u64)((u64)v10 - 0x1ull);
                        u64 m0;
                        u64 l0 = (u64)(u64)(u8*)v20 + 0x1C;
                        u64 l1 = t7;
                        for (;;) {
                            u64 v21 = At<u64>((void*)l0, -0x8);
                            if (v8 == v21) {
                                u64 v22 = At<u64>(a1, 0x14);
                                u64 v23 = At<u64>((void*)l0, 0x0);
                                if (v22 != v23) {
                                    u64 t8 = (u64)(l1 - 0x1ull);
                                    if (l1 != 0x1ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                                        u64 nl1 = t8;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        u32 v24 = self->mUnk18;
                                        u32 v25 = (u32)self->mUnk1C;
                                        u32 t9 = (u32)((v24 >> 26) & 0x7);
                                        u64 r12 = Fn_LazyObjectOwner_Get(a1, (u64)t9, (u64)v25);
                                        u64 v26 = At<u64>((void*)r12, 0x0);
                                        u64 v27 = At<u64>((void*)v26, 0x48);
                                        u64 r13 = ((u64 (*)(u64, void*, void*))v27)(r12, a1, (u8*)self + 0x18);
                                        self->mUnk18 = (u32)r13;
                                        u32 t10 = (u32)((u32)r13 & 0x7FFu);
                                        At<u32>(loc18, 0x0) = t10;
                                        Fn_71004F3120((u8*)self + 0x20, 0x1);
                                        u64 r15 = Fn_71004F3154((u8*)self + 0x20, (u8*)a1 + 0xC, (loc18 + 0x0));
                                        m0 = r15;
                                        break;
                                    }
                                } else {
                                    m0 = (u64)(u64)self;
                                    break;
                                }
                            } else {
                                u64 t11 = (u64)(l1 - 0x1ull);
                                if (l1 != 0x1ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                                    u64 nl1 = t11;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    u32 v28 = self->mUnk18;
                                    u32 v29 = (u32)self->mUnk1C;
                                    u32 t12 = (u32)((v28 >> 26) & 0x7);
                                    u64 r16 = Fn_LazyObjectOwner_Get(a1, (u64)t12, (u64)v29);
                                    u64 v30 = At<u64>((void*)r16, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x48);
                                    u64 r17 = ((u64 (*)(u64, void*, void*))v31)(r16, a1, (u8*)self + 0x18);
                                    self->mUnk18 = (u32)r17;
                                    u32 t13 = (u32)((u32)r17 & 0x7FFu);
                                    At<u32>(loc18, 0x0) = t13;
                                    Fn_71004F3120((u8*)self + 0x20, 0x1);
                                    u64 r19 = Fn_71004F3154((u8*)self + 0x20, (u8*)a1 + 0xC, (loc18 + 0x0));
                                    m0 = r19;
                                    break;
                                }
                            }
                        }
                        m3 = m0;
                    }
                    m6 = m3;
                }
                m9 = m6;
            }
            m21 = m9;
        } else {
            u32 v32 = self->mUnk20;
            u64 m18;
            if (v32 == 0) {
                u32 v33 = self->mUnk18;
                u32 t14 = (u32)(v33 & 0x7FFu);
                At<u32>(loc1C, 0x0) = t14;
                Fn_71004F3120((u8*)self + 0x20, 0x1);
                Fn_71004F31E0((u8*)self + 0x20, (u8*)self + 0x30, (loc1C + 0x0));
                u32 v34 = self->mUnk18;
                u32 v35 = (u32)self->mUnk1C;
                u32 t15 = (u32)((v34 >> 26) & 0x7);
                u64 r22 = Fn_LazyObjectOwner_Get(a1, (u64)t15, (u64)v35);
                u64 v36 = At<u64>((void*)r22, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x48);
                u64 r23 = ((u64 (*)(u64, void*, void*))v37)(r22, a1, (u8*)self + 0x18);
                self->mUnk18 = (u32)r23;
                u32 t16 = (u32)((u32)r23 & 0x7FFu);
                At<u32>(loc18, 0x0) = t16;
                Fn_71004F3120((u8*)self + 0x20, 0x1);
                u64 r25 = Fn_71004F3154((u8*)self + 0x20, (u8*)a1 + 0xC, (loc18 + 0x0));
                m18 = r25;
            } else {
                u64 m15;
                if ((s32)v32 < (s32)0x2u) {
                    u32 v38 = self->mUnk18;
                    u32 v39 = (u32)self->mUnk1C;
                    u32 t17 = (u32)((v38 >> 26) & 0x7);
                    u64 r26 = Fn_LazyObjectOwner_Get(a1, (u64)t17, (u64)v39);
                    u64 v40 = At<u64>((void*)r26, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x48);
                    u64 r27 = ((u64 (*)(u64, void*, void*))v41)(r26, a1, (u8*)self + 0x18);
                    self->mUnk18 = (u32)r27;
                    u32 t18 = (u32)((u32)r27 & 0x7FFu);
                    At<u32>(loc18, 0x0) = t18;
                    Fn_71004F3120((u8*)self + 0x20, 0x1);
                    u64 r29 = Fn_71004F3154((u8*)self + 0x20, (u8*)a1 + 0xC, (loc18 + 0x0));
                    m15 = r29;
                } else {
                    u64 v42 = self->mUnk28;
                    u64 t19 = (u64)((u64)v32 - 0x1ull);
                    u64 m12;
                    u64 l2 = (u64)(u64)(u8*)v42 + 0x1C;
                    u64 l3 = t19;
                    for (;;) {
                        u64 v43 = At<u64>((void*)l2, -0x8);
                        if ((u8*)v8 == (u8*)v43) {
                            u64 v44 = At<u64>(a1, 0x14);
                            u64 v45 = At<u64>((void*)l2, 0x0);
                            if (v44 != v45) {
                                u64 t20 = (u64)(l3 - 0x1ull);
                                if (l3 != 0x1ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                                    u64 nl3 = t20;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    u32 v46 = self->mUnk18;
                                    u32 v47 = (u32)self->mUnk1C;
                                    u32 t21 = (u32)((v46 >> 26) & 0x7);
                                    u64 r30 = Fn_LazyObjectOwner_Get(a1, (u64)t21, (u64)v47);
                                    u64 v48 = At<u64>((void*)r30, 0x0);
                                    u64 v49 = At<u64>((void*)v48, 0x48);
                                    u64 r31 = ((u64 (*)(u64, void*, void*))v49)(r30, a1, (u8*)self + 0x18);
                                    self->mUnk18 = (u32)r31;
                                    u32 t22 = (u32)((u32)r31 & 0x7FFu);
                                    At<u32>(loc18, 0x0) = t22;
                                    Fn_71004F3120((u8*)self + 0x20, 0x1);
                                    u64 r33 = Fn_71004F3154((u8*)self + 0x20, (u8*)a1 + 0xC, (loc18 + 0x0));
                                    m12 = r33;
                                    break;
                                }
                            } else {
                                m12 = (u64)(u64)self;
                                break;
                            }
                        } else {
                            u64 t23 = (u64)(l3 - 0x1ull);
                            if (l3 != 0x1ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                                u64 nl3 = t23;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                u32 v50 = self->mUnk18;
                                u32 v51 = (u32)self->mUnk1C;
                                u32 t24 = (u32)((v50 >> 26) & 0x7);
                                u64 r34 = Fn_LazyObjectOwner_Get(a1, (u64)t24, (u64)v51);
                                u64 v52 = At<u64>((void*)r34, 0x0);
                                u64 v53 = At<u64>((void*)v52, 0x48);
                                u64 r35 = ((u64 (*)(u64, void*, void*))v53)(r34, a1, (u8*)self + 0x18);
                                self->mUnk18 = (u32)r35;
                                u32 t25 = (u32)((u32)r35 & 0x7FFu);
                                At<u32>(loc18, 0x0) = t25;
                                Fn_71004F3120((u8*)self + 0x20, 0x1);
                                u64 r37 = Fn_71004F3154((u8*)self + 0x20, (u8*)a1 + 0xC, (loc18 + 0x0));
                                m12 = r37;
                                break;
                            }
                        }
                    }
                    m15 = m12;
                }
                m18 = m15;
            }
            m21 = m18;
        }
        m24 = m21;
    }
    return m24;
}
