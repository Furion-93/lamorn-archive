// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013CF4B8[] __asm__("g_71013CF4B8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_710182C830 __asm__("g_710182C830");
extern u8 G_7101874000[] __asm__("g_7101874000");
extern u64 G_7101874DD8 __asm__("g_7101874DD8");
extern u64 G_7101874DF8 __asm__("g_7101874DF8");
extern u64 G_7101874E00 __asm__("g_7101874E00");
void Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_71003AD0FC(u64, void*, void*) __asm__("Fn_71003AD0FC");
void Fn_710060FC04(u64) __asm__("Fn_710060FC04");
u64 Fn_7100BAE498(u64, void*) __asm__("Fn_7100BAE498");
void Fn_7100E802F0(u64, void*) __asm__("Fn_7100E802F0");
u64 Fn_7100E816F4(u64, void*, u64, void*, void*, u64, f32) __asm__("Fn_7100E816F4");
void Fn_7100EA516C(u64, u64) __asm__("Fn_7100EA516C");
void Fn_7100EC3090(u64, void*) __asm__("Fn_7100EC3090");
u64 Fn_7100ECB058(u64) __asm__("Fn_7100ECB058");
void Fn_71011F02AC(u64, void*) __asm__("Fn_71011F02AC");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_Get2384F8(void*) __asm__("_Z9Get2384F8P9Obj2384F8");
u64 Fn_GetDC8620(void*) __asm__("_Z9GetDC8620P9ObjDC8620");
void Fn_Init1C557C(u64, void*, u64) __asm__("_Z10Init1C557CP9Obj1C557CPhm");
void Fn_Init391FB4(u64, void*) __asm__("_Z10Init391FB4P9Obj391FB4Ph");
u64 Fn_InitBAE150(u64, void*) __asm__("_Z10InitBAE150P9ObjBAE150m");
Floats4f Fn_InitE8BB68(u64, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10InitE8BB68P9ObjE8BB68mPhmmmmmffffffff");
u64 Fn_JobLaneRef_TryPush(u64, u64) __asm__("_ZN10JobLaneRef7TryPushEP7JobBase");
void Fn_JobQueue_RunOneJob(u64, u64) __asm__("_ZN8JobQueue9RunOneJobEm");
Result Fn_ResourceRegistry_FindB(u64, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");
void Fn_TaskGroup_UpdateWaitingTask(u64, void*) __asm__("_ZN9TaskGroup17UpdateWaitingTaskEP11TrackedTask");
void Fn_TrackedTaskJob_D1Ev(void*) __asm__("_ZN14TrackedTaskJobD1Ev");
void Fn_TrackedTaskJob_aSEOS_(u64, void*) __asm__("_ZN14TrackedTaskJobaSEOS_");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_25(void*) __asm__("_ZN2nn2os11SignalEventEPNS0_9EventTypeE");
void Fn_nn_os_5(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj4DF900 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x28];
    u64 mUnkA8;  // 0xA8
};

u32 Init4DF900(Obj4DF900* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71004DF900
u32 Init4DF900(Obj4DF900* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk00;
    if (!(v0 > 0xFu)) {
        switch (v0) {
        case 0:
            {
                u64 v1 = self->mUnk60;
                u64 v2 = At<u64>((void*)v1, 0x20);
                u32 m40;
                if (v2 == 0) {
                    goto tail0;
                }
                {
                    u32 v3 = (u32)At<u8>((void*)v2, 0x28);
                    if ((u32)(0x5u & (u32)~v3) != 0) {
                        At<u16>(self, 0x88) = 0x0;
                        goto tail1;
                    } else {
                        goto tail0;
                    }
                    tail1:;
                    {
                        At<u64>(frame, 0x20) = 0x0;
                        At<u64>(frame, 0x28) = 0x0;
                        At<u64>(frame, 0x8) = 0x0;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_TrackedTaskJob_aSEOS_(v1, (frame + 0x8));
                        Fn_TrackedTaskJob_D1Ev((frame + 0x8));
                    }
                    m40 = 0x2;
                    goto tail3;
                }
                tail0:;
                {
                    u64 v4 = At<u64>(a1, 0x6F0260);
                    new ((frame + 0x8)) Result(Fn_ResourceRegistry_FindB(v4, (u8*)self + 0x8));
                    u64 v5 = At<u64>(frame, 0x8);
                    u32 m9;
                    if (v5 == 0) {
                        m9 = 0x1;
                    } else {
                        u64 v6 = At<u64>((void*)v5, 0x78);
                        u64 t0 = (u64)(v5 + 0x3CE0ull);
                        u64 t1 = (u64)((v6 == 0x0ull) ? t0 : (u64)(u64)((u8*)v6 + 0x1B4));
                        u32 v7 = At<u32>((void*)t1, 0x0);
                        u32 t2 = (u32)(v7 & 0xFFFFFFFDu);
                        u32 t3 = (u32)((t2 != 0x8u) ? 1 : 0);
                        m9 = t3;
                    }
                    u64 v8 = At<u64>(frame, 0x10);
                    u32 m13;
                    for (;;) {
                        u32 t4 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t5 = (u32)(t4 - 0x1u);
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t7 != 0) {
                            continue;
                        } else {
                            m13 = t5;
                            break;
                        }
                    }
                    if ((s32)m13 <= (s32)0x0u) {
                        u64 v9 = At<u64>(frame, 0x10);
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        ((void (*)(u64))v11)(v9);
                    }
                    At<u8>(self, 0x89) = (u8)m9;
                    At<u8>(self, 0x88) = (u8)m9;
                    u32 m30;
                    if (((m9 >> 0) & 1) == 0) {
                        u64 v12 = self->mUnk60;
                        At<u64>(frame, 0x20) = 0x0;
                        At<u64>(frame, 0x28) = 0x0;
                        At<u64>(frame, 0x8) = 0x0;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_TrackedTaskJob_aSEOS_(v12, (frame + 0x8));
                        Fn_TrackedTaskJob_D1Ev((frame + 0x8));
                        m30 = 0x2;
                    } else {
                        m30 = 0x1;
                    }
                    m40 = m30;
                }
                tail3:;
                self->mUnk00 = m40;
            }
            break;
        case 14:
            {
                u64 v13 = G_7101874DD8;
                u64 v14 = At<u64>((void*)v13, 0x78);
                u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x0);
                if ((u32)v15 == 0) {
                    goto tail4;
                }
                {
                    u64 v16 = self->mUnk08;
                    u64 v17 = self->mUnk10;
                    u64 t8 = (u64)((u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x68u);
                    u64 l0 = 0x0;
                    for (;;) {
                        u64 t9 = (u64)(v14 + l0);
                        u64 v18 = At<u64>((void*)t9, 0x14);
                        if ((u8*)v18 == (u8*)v16) {
                            u64 v19 = At<u64>((void*)t9, 0x1C);
                            if ((u8*)v19 != (u8*)v17) {
                                goto tail5;
                            } else {
                                u32 v20 = (u32)At<u8>((void*)t9, 0x69);
                                if (v20 == 0) {
                                    goto tail4;
                                } else {
                                    u32 v21 = (u32)At<u8>(self, 0x89);
                                    if (v21 == 0) {
                                        if (v20 != 0x1u) {
                                            goto tail7;
                                        } else {
                                            Fn_nn_os((u8*)v14 + 0xD08);
                                            u32 v22 = At<u32>((void*)v14, 0x0);
                                            if (!(v22 == 0)) {
                                                u64 l1 = (u64)(u64)(u8*)v14 + 0x1C;
                                                u64 l2 = (u64)v22;
                                                for (;;) {
                                                    u64 v23 = self->mUnk08;
                                                    u64 v24 = self->mUnk10;
                                                    u64 t10 = (u64)(v23 | v24);
                                                    u64 m56;
                                                    if (t10 == 0) {
                                                        goto tail9;
                                                    }
                                                    {
                                                        u64 v25 = At<u64>((void*)l1, -0x8);
                                                        if ((u8*)v25 == (u8*)v23) {
                                                            u64 v26 = At<u64>((void*)l1, 0x0);
                                                            if ((u8*)v26 != (u8*)v24) {
                                                                goto tail10;
                                                            } else {
                                                                goto tail9;
                                                            }
                                                        } else {
                                                            goto tail10;
                                                        }
                                                        tail10:;
                                                        {
                                                            u64 v27 = At<u64>((void*)l1, 0x8);
                                                            if ((u8*)v27 == (u8*)v23) {
                                                                u64 v28 = At<u64>((void*)l1, 0x10);
                                                                if (!((u8*)v28 != (u8*)v24)) {
                                                                    goto tail9;
                                                                }
                                                            }
                                                        }
                                                        m56 = l2;
                                                        goto tail13;
                                                    }
                                                    tail9:;
                                                    {
                                                        Fn_TaskGroup_UpdateWaitingTask(v14, (u8*)l1 - 0x14);
                                                        u32 v29 = At<u32>((void*)v14, 0x0);
                                                        m56 = (u64)v29;
                                                    }
                                                    tail13:;
                                                    u64 t11 = (u64)((u64)(u64)((u8*)v14 + 0x8) + (u64)(s64)(s32)(u32)m56 * (u64)(s64)(s32)0x68u);
                                                    if ((u8*)((u8*)l1 + 0x54) != (u8*)t11) {
                                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x68;
                                                        u64 nl2 = m56;
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            Fn_nn_os_5((u8*)v14 + 0xD08);
                                            u64 v30 = G_7101874DD8;
                                            u64 v31 = At<u64>((void*)v30, 0x78);
                                            u64 r9 = Fn_InitBAE150(v31, (u8*)self + 0x8);
                                            if ((((u32)r9 >> 0) & 1) != 0) {
                                                goto tail4;
                                            } else {
                                                break;
                                            }
                                        }
                                    } else {
                                        if (v20 != 0x1u) {
                                            goto tail7;
                                        }
                                        u64 v32 = self->mUnk60;
                                        Fn_Init1C557C(v14, (u8*)self + 0x8, v32);
                                        goto tail4;
                                    }
                                    tail7:;
                                    {
                                        Fn_7100E802F0(v14, (u8*)self + 0x8);
                                        goto tail4;
                                    }
                                }
                            }
                        } else {
                            goto tail5;
                        }
                        tail5:;
                        {
                            if (t8 != (u64)(u64)((u8*)l0 + 0x68)) {
                                l0 = (u64)(u64)(u8*)l0 + 0x68;
                                continue;
                            } else {
                                goto tail4;
                            }
                        }
                    }
                    goto tail16;
                }
                tail4:;
                {
                    u64 v33 = G_7101874E00;
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0xA0);
                    ((void (*)(u64, void*))v35)(v33, (u8*)self + 0x8);
                    u32 v36 = self->mUnk00;
                    u32 t12 = (u32)(v36 + 0x1u);
                    self->mUnk00 = t12;
                }
                tail16:;
            }
            break;
        case 11:
            {
                u64 v37 = self->mUnkA8;
                u8 t13 = __atomic_load_n((u8*)((u8*)v37 + 0x38), __ATOMIC_ACQUIRE);
                if ((((u32)t13 >> 0) & 1) != 0) {
                    u32 v38 = self->mUnk00;
                    u32 t14 = (u32)(v38 + 0x1u);
                    self->mUnk00 = t14;
                }
            }
            break;
        case 4:
            {
                u64 v39 = self->mUnk40;
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = 0x0;
                Fn_Init391FB4(v39, (frame + 0x8));
                u64 v40 = self->mUnk40;
                u64 r14 = Fn_71003AD0FC(v40, a1, (frame + 0x8));
                if (!((((u32)r14 >> 0) & 1) == 0)) {
                    u32 v41 = self->mUnk00;
                    u32 t15 = (u32)(v41 + 0x1u);
                    self->mUnk00 = t15;
                }
                u64 v42 = At<u64>(frame, 0x10);
                if (!(v42 == 0)) {
                    u64 v43 = G_710182C358;
                    u64 v44 = G_710182C348;
                    u64 t16 = (u64)(v42 - v44);
                    u64 t17 = (u64)(t16 >> 17);
                    u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
                    u64 t19 = (u64)((u8*)v43) + t18;
                    u64 v45 = At<u64>((void*)t19, 0x0);
                    u64 v46 = G_710182C368;
                    u64 t20 = (u64)((v45 == 0x0ull) ? v46 : v45);
                    if (!(t20 == 0)) {
                        u64 v47 = At<u64>((void*)t20, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x30);
                        ((void (*)(u64, u64))v48)(t20, v42);
                    }
                }
            }
            break;
        case 12:
            {
                u64 v49 = self->mUnk68;
                u32 m155;
                if (v49 == 0) {
                    m155 = 0xD;
                    goto tail17;
                }
                {
                    u64 v50 = At<u64>((void*)v49, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x50);
                    u64 r16 = ((u64 (*)(u64))v51)(v49);
                    if ((((u32)r16 >> 0) & 1) == 0) {
                        u32 v52 = self->mUnk00;
                        u32 t21 = (u32)(v52 + 0x1u);
                        m155 = t21;
                        goto tail17;
                    }
                    goto tail18;
                }
                tail17:;
                {
                    self->mUnk00 = m155;
                }
                tail18:;
            }
            break;
        case 9:
            {
                u64 r17 = Fn_GetDC8620((u8*)self + 0x8);
                if ((((u32)r17 >> 0) & 1) == 0) {
                    u32 v53 = self->mUnk00;
                    u32 t22 = (u32)(v53 + 0x1u);
                    self->mUnk00 = t22;
                }
            }
            break;
        case 1:
            {
                u64 v54 = self->mUnk60;
                f32 v55 = G_71013BEF18;
                u32 v56 = (u32)At<u8>(self, 0x88);
                u64 v57 = self->mUnk38;
                u64 r18 = Fn_7100E816F4(v57, (u8*)v54 + 0x10, v54, (u8*)self + 0x98, (u8*)self + 0x90, (u64)v56, v55);
                if (!((((u32)r18 >> 0) & 1) == 0)) {
                    u32 v58 = (u32)At<u8>(self, 0x88);
                    u64 m272;
                    if (v58 == 0) {
                        m272 = (u64)(u64)(u8*)a1 + 0x6F0260;
                    } else {
                        u32 v59 = (u32)self->mUnk28;
                        u64 m259;
                        if (v59 == 0) {
                            m259 = (u64)(u64)(u8*)a1 + 0x6F0260;
                        } else {
                            u64 v60 = self->mUnk60;
                            u32 v61 = At<u32>((void*)v60, 0x0);
                            u32 v62 = At<u32>((void*)v60, 0x4);
                            u32 m249;
                            u64 m246;
                            if ((s32)v61 >= (s32)v62) {
                                u32 t23 = (u32)(v62 << 1);
                                u32 t24 = (u32)((v62 == 0x0u) ? 0x4u : t23);
                                u32 m235;
                                u64 m233;
                                if (v62 >= t24) {
                                    m235 = v61;
                                    m233 = (u64)(u64)(u8*)a1 + 0x6F0260;
                                } else {
                                    u64 t25 = (u64)((u64)((s64)(u64)((u64)t24 << 32) >> 32) << 4);
                                    At<void*>(frame, 0x0) = (u8*)a1 + 0x6F0260;
                                    u64 r19 = Fn_AllocTagged(t25, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                    u64 v63 = At<u64>((void*)v60, 0x8);
                                    u64 v64 = (u64)(s32)At<u32>((void*)v60, 0x0);
                                    u64 m202;
                                    if ((u32)v64 != 0) {
                                        u64 t26 = (u64)(v63 + (v64 << 4));
                                        u64 l3 = v63;
                                        u64 l4 = r19;
                                        for (;;) {
                                            u64 v65 = At<u64>((void*)l3, 0x0);
                                            At<u64>((void*)l3, 0x0) = 0x0;
                                            At<u64>((void*)l4, 0x0) = v65;
                                            u32 v66 = (u32)At<u8>((void*)l3, 0x8);
                                            At<u8>((void*)l3, 0x8) = 0x0;
                                            At<u8>((void*)l4, 0x8) = (u8)v66;
                                            if ((u8*)((u8*)l3 + 0x10) != (u8*)t26) {
                                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v67 = At<u64>((void*)v60, 0x8);
                                        u64 v68 = (u64)(s32)At<u32>((void*)v60, 0x0);
                                        u64 m191;
                                        if ((u32)v68 == 0) {
                                            m191 = v67;
                                        } else {
                                            u64 t27 = (u64)(v68 << 4);
                                            u64 l5 = v67;
                                            u64 l6 = t27;
                                            for (;;) {
                                                Fn_7100019F00(l5);
                                                u64 t28 = (u64)(l6 - 0x10ull);
                                                if (l6 != 0x10ull) {
                                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                                    u64 nl6 = t28;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v69 = At<u64>((void*)v60, 0x8);
                                            m191 = v69;
                                        }
                                        m202 = m191;
                                    } else {
                                        m202 = v63;
                                    }
                                    if (m202 != 0) {
                                        u64 v70 = G_710182C358;
                                        u64 v71 = G_710182C348;
                                        u64 t29 = (u64)(m202 - v71);
                                        u64 t30 = (u64)(t29 >> 17);
                                        u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
                                        u64 t32 = (u64)((u8*)v70) + t31;
                                        u64 v72 = At<u64>((void*)t32, 0x0);
                                        u64 v73 = G_710182C368;
                                        u64 t33 = (u64)((v72 == 0x0ull) ? v73 : v72);
                                        if (!(t33 == 0)) {
                                            u64 v74 = At<u64>((void*)t33, 0x0);
                                            u64 v75 = At<u64>((void*)v74, 0x30);
                                            ((void (*)(u64, u64))v75)(t33, m202);
                                        }
                                    }
                                    u32 v76 = At<u32>((void*)v60, 0x0);
                                    At<u64>((void*)v60, 0x8) = r19;
                                    At<u32>((void*)v60, 0x4) = t24;
                                    u64 v77 = At<u64>(frame, 0x0);
                                    m235 = v76;
                                    m233 = v77;
                                }
                                m249 = m235;
                                m246 = m233;
                            } else {
                                m249 = v61;
                                m246 = (u64)(u64)(u8*)a1 + 0x6F0260;
                            }
                            u64 v78 = At<u64>((void*)v60, 0x8);
                            u32 t34 = (u32)(m249 + 0x1u);
                            At<u32>((void*)v60, 0x0) = t34;
                            u64 t35 = (u64)(v78 + ((u64)(s32)m249 << 4));
                            Fn_AssetRef_C1ERKS_(t35, (u8*)self + 0x18);
                            m259 = m246;
                        }
                        m272 = m259;
                    }
                    u32 v79 = self->mUnk00;
                    u32 t36 = (u32)(v79 + 0x1u);
                    self->mUnk00 = t36;
                    u64 v80 = At<u64>((void*)m272, 0x0);
                    u64 r23 = Fn_7100BAE498(v80, self);
                    if ((((u32)r23 >> 0) & 1) == 0) {
                        u32 v81 = self->mUnk00;
                        u32 t37 = (u32)(v81 + 0x1u);
                        self->mUnk00 = t37;
                    }
                }
            }
            break;
        case 2:
            {
                u64 v82 = At<u64>(a1, 0x6F0260);
                u64 r24 = Fn_7100BAE498(v82, self);
                if ((((u32)r24 >> 0) & 1) == 0) {
                    u32 v83 = self->mUnk00;
                    u32 t38 = (u32)(v83 + 0x1u);
                    self->mUnk00 = t38;
                }
            }
            break;
        case 15:
            {
                u64 v84 = G_7101874DF8;
                u64 v85 = (u64)(s32)At<u32>((void*)v84, 0x0);
                u32 m323;
                if ((u32)v85 == 0) {
                    goto tail19;
                }
                {
                    u64 v86 = At<u64>((void*)v84, 0x8);
                    u64 t39 = (u64)(v85 + (v85 << 2));
                    u64 t40 = (u64)(t39 << 4);
                    u64 v87 = self->mUnk08;
                    u64 v88 = self->mUnk10;
                    u32 m299;
                    u64 l7 = v86;
                    u64 l8 = t40;
                    for (;;) {
                        u64 v89 = At<u64>((void*)l7, 0x0);
                        if ((u8*)v89 == (u8*)v87) {
                            u64 v90 = At<u64>((void*)l7, 0x8);
                            if ((u8*)v90 != (u8*)v88) {
                                goto tail20;
                            } else {
                                Fn_7100EA516C(v84, l7);
                                u32 v91 = self->mUnk00;
                                u32 t41 = (u32)(v91 + 0x1u);
                                m299 = t41;
                                break;
                            }
                        } else {
                            goto tail20;
                        }
                        tail20:;
                        {
                            u64 t42 = (u64)(l8 - 0x50ull);
                            if (l8 != 0x50ull) {
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x50;
                                u64 nl8 = t42;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                goto tail19;
                            }
                        }
                    }
                    m323 = m299;
                    goto tail22;
                }
                tail19:;
                {
                    m323 = 0x10;
                }
                tail22:;
                self->mUnk00 = m323;
            }
            break;
        case 3:
            {
                u64 v92 = At<u64>(a1, 0x6F02A0);
                if (!(v92 == 0)) {
                    Fn_7100EC3090(v92, (u8*)self + 0x4);
                }
                u64 v93 = At<u64>(a1, 0x6F02A8);
                if (!(v93 == 0)) {
                    Fn_71011F02AC(v93, (u8*)self + 0x8);
                }
                u64 v94 = self->mUnk50;
                Fn_710060FC04(v94);
                u64 v95 = self->mUnk58;
                u32 v96 = (u32)At<u8>((void*)v95, 0x10);
                if (!(v96 == 0)) {
                    Fn_7100019F00(v95);
                }
                At<u8>((void*)v95, 0x10) = 0x0;
                u64 v97 = self->mUnk68;
                if (!(v97 == 0)) {
                    u64 v98 = At<u64>((void*)v97, 0x0);
                    u64 v99 = At<u64>((void*)v98, 0x48);
                    ((void (*)(u64))v99)(v97);
                }
                u32 v100 = self->mUnk00;
                u32 t43 = (u32)(v100 + 0x1u);
                self->mUnk00 = t43;
            }
            break;
        case 7:
            {
                u64 v101 = self->mUnk78;
                u32 m406;
                if (v101 == 0) {
                    m406 = 0x8;
                    goto tail23;
                }
                {
                    u64 v102 = At<u64>((void*)v101, 0x0);
                    u64 v103 = At<u64>((void*)v102, 0x90);
                    u64 r31 = ((u64 (*)(u64))v103)(v101);
                    if (!((((u32)r31 >> 0) & 1) == 0)) {
                        u64 v104 = At<u64>(self, 0x80);
                        u32 m376;
                        for (;;) {
                            u32 t44 = __atomic_load_n((u32*)((u8*)v104 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t45 = (u32)(t44 - 0x1u);
                            u32 t46 = t44;
                            u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v104 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t47 != 0) {
                                continue;
                            } else {
                                m376 = t45;
                                break;
                            }
                        }
                        if ((s32)m376 <= (s32)0x0u) {
                            u64 v105 = At<u64>(self, 0x80);
                            u64 v106 = At<u64>((void*)v105, 0x0);
                            u64 v107 = At<u64>((void*)v106, 0x8);
                            ((void (*)(u64))v107)(v105);
                        }
                        self->mUnk78 = 0x0;
                        At<void*>(self, 0x80) = G_7101825338;
                        for (;;) {
                            u32 t48 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t49 = (u32)(t48 + 0x1u);
                            u32 t50 = t48;
                            u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t51 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v108 = self->mUnk00;
                        u32 t52 = (u32)(v108 + 0x1u);
                        m406 = t52;
                        goto tail23;
                    }
                    goto tail24;
                }
                tail23:;
                {
                    self->mUnk00 = m406;
                }
                tail24:;
            }
            break;
        case 5:
            {
                u64 v109 = At<u64>(a1, 0x6F0260);
                u64 v110 = self->mUnk08;
                u64 v111 = self->mUnk10;
                u64 v112 = At<u64>((void*)v109, 0xAA0);
                u64 m430;
                u64 l9 = v112;
                for (;;) {
                    u64 v113 = At<u64>((void*)l9, 0x10);
                    u64 v114 = At<u64>((void*)v113, 0x10);
                    if ((u8*)v114 == (u8*)v110) {
                        u64 v115 = At<u64>((void*)v113, 0x18);
                        if ((u8*)v115 != (u8*)v111) {
                            goto tail25;
                        } else {
                            m430 = v113;
                            break;
                        }
                    } else {
                        goto tail25;
                    }
                    tail25:;
                    {
                        u64 v116 = At<u64>((void*)l9, 0x8);
                        l9 = v116;
                        continue;
                    }
                }
                u64 v117 = At<u64>((void*)l9, 0x18);
                for (;;) {
                    u32 t53 = __atomic_load_n((u32*)((u8*)v117 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t54 = (u32)(t53 + 0x1u);
                    u32 t55 = t53;
                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v117 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t56 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v118 = self->mUnk30;
                Floats4f r33 = Fn_InitE8BB68(v118, a1, m430, a3, a4, a5, a6, a7, f0, f1, f2, f3, f4, f5, f6, f7);
                u64 v119 = self->mUnk48;
                u64 v120 = (u64)(s32)At<u32>((void*)v119, 0x0);
                if (!((u32)v120 == 0)) {
                    u64 v121 = At<u64>((void*)v119, 0x8);
                    u64 t57 = (u64)(v121 + (v120 << 3));
                    u64 l15 = v121;
                    for (;;) {
                        u64 v122 = At<u64>((void*)l15, 0x0);
                        if (!(v122 == 0)) {
                            u32 m435;
                            for (;;) {
                                u32 t58 = __atomic_load_n((u32*)((u8*)v122 + 0x10), __ATOMIC_ACQUIRE);
                                u32 t59 = (u32)(t58 - 0x1u);
                                u32 t60 = t58;
                                u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v122 + 0x10), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t61 != 0) {
                                    continue;
                                } else {
                                    m435 = (u32)(t58 != 0x1u);
                                    break;
                                }
                            }
                            if (!(m435 != 0)) {
                                u64 v123 = At<u64>((void*)v122, 0x0);
                                u64 v124 = At<u64>((void*)v123, 0x8);
                                Pair2 p34 = ((Pair2 (*)(u64))v124)(v122);
                                u64 y34 = p34.y;
                            }
                            At<u64>((void*)l15, 0x0) = 0x0;
                        }
                        if ((u8*)((u8*)l15 + 0x8) != (u8*)t57) {
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x8;
                            l15 = nl15;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v125 = (u64)(s32)At<u32>((void*)v119, 0x10);
                At<u32>((void*)v119, 0x0) = 0x0;
                if ((u32)v125 != 0) {
                    u64 v126 = At<u64>((void*)v119, 0x18);
                    u64 t62 = (u64)(v125 << 3);
                    u64 l18 = v126;
                    u64 l19 = t62;
                    for (;;) {
                        u64 v127 = At<u64>((void*)l18, 0x0);
                        if (v127 != 0) {
                            At<u64>((void*)l18, 0x0) = 0x0;
                            u64 v128 = At<u64>((void*)v127, 0x0);
                            u64 v129 = At<u64>((void*)v128, 0x8);
                            Pair2 p35 = ((Pair2 (*)(u64))v129)(v127);
                            u64 y35 = p35.y;
                        }
                        u64 t63 = (u64)(l19 - 0x8ull);
                        if (l19 == 0x8ull) {
                            break;
                        } else {
                            u64 nl18 = (u64)(u64)(u8*)l18 + 0x8;
                            u64 nl19 = t63;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        }
                    }
                }
                At<u32>((void*)v119, 0x10) = 0x0;
                u32 v130 = self->mUnk00;
                u32 t64 = (u32)(v130 + 0x1u);
                self->mUnk00 = t64;
                u32 m498;
                for (;;) {
                    u32 t65 = __atomic_load_n((u32*)((u8*)v117 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t66 = (u32)(t65 - 0x1u);
                    u32 t67 = t65;
                    u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v117 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t68 != 0) {
                        continue;
                    } else {
                        m498 = t66;
                        break;
                    }
                }
                if (!((s32)m498 > (s32)0x0u)) {
                    u64 v131 = At<u64>((void*)v117, 0x0);
                    u64 v132 = At<u64>((void*)v131, 0x8);
                    ((void (*)(u64))v132)(v117);
                }
            }
            break;
        case 13:
            {
                u64 v133 = At<u64>(a1, 0x570148);
                u8 t69 = __atomic_load_n((u8*)((u8*)v133 + 0x3A), __ATOMIC_ACQUIRE);
                if ((((u32)t69 >> 0) & 1) == 0) {
                    if (((0x1u >> 0) & 1) != 0) {
                        goto tail27;
                    }
                } else {
                    u64 v134 = At<u64>((void*)v133, 0x0);
                    u64 v135 = At<u64>((void*)v134, 0x28);
                    u64 r37 = ((u64 (*)(u64))v135)(v133);
                    if (!((((u32)r37 >> 0) & 1) == 0)) {
                        goto tail27;
                    }
                }
                goto tail28;
                tail27:;
                {
                    u32 v136 = At<u32>(a1, 0x570138);
                    if (!(v136 != 0)) {
                        u32 v137 = (u32)self->mUnk28;
                        if (!(v137 == 0)) {
                            Fn_7100019F00((u64)(u64)(u8*)self + 0x18);
                        }
                        self->mUnk28 = 0x0;
                        u32 v138 = self->mUnk00;
                        u32 t70 = (u32)(v138 + 0x1u);
                        self->mUnk00 = t70;
                    }
                }
                tail28:;
            }
            break;
        case 6:
            {
                u64 v139 = At<u64>(a1, 0x6F0260);
                u64 v140 = At<u64>((void*)v139, 0x30);
                u64 v141 = At<u64>((void*)v139, 0x38);
                u64 m750;
                if ((u8*)v140 == (u8*)v141) {
                    goto tail29;
                }
                {
                    u32 v142 = self->mUnk04;
                    u64 m616;
                    u64 l20 = v140;
                    for (;;) {
                        u64 v143 = At<u64>((void*)l20, 0x10);
                        u32 v144 = At<u32>((void*)v143, 0xC);
                        if (v144 == v142) {
                            u64 v145 = At<u64>((void*)l20, 0x18);
                            for (;;) {
                                u32 t71 = __atomic_load_n((u32*)((u8*)v145 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t72 = (u32)(t71 + 0x1u);
                                u32 t73 = t71;
                                u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v145 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t74 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v146 = At<u32>((void*)v143, 0x3FA0);
                            if (v146 != 0) {
                                m616 = v145;
                                break;
                            } else {
                                u64 v147 = self->mUnk30;
                                u64 v148 = At<u64>((void*)v147, 0x38);
                                u64 v149 = At<u64>((void*)v148, 0x0);
                                u64 v150 = At<u64>((void*)v149, 0x0);
                                u64 v151 = At<u64>((void*)v150, 0x18);
                                u64 r39 = ((u64 (*)(u64))v151)(v149);
                                u32 t75 = (u32)(s16)(u32)r39;
                                if ((s32)t75 > (s32)0x0u) {
                                    m616 = v145;
                                    break;
                                } else {
                                    u32 v152 = self->mUnk00;
                                    u32 t76 = (u32)(v152 + 0x1u);
                                    self->mUnk00 = t76;
                                    m616 = v145;
                                    break;
                                }
                            }
                        } else {
                            u64 v153 = At<u64>((void*)l20, 0x8);
                            if ((u8*)v153 != (u8*)v141) {
                                l20 = v153;
                                continue;
                            } else {
                                goto tail29;
                            }
                        }
                    }
                    m750 = m616;
                    goto tail30;
                }
                tail29:;
                {
                    u64 v154 = At<u64>((void*)v139, 0x570);
                    u64 v155 = At<u64>((void*)v139, 0x568);
                    u64 m727;
                    if ((u8*)v155 == (u8*)v154) {
                        goto tail31;
                    }
                    {
                        u32 v156 = self->mUnk04;
                        u64 m645;
                        u64 l21 = v155;
                        for (;;) {
                            u64 v157 = At<u64>((void*)l21, 0x10);
                            u32 v158 = At<u32>((void*)v157, 0xC);
                            if (v158 == v156) {
                                u64 v159 = At<u64>((void*)l21, 0x18);
                                for (;;) {
                                    u32 t77 = __atomic_load_n((u32*)((u8*)v159 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t78 = (u32)(t77 + 0x1u);
                                    u32 t79 = t77;
                                    u32 t80 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v159 + 0x8), &t79, t78, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t80 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v160 = At<u32>((void*)v157, 0x3FA0);
                                if (v160 != 0) {
                                    m645 = v159;
                                    break;
                                } else {
                                    u64 v161 = self->mUnk30;
                                    u64 v162 = At<u64>((void*)v161, 0x38);
                                    u64 v163 = At<u64>((void*)v162, 0x0);
                                    u64 v164 = At<u64>((void*)v163, 0x0);
                                    u64 v165 = At<u64>((void*)v164, 0x18);
                                    u64 r40 = ((u64 (*)(u64))v165)(v163);
                                    u32 t81 = (u32)(s16)(u32)r40;
                                    if ((s32)t81 > (s32)0x0u) {
                                        m645 = v159;
                                        break;
                                    } else {
                                        u32 v166 = self->mUnk00;
                                        u32 t82 = (u32)(v166 + 0x1u);
                                        self->mUnk00 = t82;
                                        m645 = v159;
                                        break;
                                    }
                                }
                            } else {
                                u64 v167 = At<u64>((void*)l21, 0x8);
                                if ((u8*)v167 != (u8*)v154) {
                                    l21 = v167;
                                    continue;
                                } else {
                                    goto tail31;
                                }
                            }
                        }
                        m727 = m645;
                        goto tail32;
                    }
                    tail31:;
                    {
                        u64 v168 = At<u64>((void*)v139, 0xAA8);
                        u64 v169 = At<u64>((void*)v139, 0xAA0);
                        u64 m704;
                        if ((u8*)v169 == (u8*)v168) {
                            goto tail33;
                        }
                        {
                            u32 v170 = self->mUnk04;
                            u64 m674;
                            u64 l22 = v169;
                            for (;;) {
                                u64 v171 = At<u64>((void*)l22, 0x10);
                                u32 v172 = At<u32>((void*)v171, 0xC);
                                if (v172 == v170) {
                                    u64 v173 = At<u64>((void*)l22, 0x18);
                                    for (;;) {
                                        u32 t83 = __atomic_load_n((u32*)((u8*)v173 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t84 = (u32)(t83 + 0x1u);
                                        u32 t85 = t83;
                                        u32 t86 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v173 + 0x8), &t85, t84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t86 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v174 = At<u32>((void*)v171, 0x3FA0);
                                    if (v174 != 0) {
                                        m674 = v173;
                                        break;
                                    } else {
                                        u64 v175 = self->mUnk30;
                                        u64 v176 = At<u64>((void*)v175, 0x38);
                                        u64 v177 = At<u64>((void*)v176, 0x0);
                                        u64 v178 = At<u64>((void*)v177, 0x0);
                                        u64 v179 = At<u64>((void*)v178, 0x18);
                                        u64 r41 = ((u64 (*)(u64))v179)(v177);
                                        u32 t87 = (u32)(s16)(u32)r41;
                                        if ((s32)t87 > (s32)0x0u) {
                                            m674 = v173;
                                            break;
                                        } else {
                                            u32 v180 = self->mUnk00;
                                            u32 t88 = (u32)(v180 + 0x1u);
                                            self->mUnk00 = t88;
                                            m674 = v173;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 v181 = At<u64>((void*)l22, 0x8);
                                    if ((u8*)v181 != (u8*)v168) {
                                        l22 = v181;
                                        continue;
                                    } else {
                                        goto tail33;
                                    }
                                }
                            }
                            m704 = m674;
                            goto tail34;
                        }
                        tail33:;
                        {
                            for (;;) {
                                u32 t89 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t90 = (u32)(t89 + 0x1u);
                                u32 t91 = t89;
                                u32 t92 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t91, t90, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t92 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v182 = self->mUnk30;
                            u64 v183 = At<u64>((void*)v182, 0x38);
                            u64 v184 = At<u64>((void*)v183, 0x0);
                            u64 v185 = At<u64>((void*)v184, 0x0);
                            u64 v186 = At<u64>((void*)v185, 0x18);
                            u64 r42 = ((u64 (*)(u64))v186)(v184);
                            u32 t93 = (u32)(s16)(u32)r42;
                            if (!((s32)t93 > (s32)0x0u)) {
                                u32 v187 = self->mUnk00;
                                u32 t94 = (u32)(v187 + 0x1u);
                                self->mUnk00 = t94;
                            }
                            m704 = (u64)(u64)G_7101825338;
                        }
                        tail34:;
                        m727 = m704;
                    }
                    tail32:;
                    m750 = m727;
                }
                tail30:;
                u32 m759;
                for (;;) {
                    u32 t95 = __atomic_load_n((u32*)((u8*)m750 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t96 = (u32)(t95 - 0x1u);
                    u32 t97 = t95;
                    u32 t98 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m750 + 0x8), &t97, t96, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t98 != 0) {
                        continue;
                    } else {
                        m759 = t96;
                        break;
                    }
                }
                if (!((s32)m759 > (s32)0x0u)) {
                    u64 v188 = At<u64>((void*)m750, 0x0);
                    u64 v189 = At<u64>((void*)v188, 0x8);
                    ((void (*)(u64))v189)(m750);
                }
            }
            break;
        case 10:
            {
                u64 v190 = self->mUnk38;
                u32 v191 = At<u32>((void*)v190, 0x0);
                if (v191 == 0) {
                    goto tail35;
                }
                {
                    u64 v192 = At<u64>((void*)v190, 0x8);
                    u32 m788;
                    u64 l25 = 0x1;
                    u64 l26 = v192;
                    for (;;) {
                        u64 v193 = At<u64>((void*)l26, 0x0);
                        u64 r44 = Fn_7100ECB058(v193);
                        u64 v194 = At<u64>((void*)v190, 0x8);
                        u32 t99 = (u32)((u32)l25 & (u32)r44);
                        u64 v195 = (u64)(s32)At<u32>((void*)v190, 0x0);
                        u64 t100 = (u64)(v194 + (v195 << 4));
                        if ((u8*)((u8*)l26 + 0x10) != (u8*)t100) {
                            u64 nl25 = (u64)t99;
                            u64 nl26 = (u64)(u64)(u8*)l26 + 0x10;
                            l25 = nl25;
                            l26 = nl26;
                            continue;
                        } else {
                            m788 = t99;
                            break;
                        }
                    }
                    if (!(((m788 >> 0) & 1) == 0)) {
                        goto tail35;
                    }
                    goto tail36;
                }
                tail35:;
                {
                    u64 v196 = self->mUnkA8;
                    u64 v197 = At<u64>((void*)v196, 0x40);
                    At<u8>((void*)v197, 0x0) = 0x1;
                    u32 v198 = At<u32>(a1, 0x6F0938);
                    if (!(v198 == 0)) {
                        u64 v199 = At<u64>((void*)v196, 0x40);
                        At<u32>((void*)v199, 0x10) = 0x3F800000;
                    }
                    u64 v200 = self->mUnkA8;
                    u64 v201 = G_710182C830;
                    u64 v202 = At<u64>((void*)v201, 0x0);
                    u64 v203 = At<u64>((void*)v200, 0x0);
                    u64 v204 = At<u64>((void*)v203, 0x10);
                    ((void (*)(u64))v204)(v200);
                    u64 v205 = (u64)(s32)At<u32>((void*)v200, 0x8);
                    u64 t101 = (u64)(v202 + (v205 << 3));
                    u64 r46 = Fn_JobLaneRef_TryPush(t101, v200);
                    if ((((u32)r46 >> 0) & 1) == 0) {
                        for (;;) {
                            u32 v206 = (u32)At<u8>((void*)v200, 0x8);
                            u64 t102 = (u64)(0x1ull << ((u64)v206 & 63));
                            u64 t103 = (u64)(t102 & 0xFFull);
                            Fn_JobQueue_RunOneJob(v202, t103);
                            u64 v207 = (u64)(s32)At<u32>((void*)v200, 0x8);
                            u64 t104 = (u64)(v202 + (v207 << 3));
                            u64 r48 = Fn_JobLaneRef_TryPush(t104, v200);
                            if ((((u32)r48 >> 0) & 1) != 0) {
                                break;
                            } else {
                                continue;
                            }
                        }
                    }
                    Fn_nn_os_25((u8*)v202 + 0x28);
                    self->mUnk00 = 0xB;
                }
                tail36:;
            }
            break;
        case 8:
            {
                u64 r50 = Fn_Get2384F8((u8*)self + 0x8);
                if ((((u32)r50 >> 0) & 1) != 0) {
                    u32 v208 = self->mUnk00;
                    u32 t105 = (u32)(v208 + 0x1u);
                    self->mUnk00 = t105;
                }
            }
            break;
        }
    }
    u32 v209 = self->mUnk00;
    u32 t106 = (u32)((v209 == 0x10u) ? 1 : 0);
    return t106;
}
