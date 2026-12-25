// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013D1AD2[] __asm__("g_71013D1AD2");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_7101832FEC[] __asm__("g_7101832FEC");
extern u8 G_7101850DD9[] __asm__("g_7101850DD9");
u64 Fn_710008307C(void*, void*, u32, void*) __asm__("Fn_710008307C");
Result Fn_71000A723C(void*, void*) __asm__("Fn_71000A723C");
Result Fn_71000A7D0C(u64, f32, f32) __asm__("Fn_71000A7D0C");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Result Fn_InitA73D0(void*, void*, u64) __asm__("_Z9InitA73D0P8ObjA73D0Phj");
u64 Fn_ResolveParamObject062890(u32, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj87180 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x148];
    u32 mUnk180;  // 0x180
    u8 mPad184[0xF0];
    f32 mUnk274;  // 0x274
    f32 mUnk278;  // 0x278
    f32 mUnk27C;  // 0x27C
    u8 mPad280[0x18];
    u32 mUnk298;  // 0x298
};

struct Ret87180 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
};

Ret87180 Fn_7100087180(Obj87180* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_7100087180");

// 0x7100087180
Ret87180 Fn_7100087180(Obj87180* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x30];
    Ret87180 ret;
    u64 v0 = self->mUnk30;
    ret.mUnk30 = 0x0;
    u32 v1 = self->mUnk298;
    u32 v2 = At<u32>((void*)v0, 0x60);
    u64 m135;
    u64 m115;
    if ((u32)(v1 + 0x1u) != 0) {
        u64 m36;
        if (v2 > 0x6u) {
            m36 = (u64)v1;
        } else {
            u32 t0 = (u32)(0x1u << (v2 & 31));
            u64 m34;
            if ((u32)(t0 & 0x46u) != 0) {
                goto tail1;
            }
            {
                u64 m14;
                if ((u32)(t0 & 0x11u) == 0) {
                    u32 v3 = self->mUnk180;
                    new (&ret) Result(Fn_InitA73D0(self, a1, (u64)v3));
                    goto tail2;
                } else {
                    u32 t1 = (u32)(v2 & 0xFFFFFFFEu);
                    if (t1 != 0x4u) {
                        goto tail1;
                    } else {
                        goto tail0;
                    }
                }
                tail2:;
                {
                    At<void*>(frame, 0x0) = G_71017BDB50;
                    ret.mUnk30 = 0x1;
                    u64 r1 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (frame + 0x0));
                    u64 m4;
                    u64 m12;
                    if ((u32)((u32)r1 + 0x1u) != 0) {
                        m4 = r1;
                        goto tail5;
                    }
                    {
                        u64 r2 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
                        u64 m2;
                        if ((u32)((u32)r2 + 0x1u) == 0) {
                            goto tail6;
                        } else {
                            m4 = r2;
                            goto tail5;
                        }
                        tail6:;
                        {
                            u64 v4 = self->mUnk30;
                            u32 v5 = At<u32>((void*)v4, 0x6C);
                            u64 m0;
                            if (v5 != 0x6u) {
                                m0 = r2;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r4 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v6 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v6;
                                f32 v7 = At<f32>(&ret, 0x18);
                                f32 v8 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v7;
                                self->mUnk27C = v8;
                                m0 = r4;
                            }
                            m2 = m0;
                        }
                        m12 = m2;
                        goto tail8;
                    }
                    tail5:;
                    {
                        u32 t2 = (u32)((u32)m4 & 0x1FFFFu);
                        u64 t3 = (u64)((u64)(u64)a1 + ((u64)(u32)t2 << 4));
                        u64 t4 = (u64)((u8*)t3) + 0x570160ull;
                        u64 v9 = At<u64>((void*)t4, 0x0);
                        u64 m10;
                        if (v9 == 0) {
                            goto tail9;
                        }
                        {
                            u32 v10 = At<u32>((void*)v9, 0x18);
                            if (v10 != (u32)m4) {
                                goto tail9;
                            }
                            u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                            u32 t5 = (u32)(v11 & 0x6u);
                            if (t5 != 0x2u) {
                                goto tail9;
                            }
                            u64 v12 = At<u64>((void*)v9, 0x20);
                            if (v12 == 0) {
                                goto tail9;
                            }
                            u64 v13 = At<u64>((void*)v12, 0x38);
                            f32 v14 = At<f32>((void*)v13, 0x8);
                            f32 v15 = At<f32>((void*)v13, 0x18);
                            f32 v16 = At<f32>((void*)v13, 0x28);
                            u64 v17 = At<u64>((void*)v13, 0x0);
                            u64 v18 = At<u64>((void*)v13, 0x10);
                            u64 v19 = At<u64>((void*)v13, 0x20);
                            ret.mUnk00 = v17;
                            ret.mUnk10 = v18;
                            ret.mUnk20 = v19;
                            At<f32>(&ret, 0x8) = v14;
                            At<f32>(&ret, 0x18) = v15;
                            At<f32>(&ret, 0x28) = v16;
                            m10 = m4;
                            goto tail12;
                        }
                        tail9:;
                        {
                            u64 v20 = self->mUnk30;
                            u32 v21 = At<u32>((void*)v20, 0x6C);
                            u64 m8;
                            if (v21 != 0x6u) {
                                m8 = m4;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r6 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v22 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v22;
                                f32 v23 = At<f32>(&ret, 0x18);
                                f32 v24 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v23;
                                self->mUnk27C = v24;
                                m8 = r6;
                            }
                            m10 = m8;
                        }
                        tail12:;
                        m12 = m10;
                    }
                    tail8:;
                    m14 = m12;
                }
                m34 = m14;
                goto tail13;
            }
            tail1:;
            {
                u64 r7 = Fn_ResolveParamObject062890((u64)v1, a1);
                u64 m32;
                if (r7 == 0) {
                    m32 = r7;
                } else {
                    u64 v25 = At<u64>((void*)r7, 0x38);
                    Fn_memcpy(&ret, v25, 0x30);
                    At<void*>(frame, 0x0) = G_71017BDB50;
                    ret.mUnk30 = 0x1;
                    u64 r9 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (frame + 0x0));
                    u64 m22;
                    u64 m30;
                    if ((u32)((u32)r9 + 0x1u) != 0) {
                        m22 = r9;
                        goto tail14;
                    }
                    {
                        u64 r10 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
                        u64 m20;
                        if ((u32)((u32)r10 + 0x1u) == 0) {
                            goto tail15;
                        } else {
                            m22 = r10;
                            goto tail14;
                        }
                        tail15:;
                        {
                            u64 v26 = self->mUnk30;
                            u32 v27 = At<u32>((void*)v26, 0x6C);
                            u64 m18;
                            if (v27 != 0x6u) {
                                m18 = r10;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r12 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v28 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v28;
                                f32 v29 = At<f32>(&ret, 0x18);
                                f32 v30 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v29;
                                self->mUnk27C = v30;
                                m18 = r12;
                            }
                            m20 = m18;
                        }
                        m30 = m20;
                        goto tail17;
                    }
                    tail14:;
                    {
                        u32 t6 = (u32)((u32)m22 & 0x1FFFFu);
                        u64 t7 = (u64)((u64)(u64)a1 + ((u64)(u32)t6 << 4));
                        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                        u64 v31 = At<u64>((void*)t8, 0x0);
                        u64 m28;
                        if (v31 == 0) {
                            goto tail18;
                        }
                        {
                            u32 v32 = At<u32>((void*)v31, 0x18);
                            if (v32 != (u32)m22) {
                                goto tail18;
                            }
                            u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                            u32 t9 = (u32)(v33 & 0x6u);
                            if (t9 != 0x2u) {
                                goto tail18;
                            }
                            u64 v34 = At<u64>((void*)v31, 0x20);
                            if (v34 == 0) {
                                goto tail18;
                            }
                            u64 v35 = At<u64>((void*)v34, 0x38);
                            f32 v36 = At<f32>((void*)v35, 0x8);
                            f32 v37 = At<f32>((void*)v35, 0x18);
                            f32 v38 = At<f32>((void*)v35, 0x28);
                            u64 v39 = At<u64>((void*)v35, 0x0);
                            u64 v40 = At<u64>((void*)v35, 0x10);
                            u64 v41 = At<u64>((void*)v35, 0x20);
                            ret.mUnk00 = v39;
                            ret.mUnk10 = v40;
                            ret.mUnk20 = v41;
                            At<f32>(&ret, 0x8) = v36;
                            At<f32>(&ret, 0x18) = v37;
                            At<f32>(&ret, 0x28) = v38;
                            m28 = m22;
                            goto tail21;
                        }
                        tail18:;
                        {
                            u64 v42 = self->mUnk30;
                            u32 v43 = At<u32>((void*)v42, 0x6C);
                            u64 m26;
                            if (v43 != 0x6u) {
                                m26 = m22;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r14 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v44 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v44;
                                f32 v45 = At<f32>(&ret, 0x18);
                                f32 v46 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v45;
                                self->mUnk27C = v46;
                                m26 = r14;
                            }
                            m28 = m26;
                        }
                        tail21:;
                        m30 = m28;
                    }
                    tail17:;
                    m32 = m30;
                }
                m34 = m32;
            }
            tail13:;
            m36 = m34;
        }
        m115 = m36;
    } else {
        u64 m113;
        if (v2 > 0x6u) {
            m113 = (u64)v1;
        } else {
            u64 m110;
            switch (v2) {
            case 0:
            case 4:
                {
                    u32 t10 = (u32)(v2 & 0xFFFFFFFEu);
                    u64 m40;
                    u64 m56;
                    if (t10 == 0x4u) {
                        goto tail0;
                    }
                    {
                        At<void*>(frame, 0x0) = G_71017BDB50;
                        u64 r15 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x42AB73F3, (frame + 0x0));
                        u64 m38;
                        if ((u32)((u32)r15 + 0x1u) != 0) {
                            m38 = r15;
                        } else {
                            u64 r16 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x42AB73F3);
                            m38 = r16;
                        }
                        u64 r17 = Fn_ResolveParamObject062890((u64)(u32)m38, a1);
                        if (!(r17 == 0)) {
                            m40 = r17;
                            goto tail22;
                        }
                        m56 = r17;
                        goto tail23;
                    }
                    tail22:;
                    {
                        u64 v47 = At<u64>((void*)m40, 0x38);
                        Fn_memcpy(&ret, v47, 0x30);
                        At<void*>(frame, 0x0) = G_71017BDB50;
                        ret.mUnk30 = 0x1;
                        u64 r19 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (frame + 0x0));
                        u64 m46;
                        u64 m54;
                        if ((u32)((u32)r19 + 0x1u) != 0) {
                            m46 = r19;
                            goto tail24;
                        }
                        {
                            u64 r20 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
                            u64 m44;
                            if ((u32)((u32)r20 + 0x1u) == 0) {
                                goto tail25;
                            } else {
                                m46 = r20;
                                goto tail24;
                            }
                            tail25:;
                            {
                                u64 v48 = self->mUnk30;
                                u32 v49 = At<u32>((void*)v48, 0x6C);
                                u64 m42;
                                if (v49 != 0x6u) {
                                    m42 = r20;
                                } else {
                                    new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                    u64 r22 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                    f32 v50 = At<f32>(&ret, 0x8);
                                    self->mUnk274 = v50;
                                    f32 v51 = At<f32>(&ret, 0x18);
                                    f32 v52 = At<f32>(&ret, 0x28);
                                    self->mUnk278 = v51;
                                    self->mUnk27C = v52;
                                    m42 = r22;
                                }
                                m44 = m42;
                            }
                            m54 = m44;
                            goto tail27;
                        }
                        tail24:;
                        {
                            u32 t11 = (u32)((u32)m46 & 0x1FFFFu);
                            u64 t12 = (u64)((u64)(u64)a1 + ((u64)(u32)t11 << 4));
                            u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                            u64 v53 = At<u64>((void*)t13, 0x0);
                            u64 m52;
                            if (v53 == 0) {
                                goto tail28;
                            }
                            {
                                u32 v54 = At<u32>((void*)v53, 0x18);
                                if (v54 != (u32)m46) {
                                    goto tail28;
                                }
                                u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                                u32 t14 = (u32)(v55 & 0x6u);
                                if (t14 != 0x2u) {
                                    goto tail28;
                                }
                                u64 v56 = At<u64>((void*)v53, 0x20);
                                if (v56 == 0) {
                                    goto tail28;
                                }
                                u64 v57 = At<u64>((void*)v56, 0x38);
                                f32 v58 = At<f32>((void*)v57, 0x8);
                                f32 v59 = At<f32>((void*)v57, 0x18);
                                f32 v60 = At<f32>((void*)v57, 0x28);
                                u64 v61 = At<u64>((void*)v57, 0x0);
                                u64 v62 = At<u64>((void*)v57, 0x10);
                                u64 v63 = At<u64>((void*)v57, 0x20);
                                ret.mUnk00 = v61;
                                ret.mUnk10 = v62;
                                ret.mUnk20 = v63;
                                At<f32>(&ret, 0x8) = v58;
                                At<f32>(&ret, 0x18) = v59;
                                At<f32>(&ret, 0x28) = v60;
                                m52 = m46;
                                goto tail31;
                            }
                            tail28:;
                            {
                                u64 v64 = self->mUnk30;
                                u32 v65 = At<u32>((void*)v64, 0x6C);
                                u64 m50;
                                if (v65 != 0x6u) {
                                    m50 = m46;
                                } else {
                                    new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                    u64 r24 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                    f32 v66 = At<f32>(&ret, 0x8);
                                    self->mUnk274 = v66;
                                    f32 v67 = At<f32>(&ret, 0x18);
                                    f32 v68 = At<f32>(&ret, 0x28);
                                    self->mUnk278 = v67;
                                    self->mUnk27C = v68;
                                    m50 = r24;
                                }
                                m52 = m50;
                            }
                            tail31:;
                            m54 = m52;
                        }
                        tail27:;
                        m56 = m54;
                    }
                    tail23:;
                    m110 = m56;
                }
                break;
            case 1:
            case 2:
                {
                    u64 v69 = At<u64>(a1, 0x6F0298);
                    u64 v70 = At<u64>((void*)v69, 0x8);
                    u64 v71 = At<u64>((void*)v70, 0x188);
                    u64 m60;
                    if (v71 != 0) {
                        m60 = (u64)(u64)(u8*)v71 + 0x18;
                    } else {
                        u64 v72 = At<u64>((void*)v70, 0x190);
                        u64 t15 = (u64)((v72 == 0x0ull) ? (u64)(u64)((u8*)v70 + 0x8) : (u64)(u64)((u8*)v72 + 0x18));
                        m60 = t15;
                    }
                    u32 v73 = At<u32>((void*)m60, 0x0);
                    u64 t16 = (u64)((u64)v73 & 0x1FFFFull);
                    u64 t17 = (u64)((u64)(u64)a1 + (t16 << 4));
                    u64 t18 = (u64)((u8*)t17) + 0x570160ull;
                    u64 v74 = At<u64>((void*)t18, 0x0);
                    u64 v75 = At<u64>((void*)v74, 0x38);
                    new ((frame + 0x0)) Result(Fn_71000A7D0C(v69, f0, f1));
                    u64 v76 = At<u64>((void*)v75, 0x0);
                    u64 v77 = At<u64>((void*)v75, 0x8);
                    u64 v78 = At<u64>((void*)v75, 0x10);
                    u64 v79 = At<u64>((void*)v75, 0x18);
                    u64 v80 = At<u64>((void*)v75, 0x20);
                    u64 v81 = At<u64>((void*)v75, 0x28);
                    u64 v82 = At<u64>(frame, 0x0);
                    u64 v83 = At<u64>(frame, 0x8);
                    u64 v84 = At<u64>(frame, 0x10);
                    u64 v85 = At<u64>(frame, 0x18);
                    v4f t19 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 0);
                    v4f t20 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 0);
                    v4f t21 = vfmaq_laneq_f32(t19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 1);
                    v4f t22 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), 0);
                    v4f t23 = vfmaq_laneq_f32(t20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 1);
                    v4f t24 = vfmaq_laneq_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), 1);
                    v4f t25 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 3);
                    v4f t26 = vsetq_lane_f32(vgetq_lane_f32(t25, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t27 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 3);
                    v4f t28 = vsetq_lane_f32(vgetq_lane_f32(t27, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t29 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), 3);
                    v4f t30 = vsetq_lane_f32(vgetq_lane_f32(t29, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    u64 v86 = At<u64>(frame, 0x20);
                    u64 v87 = At<u64>(frame, 0x28);
                    v4f t31 = vfmaq_laneq_f32(t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 2);
                    v4f t32 = vfmaq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 2);
                    v4f t33 = vfmaq_laneq_f32(t24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), 2);
                    v4f t34 = vaddq_f32(t26, t31);
                    v4f t35 = vaddq_f32(t28, t32);
                    ret.mUnk00 = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
                    At<u64>(&ret, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
                    ret.mUnk10 = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
                    At<u64>(&ret, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
                    v4f t36 = vaddq_f32(t30, t33);
                    ret.mUnk20 = vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0);
                    At<u64>(&ret, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t36), 1);
                    At<void*>(frame, 0x0) = G_71017BDB50;
                    ret.mUnk30 = 0x1;
                    u64 r26 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (frame + 0x0));
                    u64 m66;
                    u64 m74;
                    if ((u32)((u32)r26 + 0x1u) != 0) {
                        m66 = r26;
                        goto tail32;
                    }
                    {
                        u64 r27 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
                        u64 m64;
                        if ((u32)((u32)r27 + 0x1u) == 0) {
                            goto tail33;
                        } else {
                            m66 = r27;
                            goto tail32;
                        }
                        tail33:;
                        {
                            u64 v88 = self->mUnk30;
                            u32 v89 = At<u32>((void*)v88, 0x6C);
                            u64 m62;
                            if (v89 != 0x6u) {
                                m62 = r27;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r29 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v90 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v90;
                                f32 v91 = At<f32>(&ret, 0x18);
                                f32 v92 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v91;
                                self->mUnk27C = v92;
                                m62 = r29;
                            }
                            m64 = m62;
                        }
                        m74 = m64;
                        goto tail35;
                    }
                    tail32:;
                    {
                        u32 t37 = (u32)((u32)m66 & 0x1FFFFu);
                        u64 t38 = (u64)((u64)(u64)a1 + ((u64)(u32)t37 << 4));
                        u64 t39 = (u64)((u8*)t38) + 0x570160ull;
                        u64 v93 = At<u64>((void*)t39, 0x0);
                        u64 m72;
                        if (v93 == 0) {
                            goto tail36;
                        }
                        {
                            u32 v94 = At<u32>((void*)v93, 0x18);
                            if (v94 != (u32)m66) {
                                goto tail36;
                            }
                            u32 v95 = (u32)At<u8>((void*)v93, 0x1C);
                            u32 t40 = (u32)(v95 & 0x6u);
                            if (t40 != 0x2u) {
                                goto tail36;
                            }
                            u64 v96 = At<u64>((void*)v93, 0x20);
                            if (v96 == 0) {
                                goto tail36;
                            }
                            u64 v97 = At<u64>((void*)v96, 0x38);
                            f32 v98 = At<f32>((void*)v97, 0x8);
                            f32 v99 = At<f32>((void*)v97, 0x18);
                            f32 v100 = At<f32>((void*)v97, 0x28);
                            u64 v101 = At<u64>((void*)v97, 0x0);
                            u64 v102 = At<u64>((void*)v97, 0x10);
                            u64 v103 = At<u64>((void*)v97, 0x20);
                            ret.mUnk00 = v101;
                            ret.mUnk10 = v102;
                            ret.mUnk20 = v103;
                            At<f32>(&ret, 0x8) = v98;
                            At<f32>(&ret, 0x18) = v99;
                            At<f32>(&ret, 0x28) = v100;
                            m72 = m66;
                            goto tail39;
                        }
                        tail36:;
                        {
                            u64 v104 = self->mUnk30;
                            u32 v105 = At<u32>((void*)v104, 0x6C);
                            u64 m70;
                            if (v105 != 0x6u) {
                                m70 = m66;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r31 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v106 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v106;
                                f32 v107 = At<f32>(&ret, 0x18);
                                f32 v108 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v107;
                                self->mUnk27C = v108;
                                m70 = r31;
                            }
                            m72 = m70;
                        }
                        tail39:;
                        m74 = m72;
                    }
                    tail35:;
                    m110 = m74;
                }
                break;
            case 6:
                {
                    u32 v109 = (u32)At<u8>(G_7101850DD9, 0);
                    void* m79;
                    if (v109 != 0x1u) {
                        goto tail40;
                    }
                    {
                        u32 v110 = At<u32>(G_7101832FEC, 0);
                        if ((u32)(0x7F800000u & (u32)~v110) == 0) {
                            goto tail40;
                        }
                        u32 v111 = At<u32>(G_7101832FEC, 0x4);
                        if ((u32)(0x7F800000u & (u32)~v111) == 0) {
                            goto tail40;
                        }
                        u32 v112 = At<u32>(G_7101832FEC, 0x8);
                        if ((u32)(0x7F800000u & (u32)~v112) == 0) {
                            goto tail40;
                        }
                        u32 v113 = At<u32>(G_7101832FEC, 0xC);
                        if ((u32)(0x7F800000u & (u32)~v113) == 0) {
                            goto tail40;
                        }
                        u32 v114 = At<u32>(G_7101832FEC, 0x10);
                        if ((u32)(0x7F800000u & (u32)~v114) == 0) {
                            goto tail40;
                        }
                        u32 v115 = At<u32>(G_7101832FEC, 0x14);
                        if ((u32)(0x7F800000u & (u32)~v115) == 0) {
                            goto tail40;
                        }
                        u32 v116 = At<u32>(G_7101832FEC, 0x18);
                        if ((u32)(0x7F800000u & (u32)~v116) == 0) {
                            goto tail40;
                        }
                        u32 v117 = At<u32>(G_7101832FEC, 0x1C);
                        if ((u32)(0x7F800000u & (u32)~v117) == 0) {
                            goto tail40;
                        }
                        u32 v118 = At<u32>(G_7101832FEC, 0x20);
                        if ((u32)(0x7F800000u & (u32)~v118) == 0) {
                            goto tail40;
                        }
                        u32 v119 = At<u32>(G_7101832FEC, 0x24);
                        if ((u32)(0x7F800000u & (u32)~v119) == 0) {
                            goto tail40;
                        }
                        u32 v120 = At<u32>(G_7101832FEC, 0x28);
                        if ((u32)(0x7F800000u & (u32)~v120) == 0) {
                            goto tail40;
                        }
                        u32 v121 = At<u32>(G_7101832FEC, 0x2C);
                        if ((u32)(0x7F800000u & (u32)~v121) == 0) {
                            goto tail40;
                        }
                        m79 = G_7101832FEC;
                        goto tail43;
                    }
                    tail40:;
                    {
                        m79 = G_71013C0168;
                    }
                    tail43:;
                    Fn_memcpy(&ret, (u64)(u64)m79, 0x30);
                    At<void*>(frame, 0x0) = G_71017BDB50;
                    ret.mUnk30 = 0x1;
                    u64 r33 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (frame + 0x0));
                    u64 m86;
                    u64 m94;
                    if ((u32)((u32)r33 + 0x1u) != 0) {
                        m86 = r33;
                        goto tail44;
                    }
                    {
                        u64 r34 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
                        u64 m84;
                        if ((u32)((u32)r34 + 0x1u) == 0) {
                            goto tail45;
                        } else {
                            m86 = r34;
                            goto tail44;
                        }
                        tail45:;
                        {
                            u64 v122 = self->mUnk30;
                            u32 v123 = At<u32>((void*)v122, 0x6C);
                            u64 m82;
                            if (v123 != 0x6u) {
                                m82 = r34;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r36 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v124 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v124;
                                f32 v125 = At<f32>(&ret, 0x18);
                                f32 v126 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v125;
                                self->mUnk27C = v126;
                                m82 = r36;
                            }
                            m84 = m82;
                        }
                        m94 = m84;
                        goto tail47;
                    }
                    tail44:;
                    {
                        u32 t41 = (u32)((u32)m86 & 0x1FFFFu);
                        u64 t42 = (u64)((u64)(u64)a1 + ((u64)(u32)t41 << 4));
                        u64 t43 = (u64)((u8*)t42) + 0x570160ull;
                        u64 v127 = At<u64>((void*)t43, 0x0);
                        u64 m92;
                        if (v127 == 0) {
                            goto tail48;
                        }
                        {
                            u32 v128 = At<u32>((void*)v127, 0x18);
                            if (v128 != (u32)m86) {
                                goto tail48;
                            }
                            u32 v129 = (u32)At<u8>((void*)v127, 0x1C);
                            u32 t44 = (u32)(v129 & 0x6u);
                            if (t44 != 0x2u) {
                                goto tail48;
                            }
                            u64 v130 = At<u64>((void*)v127, 0x20);
                            if (v130 == 0) {
                                goto tail48;
                            }
                            u64 v131 = At<u64>((void*)v130, 0x38);
                            f32 v132 = At<f32>((void*)v131, 0x8);
                            f32 v133 = At<f32>((void*)v131, 0x18);
                            f32 v134 = At<f32>((void*)v131, 0x28);
                            u64 v135 = At<u64>((void*)v131, 0x0);
                            u64 v136 = At<u64>((void*)v131, 0x10);
                            u64 v137 = At<u64>((void*)v131, 0x20);
                            ret.mUnk00 = v135;
                            ret.mUnk10 = v136;
                            ret.mUnk20 = v137;
                            At<f32>(&ret, 0x8) = v132;
                            At<f32>(&ret, 0x18) = v133;
                            At<f32>(&ret, 0x28) = v134;
                            m92 = m86;
                            goto tail51;
                        }
                        tail48:;
                        {
                            u64 v138 = self->mUnk30;
                            u32 v139 = At<u32>((void*)v138, 0x6C);
                            u64 m90;
                            if (v139 != 0x6u) {
                                m90 = m86;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r38 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v140 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v140;
                                f32 v141 = At<f32>(&ret, 0x18);
                                f32 v142 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v141;
                                self->mUnk27C = v142;
                                m90 = r38;
                            }
                            m92 = m90;
                        }
                        tail51:;
                        m94 = m92;
                    }
                    tail47:;
                    m110 = m94;
                }
                break;
            case 3:
            case 5:
                {
                    u32 v143 = self->mUnk180;
                    new (&ret) Result(Fn_InitA73D0(self, a1, (u64)v143));
                    At<void*>(frame, 0x0) = G_71017BDB50;
                    ret.mUnk30 = 0x1;
                    u64 r40 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (frame + 0x0));
                    u64 m100;
                    u64 m108;
                    if ((u32)((u32)r40 + 0x1u) != 0) {
                        m100 = r40;
                        goto tail52;
                    }
                    {
                        u64 r41 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
                        u64 m98;
                        if ((u32)((u32)r41 + 0x1u) == 0) {
                            goto tail53;
                        } else {
                            m100 = r41;
                            goto tail52;
                        }
                        tail53:;
                        {
                            u64 v144 = self->mUnk30;
                            u32 v145 = At<u32>((void*)v144, 0x6C);
                            u64 m96;
                            if (v145 != 0x6u) {
                                m96 = r41;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r43 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v146 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v146;
                                f32 v147 = At<f32>(&ret, 0x18);
                                f32 v148 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v147;
                                self->mUnk27C = v148;
                                m96 = r43;
                            }
                            m98 = m96;
                        }
                        m108 = m98;
                        goto tail55;
                    }
                    tail52:;
                    {
                        u32 t45 = (u32)((u32)m100 & 0x1FFFFu);
                        u64 t46 = (u64)((u64)(u64)a1 + ((u64)(u32)t45 << 4));
                        u64 t47 = (u64)((u8*)t46) + 0x570160ull;
                        u64 v149 = At<u64>((void*)t47, 0x0);
                        u64 m106;
                        if (v149 == 0) {
                            goto tail56;
                        }
                        {
                            u32 v150 = At<u32>((void*)v149, 0x18);
                            if (v150 != (u32)m100) {
                                goto tail56;
                            }
                            u32 v151 = (u32)At<u8>((void*)v149, 0x1C);
                            u32 t48 = (u32)(v151 & 0x6u);
                            if (t48 != 0x2u) {
                                goto tail56;
                            }
                            u64 v152 = At<u64>((void*)v149, 0x20);
                            if (v152 == 0) {
                                goto tail56;
                            }
                            u64 v153 = At<u64>((void*)v152, 0x38);
                            f32 v154 = At<f32>((void*)v153, 0x8);
                            f32 v155 = At<f32>((void*)v153, 0x18);
                            f32 v156 = At<f32>((void*)v153, 0x28);
                            u64 v157 = At<u64>((void*)v153, 0x0);
                            u64 v158 = At<u64>((void*)v153, 0x10);
                            u64 v159 = At<u64>((void*)v153, 0x20);
                            ret.mUnk00 = v157;
                            ret.mUnk10 = v158;
                            ret.mUnk20 = v159;
                            At<f32>(&ret, 0x8) = v154;
                            At<f32>(&ret, 0x18) = v155;
                            At<f32>(&ret, 0x28) = v156;
                            m106 = m100;
                            goto tail59;
                        }
                        tail56:;
                        {
                            u64 v160 = self->mUnk30;
                            u32 v161 = At<u32>((void*)v160, 0x6C);
                            u64 m104;
                            if (v161 != 0x6u) {
                                m104 = m100;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                                u64 r45 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                                f32 v162 = At<f32>(&ret, 0x8);
                                self->mUnk274 = v162;
                                f32 v163 = At<f32>(&ret, 0x18);
                                f32 v164 = At<f32>(&ret, 0x28);
                                self->mUnk278 = v163;
                                self->mUnk27C = v164;
                                m104 = r45;
                            }
                            m106 = m104;
                        }
                        tail59:;
                        m108 = m106;
                    }
                    tail55:;
                    m110 = m108;
                }
                break;
            }
            m113 = m110;
        }
        m115 = m113;
    }
    m135 = m115;
    goto tail60;
    tail0:;
    {
        u64 v165 = At<u64>(a1, 0x6F0268);
        u64 v166 = At<u64>((void*)v165, 0x20);
        u64 m133;
        if (v166 != 0) {
            u64 v167 = At<u64>((void*)v166, 0x38);
            Fn_memcpy(&ret, v167, 0x30);
            At<void*>(frame, 0x0) = G_71017BDB50;
            ret.mUnk30 = 0x1;
            u64 r47 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (frame + 0x0));
            u64 m123;
            u64 m131;
            if ((u32)((u32)r47 + 0x1u) != 0) {
                m123 = r47;
                goto tail61;
            }
            {
                u64 r48 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
                u64 m121;
                if ((u32)((u32)r48 + 0x1u) == 0) {
                    goto tail62;
                } else {
                    m123 = r48;
                    goto tail61;
                }
                tail62:;
                {
                    u64 v168 = self->mUnk30;
                    u32 v169 = At<u32>((void*)v168, 0x6C);
                    u64 m119;
                    if (v169 != 0x6u) {
                        m119 = r48;
                    } else {
                        new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                        u64 r50 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                        f32 v170 = At<f32>(&ret, 0x8);
                        self->mUnk274 = v170;
                        f32 v171 = At<f32>(&ret, 0x18);
                        f32 v172 = At<f32>(&ret, 0x28);
                        self->mUnk278 = v171;
                        self->mUnk27C = v172;
                        m119 = r50;
                    }
                    m121 = m119;
                }
                m131 = m121;
                goto tail64;
            }
            tail61:;
            {
                u32 t49 = (u32)((u32)m123 & 0x1FFFFu);
                u64 t50 = (u64)((u64)(u64)a1 + ((u64)(u32)t49 << 4));
                u64 t51 = (u64)((u8*)t50) + 0x570160ull;
                u64 v173 = At<u64>((void*)t51, 0x0);
                u64 m129;
                if (v173 == 0) {
                    goto tail65;
                }
                {
                    u32 v174 = At<u32>((void*)v173, 0x18);
                    if (v174 != (u32)m123) {
                        goto tail65;
                    }
                    u32 v175 = (u32)At<u8>((void*)v173, 0x1C);
                    u32 t52 = (u32)(v175 & 0x6u);
                    if (t52 != 0x2u) {
                        goto tail65;
                    }
                    u64 v176 = At<u64>((void*)v173, 0x20);
                    if (v176 == 0) {
                        goto tail65;
                    }
                    u64 v177 = At<u64>((void*)v176, 0x38);
                    f32 v178 = At<f32>((void*)v177, 0x8);
                    f32 v179 = At<f32>((void*)v177, 0x18);
                    f32 v180 = At<f32>((void*)v177, 0x28);
                    u64 v181 = At<u64>((void*)v177, 0x0);
                    u64 v182 = At<u64>((void*)v177, 0x10);
                    u64 v183 = At<u64>((void*)v177, 0x20);
                    ret.mUnk00 = v181;
                    ret.mUnk10 = v182;
                    ret.mUnk20 = v183;
                    At<f32>(&ret, 0x8) = v178;
                    At<f32>(&ret, 0x18) = v179;
                    At<f32>(&ret, 0x28) = v180;
                    m129 = m123;
                    goto tail68;
                }
                tail65:;
                {
                    u64 v184 = self->mUnk30;
                    u32 v185 = At<u32>((void*)v184, 0x6C);
                    u64 m127;
                    if (v185 != 0x6u) {
                        m127 = m123;
                    } else {
                        new ((frame + 0x0)) Result(Fn_71000A723C(self, &ret));
                        u64 r52 = Fn_memcpy(&ret, (u64)(u64)(frame + 0x0), 0x30);
                        f32 v186 = At<f32>(&ret, 0x8);
                        self->mUnk274 = v186;
                        f32 v187 = At<f32>(&ret, 0x18);
                        f32 v188 = At<f32>(&ret, 0x28);
                        self->mUnk278 = v187;
                        self->mUnk27C = v188;
                        m127 = r52;
                    }
                    m129 = m127;
                }
                tail68:;
                m131 = m129;
            }
            tail64:;
            m133 = m131;
        } else {
            m133 = v166;
        }
        m135 = m133;
    }
    tail60:;
    return ret;
}
