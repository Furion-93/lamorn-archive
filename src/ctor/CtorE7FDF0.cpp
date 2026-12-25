// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CF2D5[] __asm__("g_71013CF2D5");
extern u8 G_7101874000[] __asm__("g_7101874000");
extern u64 G_7101874DD8 __asm__("g_7101874DD8");
void Fn_7100544778(u64, u32) __asm__("Fn_7100544778");
u64 Fn_71008FC560(void*) __asm__("Fn_71008FC560");
void Fn_7100A6D15C(u64, u32, u32, u64, u64, void*, u64) __asm__("Fn_7100A6D15C");
u64 Fn_7100E78020(u64, void*) __asm__("Fn_7100E78020");
void Fn_TaskGroup_FinishTask(void*, u64) __asm__("_ZN9TaskGroup10FinishTaskEP11TrackedTask");
u64 Fn_TaskGroup_PollTask(void*, u64) __asm__("_ZN9TaskGroup8PollTaskEP11TrackedTask");
void Fn_TaskGroup_UpdateWaitingTask(void*, u64) __asm__("_ZN9TaskGroup17UpdateWaitingTaskEP11TrackedTask");
void Fn_TrackedTaskJobSlot_MoveFrom(void*, u64) __asm__("_ZN18TrackedTaskJobSlot8MoveFromEPS_");
u64 Fn_TrackedTaskJob_D1Ev(u64) __asm__("_ZN14TrackedTaskJobD1Ev");
u64 Fn_TrackedTaskJob_aSEOS_(u64, u64) __asm__("_ZN14TrackedTaskJobaSEOS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_10(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_14(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_16(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_17(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_9(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");

struct ObjE7FDF0 {
    u32 mUnk00;  // 0x00
};

u64 InitE7FDF0(ObjE7FDF0* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6);

// 0x7100E7FDF0
u64 InitE7FDF0(ObjE7FDF0* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x68];
    At<u64>(loc8, 0x0) = a5;
    u64 t0 = (u64)(G_71013CF2D5) + (u64)(s32)(u32)a1;
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    At<u64>(loc8, 0x10) = a4;
    At<u64>(loc8, 0x18) = a6;
    At<u32>(loc8, 0x24) = (u32)a2;
    At<u32>(loc8, 0xC) = (u32)a1;
    At<void*>(loc8, 0x28) = (u8*)self + 0xD08;
    Fn_nn_os((u8*)self + 0xD08);
    u32 v1 = self->mUnk00;
    void* m168;
    u64 m325;
    if (v1 == 0) {
        m168 = a3;
        goto tail0;
    }
    {
        u64 m82;
        u64 m81;
        u64 l0 = (u64)((u64)self + 0x8);
        u64 l1 = (u64)v1;
        for (;;) {
            u32 v2 = (u32)At<u8>((void*)l0, 0x60);
            u64 m58;
            u64 m70;
            u64 m69;
            if (v2 == 0) {
                m58 = l1;
                goto tail1;
            }
            {
                u64 r1 = Fn_TaskGroup_PollTask(self, l0);
                if (!((((u32)r1 >> 0) & 1) == 0)) {
                    u32 v10 = self->mUnk00;
                    m58 = (u64)v10;
                    goto tail1;
                }
                Fn_TaskGroup_FinishTask(self, l0);
                u32 v3 = self->mUnk00;
                u64 t1 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)v3 * (u64)(s64)(s32)0x68u);
                u32 m50;
                if ((u8*)l0 == (u8*)t1) {
                    m50 = v3;
                } else {
                    u64 m31;
                    u32 m30;
                    if ((u8*)((u64)l0 + 0x68) == (u8*)t1) {
                        u64 t2 = (u64)(s32)v3;
                        m31 = t2;
                        m30 = v3;
                    } else {
                        u32 t3 = (u32)(v3 - 0x1u);
                        u64 t4 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)t3 * (u64)(s64)(s32)0x68u);
                        u64 t5 = (u64)(s32)t3;
                        Fn_memcpy(l0, t4, 0x2C);
                        if (!((u8*)l0 == (u8*)t4)) {
                            u64 t6 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x68u);
                            u32 v4 = (u32)At<u8>((void*)t6, 0x58);
                            if (v4 != 0) {
                                u64 t7 = (u64)(t4 + 0x30ull);
                                Fn_TrackedTaskJobSlot_MoveFrom((u8*)l0 + 0x30, t7);
                            } else {
                                u32 v5 = (u32)At<u8>((void*)l0, 0x58);
                                if (!(v5 == 0)) {
                                    Fn_TrackedTaskJob_D1Ev((u64)((u64)l0 + 0x30));
                                }
                                At<u8>((void*)l0, 0x58) = 0x0;
                            }
                        }
                        u64 t8 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x68u);
                        u32 v6 = (u32)At<u16>((void*)t8, 0x60);
                        At<u16>((void*)l0, 0x60) = (u16)v6;
                        u32 v7 = self->mUnk00;
                        u64 t9 = (u64)(s32)v7;
                        m31 = t9;
                        m30 = v7;
                    }
                    u64 t10 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)m31 * (u64)(s64)(s32)0x68u);
                    u32 v8 = (u32)At<u8>((void*)t10, -0x10);
                    u32 m39;
                    if (v8 == 0) {
                        m39 = m30;
                    } else {
                        u64 t11 = (u64)(t10 - 0x38ull);
                        Fn_TrackedTaskJob_D1Ev(t11);
                        u32 v9 = self->mUnk00;
                        m39 = v9;
                    }
                    u32 t12 = (u32)(m39 - 0x1u);
                    self->mUnk00 = t12;
                    m50 = t12;
                }
                m70 = (u64)m50;
                m69 = l0;
                goto tail2;
            }
            tail1:;
            {
                m70 = m58;
                m69 = (u64)((u64)l0 + 0x68);
            }
            tail2:;
            u64 t13 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)m70 * (u64)(s64)(s32)0x68u);
            if ((u8*)m69 != (u8*)t13) {
                u64 nl0 = m69;
                u64 nl1 = m70;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m82 = m70;
                m81 = m69;
                break;
            }
        }
        if ((u32)m82 == 0) {
            m168 = a3;
            goto tail0;
        }
        u64 v11 = At<u64>(a3, 0x0);
        u64 m155;
        u64 l2 = (u64)((u64)self + 0x38);
        for (;;) {
            u64 v12 = At<u64>((void*)l2, -0x24);
            if ((u8*)v12 == (u8*)v11) {
                u64 v13 = At<u64>((void*)l2, -0x1C);
                u64 v14 = At<u64>(a3, 0x8);
                if ((u8*)v13 != (u8*)v14) {
                    goto tail4;
                } else {
                    u32 v15 = (u32)At<u8>((void*)l2, 0x30);
                    if (v15 != 0) {
                        goto tail5;
                    } else {
                        u64 v16 = At<u64>((void*)l2, -0x30);
                        u64 r7 = Fn_71008FC560((u8*)v16 + 0x2D8);
                        if ((((u32)r7 >> 0) & 1) == 0) {
                            goto tail5;
                        } else {
                            u32 v17 = (u32)At<u8>((void*)l2, 0x28);
                            u64 m95;
                            if (v17 == 0) {
                                m95 = r7;
                            } else {
                                u64 v18 = At<u64>(loc8, 0x0);
                                u64 r8 = Fn_TrackedTaskJob_aSEOS_(v18, l2);
                                u32 v19 = (u32)At<u8>((void*)l2, 0x28);
                                u64 m88;
                                if (v19 == 0) {
                                    m88 = r8;
                                } else {
                                    u64 r9 = Fn_TrackedTaskJob_D1Ev(l2);
                                    m88 = r9;
                                }
                                At<u8>((void*)l2, 0x28) = 0x0;
                                m95 = m88;
                            }
                            u64 v20 = At<u64>((void*)l2, -0x30);
                            At<u64>(loc38, 0x0) = 0x0;
                            u64 v21 = At<u64>((void*)v20, 0x368);
                            u64 m111;
                            if (v21 != 0) {
                                u64 m102;
                                u64 l3 = m95;
                                u64 l4 = 0x0;
                                for (;;) {
                                    u64 t14 = (u64)((l4 == 0x0ull) ? (u64)((u64)v20 + 0x370) : l4);
                                    u64 v22 = At<u64>((void*)t14, 0x0);
                                    u64 v23 = At<u64>((void*)v22, 0x10);
                                    u64 r10 = Fn_7100E78020(v23, (loc38 + 0x0));
                                    if ((((u32)r10 >> 0) & 1) == 0) {
                                        m102 = r10;
                                        break;
                                    } else {
                                        u64 v24 = At<u64>((void*)t14, 0x0);
                                        u64 v25 = At<u64>((void*)v20, 0x368);
                                        if ((u8*)v24 == (u8*)v25) {
                                            m102 = r10;
                                            break;
                                        } else {
                                            u64 nl3 = r10;
                                            u64 nl4 = v24;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        }
                                    }
                                }
                                m111 = m102;
                            } else {
                                m111 = m95;
                            }
                            u64 v26 = At<u64>((void*)v20, 0x3D0);
                            if (v26 != 0) {
                                u64 l5 = m111;
                                u64 l6 = 0x0;
                                for (;;) {
                                    u64 t15 = (u64)((l6 == 0x0ull) ? (u64)((u64)v20 + 0x3D8) : l6);
                                    u64 v27 = At<u64>((void*)t15, 0x0);
                                    u64 v28 = At<u64>((void*)v27, 0x10);
                                    u64 r11 = Fn_7100E78020(v28, (loc38 + 0x0));
                                    if ((((u32)r11 >> 0) & 1) == 0) {
                                        break;
                                    } else {
                                        u64 v29 = At<u64>((void*)t15, 0x0);
                                        u64 v30 = At<u64>((void*)v20, 0x3D0);
                                        if ((u8*)v29 == (u8*)v30) {
                                            break;
                                        } else {
                                            u64 nl5 = r11;
                                            u64 nl6 = v29;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        }
                                    }
                                }
                            }
                            u64 v31 = At<u64>(loc38, 0x0);
                            u64 v32 = At<u64>(loc8, 0x18);
                            At<u64>((void*)v32, 0x0) = v31;
                            u32 v33 = (u32)At<u8>((void*)l2, 0x31);
                            u32 t16 = (u32)(v33 + 0x1u);
                            At<u8>((void*)l2, 0x31) = (u8)t16;
                            u64 v34 = At<u64>((void*)l2, -0x30);
                            m155 = v34;
                            break;
                        }
                    }
                    tail5:;
                    {
                        m155 = 0x0;
                        break;
                    }
                }
            } else {
                goto tail4;
            }
            tail4:;
            {
                if ((u8*)((u64)l2 + 0x38) != (u8*)m81) {
                    l2 = (u64)((u64)l2 + 0x68);
                    continue;
                } else {
                    m168 = a3;
                    goto tail0;
                }
            }
        }
        m325 = m155;
        goto tail8;
    }
    tail0:;
    {
        u64 v35 = G_7101874DD8;
        u64 v36 = At<u64>((void*)v35, 0x68);
        Fn_nn_os_9((u8*)v36 + 0xD00);
        u64 t17 = (u64)(v36 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x68u);
        u32 v37 = At<u32>((void*)t17, 0x140);
        Fn_nn_os_10((u8*)v36 + 0xD00);
        u32 v38 = At<u32>(loc8, 0x24);
        u32 t18 = (u32)(v38 - v37);
        u64 m309;
        if (v38 <= v37) {
            u64 r14 = Fn__ZnwmPKcPv(0x458, G_71013B3A56, 0x0);
            Fn_7100A6D15C(r14, (u64)v0, (u64)v38, 0x31, 0x0, m168, 0x100);
            u64 v39 = At<u64>((void*)r14, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x10);
            ((void (*)(u64))v40)(r14);
            u64 v41 = At<u64>((void*)r14, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x18);
            u64 r17 = ((u64 (*)(u64))v42)(r14);
            u64 v43 = (u64)(s32)self->mUnk00;
            At<u64>(loc38, 0x0) = 0x0;
            u64 t19 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0x68u);
            u32 v44 = At<u32>(loc8, 0xC);
            At<u64>((void*)t19, 0x0) = r14;
            At<u32>((void*)t19, 0x8) = v44;
            u64 v45 = At<u64>((void*)m168, 0x0);
            u64 v46 = At<u64>((void*)m168, 0x8);
            At<u64>((void*)t19, 0xC) = v45;
            u64 v47 = At<u64>(loc8, 0x10);
            At<u64>((void*)t19, 0x14) = v46;
            u64 v48 = At<u64>((void*)v47, 0x0);
            u64 v49 = At<u64>((void*)v47, 0x8);
            At<u16>((void*)t19, 0x60) = 0x100;
            At<u8>((void*)t19, 0x58) = 0x0;
            At<u64>((void*)t19, 0x1C) = v48;
            At<u64>((void*)t19, 0x24) = v49;
            u32 v50 = self->mUnk00;
            u32 t20 = (u32)(v50 + 0x1u);
            self->mUnk00 = t20;
            u64 v51 = At<u64>((void*)r14, 0x368);
            u64 m188;
            if (v51 != 0) {
                u64 m179;
                u64 l7 = 0x0;
                for (;;) {
                    u64 t21 = (u64)((l7 == 0x0ull) ? (u64)((u64)r14 + 0x370) : l7);
                    u64 v52 = At<u64>((void*)t21, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x10);
                    u64 r18 = Fn_7100E78020(v53, (loc38 + 0x0));
                    if ((((u32)r18 >> 0) & 1) == 0) {
                        m179 = r18;
                        break;
                    } else {
                        u64 v54 = At<u64>((void*)t21, 0x0);
                        u64 v55 = At<u64>((void*)r14, 0x368);
                        if ((u8*)v54 == (u8*)v55) {
                            m179 = r18;
                            break;
                        } else {
                            l7 = v54;
                            continue;
                        }
                    }
                }
                m188 = m179;
            } else {
                m188 = r17;
            }
            u64 v56 = At<u64>((void*)r14, 0x3D0);
            if (v56 != 0) {
                u64 l8 = m188;
                u64 l9 = 0x0;
                for (;;) {
                    u64 t22 = (u64)((l9 == 0x0ull) ? (u64)((u64)r14 + 0x3D8) : l9);
                    u64 v57 = At<u64>((void*)t22, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x10);
                    u64 r19 = Fn_7100E78020(v58, (loc38 + 0x0));
                    if ((((u32)r19 >> 0) & 1) == 0) {
                        break;
                    } else {
                        u64 v59 = At<u64>((void*)t22, 0x0);
                        u64 v60 = At<u64>((void*)r14, 0x3D0);
                        if ((u8*)v59 == (u8*)v60) {
                            break;
                        } else {
                            u64 nl8 = r19;
                            u64 nl9 = v59;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        }
                    }
                }
            }
            u64 v61 = At<u64>(loc38, 0x0);
            u64 v62 = At<u64>(loc8, 0x18);
            At<u64>((void*)v62, 0x0) = v61;
            m309 = r14;
        } else {
            u64 v63 = (u64)(s32)self->mUnk00;
            if ((u32)v63 == 0) {
                if (!((s32)t18 <= (s32)0x0u)) {
                    goto tail9;
                }
            } else {
                u64 t23 = (u64)((u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x68u);
                u64 m222;
                u64 l10 = (u64)t18;
                u64 l11 = 0x0;
                for (;;) {
                    u64 t24 = (u64)((u64)(u64)self + l11);
                    u64 v64 = (u64)(s32)At<u32>((void*)t24, 0x10);
                    u64 t25 = (u64)(G_71013CF2D5) + v64;
                    u32 v65 = (u32)At<u8>((void*)t25, 0x0);
                    u64 m219;
                    if (v65 != v0) {
                        m219 = l10;
                    } else {
                        u32 v66 = (u32)At<u8>((void*)t24, 0x68);
                        u64 m216;
                        if (v66 == 0) {
                            m216 = l10;
                        } else {
                            u64 v67 = At<u64>((void*)t24, 0x8);
                            u32 v68 = At<u32>((void*)v67, 0x378);
                            u32 t26 = (u32)((u32)l10 - v68);
                            m216 = (u64)t26;
                        }
                        m219 = m216;
                    }
                    if (t23 != (u64)((u64)l11 + 0x68)) {
                        u64 nl10 = m219;
                        u64 nl11 = (u64)((u64)l11 + 0x68);
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m222 = m219;
                        break;
                    }
                }
                if (!((s32)(u32)m222 < (s32)0x1u)) {
                    u64 t27 = (u64)((u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x68u);
                    u64 l12 = 0x0;
                    u64 l13 = m222;
                    for (;;) {
                        u64 t28 = (u64)((u64)(u64)self + l12);
                        u64 v69 = (u64)(s32)At<u32>((void*)t28, 0x10);
                        u64 t29 = (u64)(G_71013CF2D5) + v69;
                        u32 v70 = (u32)At<u8>((void*)t29, 0x0);
                        u64 m230;
                        if (v70 != v0) {
                            m230 = l13;
                            goto tail10;
                        } else {
                            u32 v71 = (u32)At<u8>((void*)t28, 0x68);
                            if (v71 == 0) {
                                u32 v72 = (u32)At<u8>((void*)t28, 0x60);
                                if (v72 == 0) {
                                    m230 = l13;
                                    goto tail10;
                                } else {
                                    u32 v73 = (u32)At<u8>((void*)t28, 0x69);
                                    if (v73 != 0) {
                                        m230 = l13;
                                        goto tail10;
                                    } else {
                                        u64 t30 = (u64)(t28 + 0x8ull);
                                        Fn_TaskGroup_UpdateWaitingTask(self, t30);
                                        u64 v74 = At<u64>((void*)t30, 0x0);
                                        u32 v75 = At<u32>((void*)v74, 0x378);
                                        u32 t31 = (u32)((u32)l13 - v75);
                                        if ((s32)t31 >= (s32)0x1u) {
                                            m230 = (u64)t31;
                                            goto tail10;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                m230 = l13;
                                goto tail10;
                            }
                        }
                        tail10:;
                        {
                            if (t27 != (u64)((u64)l12 + 0x68)) {
                                u64 nl12 = (u64)((u64)l12 + 0x68);
                                u64 nl13 = m230;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                goto tail9;
                            }
                        }
                    }
                }
            }
            goto tail14;
            tail9:;
            {
                u64 v76 = G_7101874DD8;
                u64 v77 = At<u64>((void*)v76, 0x68);
                Fn_nn_os_14((u8*)v77 + 0xD00);
                Fn_7100544778(v77, (u64)v0);
                Fn_nn_os_16((u8*)v77 + 0xD00);
            }
            tail14:;
            m309 = 0x0;
        }
        m325 = m309;
    }
    tail8:;
    u64 v78 = At<u64>(loc8, 0x28);
    Fn_nn_os_17(v78);
    return m325;
}
