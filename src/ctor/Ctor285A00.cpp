// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const u64 G_71013BE2B0 __asm__("g_71013BE2B0");
extern const u64 G_71013BE2B8 __asm__("g_71013BE2B8");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF320 __asm__("g_71013BF320");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00") NOCAPTURE;
void Fn_710021A50C(void*, u64, u32) __asm__("Fn_710021A50C");
void Fn_71002862E0(void*, u64, void*, f32, f32) __asm__("Fn_71002862E0");
u64 Fn_71002896BC(void*) __asm__("Fn_71002896BC");
u64 Fn_71002896C4(void*) __asm__("Fn_71002896C4");
u64 Fn_71002896CC(void*) __asm__("Fn_71002896CC");
void Fn_7100289924(u64, u64, u64) __asm__("Fn_7100289924");
void Fn_7100289A50(void*, u64, u64, u64) __asm__("Fn_7100289A50") NOCAPTURE;
Result Fn_7100289BC0(u64) __asm__("Fn_7100289BC0") NOCAPTURE;
void Fn_7100289F00(u64, u64) __asm__("Fn_7100289F00");
void Fn_710028A00C(u64, u64) __asm__("Fn_710028A00C");
void Fn_710028A098(void*, u64) __asm__("Fn_710028A098");
Result Fn_710028A420(void*, void*, void*) __asm__("Fn_710028A420") NOCAPTURE;
Result Fn_710028A540(void*, void*, void*) __asm__("Fn_710028A540") NOCAPTURE;
void Fn_710028A648(void*, u64, u64) __asm__("Fn_710028A648");
void Fn_DeleteOwnedFive(void*, u64, u64) __asm__("_Z15DeleteOwnedFiveP15OwnedHeapObjectI11FiveBuffersE") NOCAPTURE;
void Fn_DeleteOwnedNested(void*) __asm__("_Z17DeleteOwnedNestedP15OwnedHeapObjectI18NestedBufferArraysE") NOCAPTURE;
u64 Fn_OptAssetValue2896D4_aSERKS_(u64, void*) __asm__("_ZN19OptAssetValue2896D4aSERKS_") NOCAPTURE;
void Fn_ReserveHeapU64(u64, u64) __asm__("_Z14ReserveHeapU64P12PolicyVectorIm16HeapInlinePolicyEm");
void Fn_ReservePodElems289DCC(void*, u64) __asm__("_Z21ReservePodElems289DCCP12PodElemArrayILm64EEm");
Pair2 Fn_ReservePodElems289F58(void*, u64) __asm__("_Z21ReservePodElems289F58P12PodElemArrayILm20EEm");
void Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");

struct Obj285A00 {
    u8 mPad0[0x1A0];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0xDB0];
    u8 mUnkF58;  // 0xF58
};

u32 Fn_7100285A00(Obj285A00* self, u64 a1, u8* a2) __asm__("Fn_7100285A00");

// 0x7100285A00
u32 Fn_7100285A00(Obj285A00* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    f64 v0 = G_71013BF320;
    v4f t0 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrsqrte_f32(vget_low_f32(t0)), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t5)), vdup_n_f32(0));
    u64 v1 = G_71013BE2B0;
    u64 v2 = G_71013BE2B8;
    u64 t7 = (u64)((u64)(u64)self + 0x1010ull);
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t9 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), t8, 0);
    At<f32>(frame, 0x48) = vgetq_lane_f32(t9, 2);
    At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t9), 0);
    At<u32>(frame, 0x4C) = 0x3F800000;
    u32 v3 = (u32)At<u8>((void*)t7, 0x20);
    void* m415;
    u64 m414;
    if (v3 == 0) {
        At<u8>((void*)t7, 0x20) = 0x1;
        At<void*>(frame, 0x8) = (u8*)a2 + 0x1E4;
        At<void*>(frame, 0x10) = (u8*)a2 + 0x40;
        v4f l0 = t9;
        v4f l1 = t4;
        v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2)));
        u64 l3 = (u64)(u64)self;
        u64 l4 = (u64)((u64)a2 + 0x54);
        u64 l5 = 0x0;
        u64 l6 = 0x0;
        u64 l7 = 0x0;
        for (;;) {
            u64 v4 = (u64)(s32)At<u32>(a2, 0x50);
            u64 m58;
            u64 m61;
            if ((s64)l5 >= (s64)v4) {
                m58 = l3;
                m61 = l6;
            } else {
                u64 v5 = At<u64>((void*)l4, 0x0);
                u64 m48;
                u64 m51;
                if (!(v5 == 0)) {
                    goto tail0;
                }
                {
                    u64 v6 = At<u64>((void*)l4, 0x8);
                    if (v6 != 0) {
                        goto tail0;
                    }
                    m48 = l3;
                    m51 = l6;
                    goto tail1;
                }
                tail0:;
                {
                    u64 t10 = (u64)((u64)(u64)self + l7);
                    u64 v7 = At<u64>((void*)t10, 0x9E8);
                    u64 m39;
                    u64 m41;
                    if (v7 != 0) {
                        m39 = l3;
                        m41 = l6;
                    } else {
                        u64 v8 = At<u64>(a2, 0x38);
                        u64 t11 = (u64)(t10 + 0x9C8ull);
                        u64 v9 = At<u64>(frame, 0x10);
                        Fn_7100289A50((frame + 0x20), v8, l4, v9);
                        u64 r1 = Fn_OptAssetValue2896D4_aSERKS_(t11, (frame + 0x20));
                        u32 v10 = (u32)At<u8>(frame, 0x38);
                        u64 m5;
                        if (v10 == 0) {
                            m5 = r1;
                        } else {
                            u64 r2 = Fn_7100019F00((frame + 0x20));
                            m5 = r2;
                        }
                        u32 v11 = (u32)At<u8>((void*)t10, 0x9E0);
                        u64 m32;
                        if (v11 == 0) {
                            At<u8>((void*)t7, 0x20) = 0x0;
                            m32 = m5;
                        } else {
                            new ((frame + 0x20)) Result(Fn_7100289BC0(t11));
                            u64 v12 = At<u64>(frame, 0x20);
                            At<u64>(frame, 0x20) = 0x0;
                            u64 v13 = At<u64>((void*)t10, 0x9E8);
                            u64 m25;
                            if (v13 != v12) {
                                At<u64>((void*)t10, 0x9E8) = v12;
                                u64 m18;
                                if (v13 == 0) {
                                    m18 = v13;
                                } else {
                                    u64 v14 = At<u64>((void*)v13, 0x0);
                                    u64 v15 = At<u64>((void*)v14, 0x8);
                                    ((void (*)(u64))v15)(v13);
                                    u64 v16 = At<u64>(frame, 0x20);
                                    u64 m12;
                                    if (v16 == 0) {
                                        m12 = v16;
                                    } else {
                                        At<u64>(frame, 0x20) = 0x0;
                                        u64 v17 = At<u64>((void*)v16, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x8);
                                        u64 r5 = ((u64 (*)(u64))v18)(v16);
                                        m12 = r5;
                                    }
                                    m18 = m12;
                                }
                                m25 = m18;
                            } else {
                                m25 = v13;
                            }
                            m32 = m25;
                        }
                        m39 = m32;
                        m41 = t11;
                    }
                    m48 = m39;
                    m51 = m41;
                }
                tail1:;
                m58 = m48;
                m61 = m51;
            }
            if ((u64)((u64)l7 + 0x38) != 0x578ull) {
                u64 nl3 = m58;
                u64 nl4 = (u64)((u64)l4 + 0x10);
                u64 nl5 = (u64)((u64)l5 + 0x1);
                u64 nl6 = m61;
                u64 nl7 = (u64)((u64)l7 + 0x38);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
        u64 v19 = At<u64>(frame, 0x8);
        u64 v20 = At<u64>((void*)v19, 0x0);
        void* m125;
        if (!(v20 == 0)) {
            goto tail2;
        }
        {
            u64 v21 = At<u64>(frame, 0x8);
            u64 v22 = At<u64>((void*)v21, 0x8);
            if (v22 != 0) {
                goto tail2;
            }
            m125 = self;
            goto tail3;
        }
        tail2:;
        {
            u64 v23 = self->mUnk1A0;
            if (!(v23 != 0)) {
                u64 v24 = At<u64>(a2, 0x38);
                u64 v25 = At<u64>(frame, 0x8);
                u64 v26 = At<u64>(frame, 0x10);
                Fn_7100289A50((frame + 0x20), v24, v25, v26);
                Fn_OptAssetValue2896D4_aSERKS_((u64)((u64)self + 0xF40), (frame + 0x20));
                u32 v27 = (u32)At<u8>(frame, 0x38);
                if (!(v27 == 0)) {
                    Fn_7100019F00((frame + 0x20));
                }
                u32 v28 = (u32)self->mUnkF58;
                if (v28 == 0) {
                    At<u8>((void*)t7, 0x20) = 0x0;
                } else {
                    new ((frame + 0x20)) Result(Fn_7100289BC0((u64)((u64)self + 0xF40)));
                    u64 v29 = At<u64>(frame, 0x20);
                    At<u64>(frame, 0x20) = 0x0;
                    u64 v30 = self->mUnk1A0;
                    if (v30 != v29) {
                        self->mUnk1A0 = v29;
                        if (!(v30 == 0)) {
                            u64 v31 = At<u64>((void*)v30, 0x0);
                            u64 v32 = At<u64>((void*)v31, 0x8);
                            ((void (*)(u64))v32)(v30);
                            u64 v33 = At<u64>(frame, 0x20);
                            if (!(v33 == 0)) {
                                At<u64>(frame, 0x20) = 0x0;
                                u64 v34 = At<u64>((void*)v33, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                ((void (*)(u64))v35)(v33);
                            }
                        }
                    }
                }
            }
            m125 = self;
        }
        tail3:;
        u64 v36 = At<u64>(frame, 0x8);
        u64 v37 = At<u64>((void*)v36, 0x10);
        u64 m213;
        if (!(v37 == 0)) {
            goto tail4;
        }
        {
            u64 v38 = At<u64>(frame, 0x8);
            u64 v39 = At<u64>((void*)v38, 0x18);
            if (v39 != 0) {
                goto tail4;
            }
            m213 = (u64)((u64)v36 + 0x10);
            goto tail5;
        }
        tail4:;
        {
            u64 v40 = At<u64>((void*)m125, 0x158);
            u64 m204;
            if (v40 == 0) {
                goto tail6;
            }
            {
                u64 v41 = At<u64>((void*)m125, 0x170);
                if (!(v41 != 0)) {
                    goto tail6;
                }
                m204 = (u64)((u64)v36 + 0x10);
                goto tail7;
            }
            tail6:;
            {
                u64 v42 = At<u64>(a2, 0x38);
                u64 v43 = At<u64>(frame, 0x10);
                Fn_7100289A50((frame + 0x20), v42, (u64)((u64)v36 + 0x10), v43);
                Fn_OptAssetValue2896D4_aSERKS_((u64)((u64)m125 + 0xF78), (frame + 0x20));
                u32 v44 = (u32)At<u8>(frame, 0x38);
                if (!(v44 == 0)) {
                    Fn_7100019F00((frame + 0x20));
                }
                u32 v45 = (u32)At<u8>((void*)m125, 0xF90);
                if (v45 == 0) {
                    At<u8>((void*)t7, 0x20) = 0x0;
                } else {
                    f32 v46 = At<f32>(a2, 0x204);
                    At<u64>(frame, 0x24) = 0x0;
                    At<u32>(frame, 0x2C) = 0x0;
                    u64 v47 = At<u64>((void*)m125, 0x158);
                    At<f32>(frame, 0x20) = v46;
                    if (!(v47 != 0)) {
                        new ((frame + 0x18)) Result(Fn_710028A420((u8*)m125 + 0xF78, (frame + 0x20), (frame + 0x40)));
                        u64 v48 = At<u64>(frame, 0x18);
                        At<u64>(frame, 0x18) = 0x0;
                        u64 v49 = At<u64>((void*)m125, 0x158);
                        if (v49 != v48) {
                            At<u64>((void*)m125, 0x158) = v48;
                            if (!(v49 == 0)) {
                                u64 v50 = At<u64>((void*)v49, 0x0);
                                u64 v51 = At<u64>((void*)v50, 0x8);
                                ((void (*)(u64))v51)(v49);
                                u64 v52 = At<u64>(frame, 0x18);
                                if (!(v52 == 0)) {
                                    At<u64>(frame, 0x18) = 0x0;
                                    u64 v53 = At<u64>((void*)v52, 0x0);
                                    u64 v54 = At<u64>((void*)v53, 0x8);
                                    ((void (*)(u64))v54)(v52);
                                }
                            }
                        }
                    }
                    u64 v55 = At<u64>((void*)m125, 0x170);
                    if (!(v55 != 0)) {
                        new ((frame + 0x18)) Result(Fn_710028A540((u8*)m125 + 0xF98, (frame + 0x20), (frame + 0x40)));
                        u64 v56 = At<u64>(frame, 0x18);
                        At<u64>(frame, 0x18) = 0x0;
                        u64 v57 = At<u64>((void*)m125, 0x170);
                        if (v57 != v56) {
                            At<u64>((void*)m125, 0x170) = v56;
                            if (!(v57 == 0)) {
                                u64 v58 = At<u64>((void*)v57, 0x0);
                                u64 v59 = At<u64>((void*)v58, 0x8);
                                ((void (*)(u64))v59)(v57);
                                u64 v60 = At<u64>(frame, 0x18);
                                if (!(v60 == 0)) {
                                    At<u64>(frame, 0x18) = 0x0;
                                    u64 v61 = At<u64>((void*)v60, 0x0);
                                    u64 v62 = At<u64>((void*)v61, 0x8);
                                    ((void (*)(u64))v62)(v60);
                                }
                            }
                        }
                    }
                }
                m204 = 0x0;
            }
            tail7:;
            m213 = m204;
        }
        tail5:;
        u32 v63 = At<u32>(a2, 0x208);
        u64 m400;
        if ((s32)v63 < (s32)0x1u) {
            m400 = m213;
        } else {
            u64 v64 = At<u64>(frame, 0x8);
            u64 v65 = At<u64>((void*)v64, 0x28);
            u64 m266;
            if (!(v65 == 0)) {
                goto tail8;
            }
            {
                u64 v66 = At<u64>(frame, 0x8);
                u64 v67 = At<u64>((void*)v66, 0x30);
                if (!(v67 == 0)) {
                    goto tail8;
                }
                m266 = (u64)((u64)v64 + 0x28);
                goto tail9;
            }
            tail8:;
            {
                u64 v68 = At<u64>((void*)m125, 0xFC8);
                u64 m257;
                if (v68 != 0) {
                    m257 = (u64)((u64)v64 + 0x28);
                } else {
                    u64 v69 = At<u64>(a2, 0x38);
                    u64 v70 = At<u64>(frame, 0x10);
                    Fn_7100289A50((frame + 0x20), v69, (u64)((u64)v64 + 0x28), v70);
                    Fn_OptAssetValue2896D4_aSERKS_((u64)((u64)m125 + 0xFA8), (frame + 0x20));
                    u32 v71 = (u32)At<u8>(frame, 0x38);
                    if (!(v71 == 0)) {
                        Fn_7100019F00((frame + 0x20));
                    }
                    u32 v72 = (u32)At<u8>((void*)m125, 0xFC0);
                    if (v72 == 0) {
                        At<u8>((void*)t7, 0x20) = 0x0;
                    } else {
                        new ((frame + 0x20)) Result(Fn_7100289BC0((u64)((u64)m125 + 0xFA8)));
                        u64 v73 = At<u64>(frame, 0x20);
                        At<u64>(frame, 0x20) = 0x0;
                        u64 v74 = At<u64>((void*)m125, 0xFC8);
                        if (v74 != v73) {
                            At<u64>((void*)m125, 0xFC8) = v73;
                            if (!(v74 == 0)) {
                                u64 v75 = At<u64>((void*)v74, 0x0);
                                u64 v76 = At<u64>((void*)v75, 0x8);
                                ((void (*)(u64))v76)(v74);
                                u64 v77 = At<u64>(frame, 0x20);
                                if (!(v77 == 0)) {
                                    At<u64>(frame, 0x20) = 0x0;
                                    u64 v78 = At<u64>((void*)v77, 0x0);
                                    u64 v79 = At<u64>((void*)v78, 0x8);
                                    ((void (*)(u64))v79)(v77);
                                }
                            }
                        }
                    }
                    m257 = 0x0;
                }
                m266 = m257;
            }
            tail9:;
            u32 v80 = At<u32>(a2, 0x208);
            u64 m390;
            if ((s32)v80 < (s32)0x2u) {
                m390 = m266;
            } else {
                u64 v81 = At<u64>(frame, 0x8);
                u64 v82 = At<u64>((void*)v81, 0x38);
                u64 m319;
                if (!(v82 == 0)) {
                    goto tail10;
                }
                {
                    u64 v83 = At<u64>(frame, 0x8);
                    u64 v84 = At<u64>((void*)v83, 0x40);
                    if (!(v84 == 0)) {
                        goto tail10;
                    }
                    m319 = (u64)((u64)v81 + 0x38);
                    goto tail11;
                }
                tail10:;
                {
                    u64 v85 = At<u64>((void*)m125, 0xFF0);
                    u64 m310;
                    if (v85 != 0) {
                        m310 = (u64)((u64)v81 + 0x38);
                    } else {
                        u64 v86 = At<u64>(a2, 0x38);
                        u64 v87 = At<u64>(frame, 0x10);
                        Fn_7100289A50((frame + 0x20), v86, (u64)((u64)v81 + 0x38), v87);
                        Fn_OptAssetValue2896D4_aSERKS_((u64)((u64)m125 + 0xFD0), (frame + 0x20));
                        u32 v88 = (u32)At<u8>(frame, 0x38);
                        if (!(v88 == 0)) {
                            Fn_7100019F00((frame + 0x20));
                        }
                        u32 v89 = (u32)At<u8>((void*)m125, 0xFE8);
                        if (v89 == 0) {
                            At<u8>((void*)t7, 0x20) = 0x0;
                        } else {
                            new ((frame + 0x20)) Result(Fn_7100289BC0((u64)((u64)m125 + 0xFD0)));
                            u64 v90 = At<u64>(frame, 0x20);
                            At<u64>(frame, 0x20) = 0x0;
                            u64 v91 = At<u64>((void*)m125, 0xFF0);
                            if (v91 != v90) {
                                At<u64>((void*)m125, 0xFF0) = v90;
                                if (!(v91 == 0)) {
                                    u64 v92 = At<u64>((void*)v91, 0x0);
                                    u64 v93 = At<u64>((void*)v92, 0x8);
                                    ((void (*)(u64))v93)(v91);
                                    u64 v94 = At<u64>(frame, 0x20);
                                    if (!(v94 == 0)) {
                                        At<u64>(frame, 0x20) = 0x0;
                                        u64 v95 = At<u64>((void*)v94, 0x0);
                                        u64 v96 = At<u64>((void*)v95, 0x8);
                                        ((void (*)(u64))v96)(v94);
                                    }
                                }
                            }
                        }
                        m310 = 0x0;
                    }
                    m319 = m310;
                }
                tail11:;
                u32 v97 = At<u32>(a2, 0x208);
                u64 m381;
                if ((s32)v97 < (s32)0x3u) {
                    m381 = m319;
                } else {
                    u64 v98 = At<u64>(frame, 0x8);
                    u64 v99 = At<u64>((void*)v98, 0x48);
                    u64 m372;
                    if (!(v99 == 0)) {
                        goto tail12;
                    }
                    {
                        u64 v100 = At<u64>(frame, 0x8);
                        u64 v101 = At<u64>((void*)v100, 0x50);
                        if (!(v101 == 0)) {
                            goto tail12;
                        }
                        m372 = (u64)((u64)v98 + 0x48);
                        goto tail13;
                    }
                    tail12:;
                    {
                        u64 v102 = At<u64>((void*)m125, 0x1018);
                        u64 m363;
                        if (v102 != 0) {
                            m363 = (u64)((u64)v98 + 0x48);
                        } else {
                            u64 v103 = At<u64>(a2, 0x38);
                            u64 v104 = At<u64>(frame, 0x10);
                            Fn_7100289A50((frame + 0x20), v103, (u64)((u64)v98 + 0x48), v104);
                            Fn_OptAssetValue2896D4_aSERKS_((u64)((u64)m125 + 0xFF8), (frame + 0x20));
                            u32 v105 = (u32)At<u8>(frame, 0x38);
                            if (!(v105 == 0)) {
                                Fn_7100019F00((frame + 0x20));
                            }
                            u32 v106 = (u32)At<u8>((void*)t7, 0x0);
                            if (v106 == 0) {
                                At<u8>((void*)t7, 0x20) = 0x0;
                            } else {
                                new ((frame + 0x20)) Result(Fn_7100289BC0((u64)((u64)m125 + 0xFF8)));
                                u64 v107 = At<u64>(frame, 0x20);
                                At<u64>(frame, 0x20) = 0x0;
                                u64 v108 = At<u64>((void*)m125, 0x1018);
                                if (!(v108 == v107)) {
                                    At<u64>((void*)m125, 0x1018) = v107;
                                    if (!(v108 == 0)) {
                                        u64 v109 = At<u64>((void*)v108, 0x0);
                                        u64 v110 = At<u64>((void*)v109, 0x8);
                                        ((void (*)(u64))v110)(v108);
                                        u64 v111 = At<u64>(frame, 0x20);
                                        if (!(v111 == 0)) {
                                            At<u64>(frame, 0x20) = 0x0;
                                            u64 v112 = At<u64>((void*)v111, 0x0);
                                            u64 v113 = At<u64>((void*)v112, 0x8);
                                            ((void (*)(u64))v113)(v111);
                                        }
                                    }
                                }
                            }
                            m363 = 0x0;
                        }
                        m372 = m363;
                    }
                    tail13:;
                    m381 = m372;
                }
                m390 = m381;
            }
            m400 = m390;
        }
        m415 = m125;
        m414 = m400;
    } else {
        m415 = self;
        m414 = (u64)(u64)a2;
    }
    u32 v114 = (u32)At<u8>(a2, 0x240);
    u64 m479;
    if (((v114 >> 0) & 1) != 0) {
        u64 v115 = At<u64>(a2, 0x6B0);
        At<u64>(a2, 0x6B0) = 0x0;
        u64 v116 = At<u64>(a2, 0x6B8);
        At<u64>(a2, 0x6B8) = 0x0;
        At<u64>(frame, 0x18) = v116;
        At<u64>(frame, 0x20) = v115;
        u64 m457;
        u64 m458;
        if (v115 == 0) {
            m457 = v115;
            m458 = v116;
        } else {
            u64 m436;
            u64 m437;
            if (v116 == 0) {
                m436 = v115;
                m437 = v116;
            } else {
                Fn_710028A648((u8*)m415 + 0x1B0, v115, v116);
                u32 v117 = At<u32>((void*)m415, 0x1E0);
                u64 t12 = (u64)(s32)v117;
                Fn_SoundVoiceHeap_Reserve((u8*)m415 + 0x958, t12);
                Fn_710021A50C((u8*)m415 + 0x4D8, t12, 0x0);
                Fn_710021A50C((u8*)m415 + 0x4F0, t12, 0x0);
                Fn_710021A50C((u8*)m415 + 0x508, t12, 0x0);
                Fn_710021A50C((u8*)m415 + 0x520, t12, 0x0);
                At<u64>((void*)m415, 0x4D0) = 0xFFFFFFFFFFFFFFFF;
                At<u64>((void*)m415, 0x4C8) = 0xFFFFFFFFFFFFFFFF;
                u64 t13 = (u64)((u64)(u64)m415 + 0x1330ull);
                Fn_7100289924(t13, (u64)v117, JUNK_X(2));
                u64 t14 = (u64)((u64)(u64)m415 + 0x1370ull);
                Fn_7100289924(t14, (u64)v117, JUNK_X(2));
                u64 t15 = (u64)((u64)(u64)m415 + 0x13B0ull);
                Fn_7100289924(t15, (u64)v117, JUNK_X(2));
                u64 t16 = (u64)((u64)(u64)m415 + 0x13F0ull);
                Fn_7100289924(t16, (u64)v117, JUNK_X(2));
                u64 t17 = (u64)((u64)(u64)m415 + 0x1510ull);
                u64 t18 = (u64)((u64)(u64)m415 + 0x1520ull);
                Fn_ReserveHeapU64(t18, t12);
                Fn_710028A00C(t17, t12);
                u64 t19 = (u64)((u64)((s64)(u64)((u64)v117 << 32) >> 32) << 2);
                u64 t20 = (u64)((u64)(u64)m415 + 0x14F0ull);
                Fn_7100289F00(t20, t19);
                u64 r52 = Fn_71002896BC((u8*)m415 + 0x1B0);
                u64 t21 = (u64)(s32)(u32)r52;
                Fn_ReservePodElems289DCC((u8*)m415 + 0x978, t21);
                u64 r54 = Fn_71002896BC((u8*)m415 + 0x1B0);
                u64 t22 = (u64)(s32)(u32)r54;
                Fn_ReservePodElems289DCC((u8*)m415 + 0x988, t22);
                u64 r56 = Fn_71002896BC((u8*)m415 + 0x1B0);
                u64 t23 = (u64)(s32)(u32)r56;
                Fn_710028A098((u8*)m415 + 0x968, t23);
                u64 r58 = Fn_71002896CC((u8*)m415 + 0x1B0);
                u64 t24 = (u64)(s32)(u32)r58;
                Fn_ReservePodElems289DCC((u8*)m415 + 0x998, t24);
                u64 r60 = Fn_71002896C4((u8*)m415 + 0x1B0);
                u64 t25 = (u64)(s32)(u32)r60;
                Fn_ReservePodElems289F58((u8*)m415 + 0x9A8, t25);
                u64 r62 = Fn_71002896C4((u8*)m415 + 0x1B0);
                u64 t26 = (u64)(s32)(u32)r62;
                Pair2 p63 = Fn_ReservePodElems289F58((u8*)m415 + 0x9B8, t26);
                u64 r63 = p63.x;
                u64 y63 = p63.y;
                m436 = y63;
                m437 = 0x0;
            }
            m457 = m436;
            m458 = m437;
        }
        Fn_DeleteOwnedFive((frame + 0x18), m457, m458);
        Fn_DeleteOwnedNested((frame + 0x20));
        m479 = 0x0;
    } else {
        m479 = m414;
    }
    u64 v118 = At<u64>((void*)m415, 0x150);
    u64 m502;
    if (v118 == 0) {
        m502 = m479;
    } else {
        u64 v119 = At<u64>((void*)v118, 0x0);
        u64 v120 = At<u64>((void*)v119, 0x30);
        u64 r66 = ((u64 (*)(u64, u64, u64, f32, f32, f32))v120)(v118, 0x35, m479, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        if (!(r66 == 0)) {
            u64 v121 = At<u64>(frame, 0x40);
            u64 v122 = At<u64>(frame, 0x48);
            At<u64>((void*)r66, 0x0) = v121;
            At<u64>((void*)r66, 0x8) = v122;
        }
        m502 = 0x0;
    }
    u64 v123 = At<u64>((void*)m415, 0x158);
    u64 m522;
    if (v123 == 0) {
        m522 = m502;
    } else {
        u64 v124 = At<u64>((void*)v123, 0x0);
        u64 v125 = At<u64>((void*)v124, 0x30);
        u64 r67 = ((u64 (*)(u64, u64, u64, f32, f32, f32))v125)(v123, 0x35, m502, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        if (!(r67 == 0)) {
            u64 v126 = At<u64>(frame, 0x40);
            u64 v127 = At<u64>(frame, 0x48);
            At<u64>((void*)r67, 0x0) = v126;
            At<u64>((void*)r67, 0x8) = v127;
        }
        m522 = 0x0;
    }
    u64 v128 = At<u64>((void*)m415, 0x170);
    if (!(v128 == 0)) {
        u64 v129 = At<u64>((void*)v128, 0x0);
        u64 v130 = At<u64>((void*)v129, 0x30);
        u64 r68 = ((u64 (*)(u64, u64, u64, f32, f32, f32))v130)(v128, 0x35, m522, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        if (!(r68 == 0)) {
            u64 v131 = At<u64>(frame, 0x40);
            u64 v132 = At<u64>(frame, 0x48);
            At<u64>((void*)r68, 0x0) = v131;
            At<u64>((void*)r68, 0x8) = v132;
        }
    }
    u32 v133 = (u32)At<u8>(a2, 0x250);
    u32 m690;
    if (v133 == 0) {
        goto tail14;
    }
    {
        u32 v134 = At<u32>(a2, 0x244);
        u32 t27 = (u32)(v134 & 0xFFFFFFFEu);
        u32 m667;
        if (t27 == 0x2u) {
            goto tail15;
        }
        {
            u32 v135 = At<u32>((void*)m415, 0x4C0);
            u32 t28 = (u32)(v135 & 0xFFFFFFFEu);
            u32 m617;
            if (t28 == 0x2u) {
                f32 v136 = At<f32>(a2, 0x24C);
                if (!(v136 >= 0.0f)) {
                    goto tail16;
                } else {
                    if (!(v136 <= 1.0f)) {
                        goto tail16;
                    } else {
                        goto tail15;
                    }
                }
            } else {
                goto tail16;
            }
            tail16:;
            {
                u32 m599;
                if (v134 >= 0x2u) {
                    u32 v137 = At<u32>((void*)m415, 0x4C0);
                    if (v137 <= 0x1u) {
                        f32 v138 = At<f32>(a2, 0x24C);
                        if (!(v138 >= 0.0f)) {
                            goto tail14;
                        } else {
                            if (v138 <= 1.0f) {
                                goto tail20;
                            } else {
                                goto tail14;
                            }
                        }
                    } else {
                        goto tail14;
                    }
                } else {
                    goto tail20;
                }
                tail20:;
                {
                    f32 v139 = At<f32>(a2, 0x310);
                    f32 t29 = __builtin_fabsf(v139);
                    f32 v140 = G_71013BEEAC;
                    if (t29 < v140) {
                        goto tail14;
                    }
                    u32 v141 = (u32)At<u8>((void*)m415, 0x1B0);
                    u32 m581;
                    if (v141 == 0) {
                        m581 = 0x0;
                    } else {
                        u32 v142 = At<u32>(a2, 0x358);
                        u32 m563;
                        if ((s32)v142 <= (s32)0x0u) {
                            m563 = 0x0;
                        } else {
                            u32 v143 = At<u32>(a2, 0x35C);
                            if ((s32)v143 < (s32)0x1u) {
                                goto tail14;
                            }
                            Fn_71002862E0(m415, a1, (u8*)a2 + 0x240, t29, v140);
                            m563 = 0x1;
                        }
                        m581 = m563;
                    }
                    m599 = m581;
                }
                m617 = m599;
            }
            m667 = m617;
            goto tail24;
        }
        tail15:;
        {
            f32 v144 = At<f32>(a2, 0x334);
            f32 t30 = __builtin_fabsf(v144);
            f32 v145 = G_71013BEEAC;
            f32 m637;
            f32 m638;
            u32 m649;
            if (!(t30 < v145)) {
                u32 v152 = At<u32>(a2, 0x358);
                if ((s32)v152 >= (s32)0x1u) {
                    m637 = t30;
                    m638 = v145;
                    goto tail25;
                } else {
                    goto tail14;
                }
            }
            {
                if (v134 >= 0x2u) {
                    u32 v146 = At<u32>((void*)m415, 0x4C0);
                    if (v146 <= 0x1u) {
                        f32 v147 = At<f32>(a2, 0x24C);
                        if (!(v147 >= 0.0f)) {
                            goto tail14;
                        } else {
                            if (v147 <= 1.0f) {
                                goto tail26;
                            } else {
                                goto tail14;
                            }
                        }
                    } else {
                        goto tail14;
                    }
                } else {
                    goto tail26;
                }
                tail26:;
                {
                    f32 v148 = At<f32>(a2, 0x310);
                    f32 t31 = __builtin_fabsf(v148);
                    f32 v149 = G_71013BEEAC;
                    if (t31 < v149) {
                        goto tail14;
                    }
                    u32 v150 = (u32)At<u8>((void*)m415, 0x1B0);
                    if (!(v150 == 0)) {
                        u32 v151 = At<u32>(a2, 0x358);
                        if (!((s32)v151 <= (s32)0x0u)) {
                            m637 = t31;
                            m638 = v149;
                            goto tail25;
                        }
                    }
                }
                m649 = 0x0;
                goto tail31;
            }
            tail25:;
            {
                u32 v153 = At<u32>(a2, 0x35C);
                if ((s32)v153 < (s32)0x1u) {
                    goto tail14;
                }
                Fn_71002862E0(m415, a1, (u8*)a2 + 0x240, m637, m638);
                m649 = 0x1;
            }
            tail31:;
            m667 = m649;
        }
        tail24:;
        m690 = m667;
        goto tail32;
    }
    tail14:;
    {
        m690 = 0x0;
    }
    tail32:;
    return m690;
}
