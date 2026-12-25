// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C1D44C[] __asm__("g_7100C1D44C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000001EC(void*, void*, void*) __asm__("Fn_71000001EC");
u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
u64 Fn_Init3C40(void*, u64) __asm__("_Z8Init3C40P7Obj3C40Phffff");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_4(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj382C {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x14];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u8 mUnk20;  // 0x20
    u8 mPad21[0x17];
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x17];
    f32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u8 mUnk80;  // 0x80
    u8 mPad81[0xF];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x908];
    u32 mUnk9A0;  // 0x9A0
};

u64 Fn_710000382C(Obj382C* self, u8* a1, f32 f0) __asm__("Fn_710000382C");

// 0x710000382C
u64 Fn_710000382C(Obj382C* self, u8* a1, f32 f0) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    alignas(8) u8 loc20[0x8];
    alignas(8) u8 loc28[0x98];
    u32 v0 = (u32)self->mUnk20;
    At<u64>(loc28, 0x38) = 0x500000000;
    At<u64>(loc28, 0x40) = 0x0;
    At<u8>(loc28, 0x94) = 0x0;
    At<u64>(loc28, 0x78) = 0x3F80000000000000;
    At<u64>(loc28, 0x48) = 0x3F80000000000000;
    At<u64>(loc28, 0x50) = 0x0;
    At<u64>(loc28, 0x58) = 0x3F80000000000000;
    At<u64>(loc28, 0x60) = 0x0;
    At<u64>(loc28, 0x68) = 0x3F80000000000000;
    At<u64>(loc28, 0x70) = 0x0;
    At<u64>(loc28, 0x80) = 0x0;
    At<u64>(loc28, 0x88) = 0x3F80000000000000;
    f32 m30;
    u64 m262;
    if (!(v0 != 0)) {
        m30 = f0;
        goto tail0;
    }
    {
        f32 v1 = self->mUnk18;
        u64 m26;
        if (v1 > 0.0f) {
            goto tail1;
        } else {
            m30 = v1;
            goto tail0;
        }
        tail1:;
        {
            At<u32>(loc28, 0x10) = 0x0;
            At<void*>(loc28, 0x0) = (loc28 + 0x38);
            At<u64>(loc28, 0x8) = (u64)(u64)a1;
            At<u32>(loc28, 0x34) = 0x0;
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7100C1D44C;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc20, 0x0) = 0x0;
            u64 r0 = Fn_71000001EC((u8*)self + 0x8, (loc8 + 0x0), (loc28 + 0x0));
            u64 v2 = self->mUnk90;
            u32 v3 = (u32)At<u8>((void*)v2, 0x48);
            u64 m19;
            if (((v3 >> 1) & 1) != 0) {
                m19 = r0;
            } else {
                u32 t0 = (u32)(v3 | 0x2u);
                At<u8>((void*)v2, 0x48) = (u8)t0;
                u64 m12;
                if (((v3 >> 2) & 1) != 0) {
                    m12 = r0;
                } else {
                    u32 t1 = (u32)(t0 & 0x3u);
                    u64 m5;
                    if (t1 != 0x3u) {
                        m5 = r0;
                    } else {
                        u64 v4 = At<u64>((void*)v2, 0x28);
                        u64 l0 = v4;
                        for (;;) {
                            u64 v5 = At<u64>((void*)l0, 0x0);
                            if (v5 != 0) {
                                l0 = v5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_nn_os((u8*)l0 + 0x78);
                        u64 v6 = At<u64>((void*)l0, 0x30);
                        At<u64>((void*)v2, 0x18) = v6;
                        At<u64>((void*)v2, 0x20) = 0x0;
                        if (!(v6 == 0)) {
                            At<u64>((void*)v6, 0x20) = v2;
                        }
                        u64 v7 = At<u64>((void*)l0, 0x38);
                        At<void*>((void*)l0, 0x38) = (u8*)v7 + 0x1;
                        u64 v8 = At<u64>((void*)l0, 0x28);
                        if (v8 == 0) {
                            At<u64>((void*)l0, 0x28) = v2;
                        }
                        u64 v9 = At<u64>((void*)l0, 0x30);
                        if (!((u8*)v9 != (u8*)v6)) {
                            At<u64>((void*)l0, 0x30) = v2;
                        }
                        u64 r2 = Fn_7100063580(l0);
                        u64 v10 = At<u64>((void*)r2, 0x0);
                        Fn_71001C0B60(v10, (u8*)v2 + 0x38);
                        u64 r4 = Fn_nn_os_4((u64)(u64)(u8*)l0 + 0x78);
                        u32 v11 = (u32)At<u8>((void*)v2, 0x48);
                        u32 t2 = (u32)(v11 | 0x4u);
                        At<u8>((void*)v2, 0x48) = (u8)t2;
                        m5 = r4;
                    }
                    m12 = m5;
                }
                m19 = m12;
            }
            m26 = m19;
        }
        m262 = m26;
        goto tail3;
    }
    tail0:;
    {
        u32 v12 = (u32)self->mUnk40;
        f32 m61;
        u64 m256;
        if (!(v12 != 0)) {
            m61 = m30;
            goto tail4;
        }
        {
            f32 v13 = self->mUnk38;
            u64 m57;
            if (v13 > 0.0f) {
                goto tail5;
            } else {
                m61 = v13;
                goto tail4;
            }
            tail5:;
            {
                At<u32>(loc28, 0x10) = 0x0;
                At<void*>(loc28, 0x0) = (loc28 + 0x38);
                At<u64>(loc28, 0x8) = (u64)(u64)a1;
                At<u32>(loc28, 0x34) = 0x0;
                At<void*>(loc8, 0x0) = self;
                At<void*>(loc8, 0x8) = G_7100C1D44C;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc20, 0x0) = 0x0;
                u64 r5 = Fn_71000001EC((u8*)self + 0x8, (loc8 + 0x0), (loc28 + 0x0));
                u64 v14 = self->mUnk90;
                u32 v15 = (u32)At<u8>((void*)v14, 0x48);
                u64 m50;
                if (((v15 >> 1) & 1) != 0) {
                    m50 = r5;
                } else {
                    u32 t3 = (u32)(v15 | 0x2u);
                    At<u8>((void*)v14, 0x48) = (u8)t3;
                    u64 m43;
                    if (((v15 >> 2) & 1) != 0) {
                        m43 = r5;
                    } else {
                        u32 t4 = (u32)(t3 & 0x3u);
                        u64 m36;
                        if (t4 != 0x3u) {
                            m36 = r5;
                        } else {
                            u64 v16 = At<u64>((void*)v14, 0x28);
                            u64 l1 = v16;
                            for (;;) {
                                u64 v17 = At<u64>((void*)l1, 0x0);
                                if (v17 != 0) {
                                    l1 = v17;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_nn_os((u8*)l1 + 0x78);
                            u64 v18 = At<u64>((void*)l1, 0x30);
                            At<u64>((void*)v14, 0x18) = v18;
                            At<u64>((void*)v14, 0x20) = 0x0;
                            if (!(v18 == 0)) {
                                At<u64>((void*)v18, 0x20) = v14;
                            }
                            u64 v19 = At<u64>((void*)l1, 0x38);
                            At<void*>((void*)l1, 0x38) = (u8*)v19 + 0x1;
                            u64 v20 = At<u64>((void*)l1, 0x28);
                            if (v20 == 0) {
                                At<u64>((void*)l1, 0x28) = v14;
                            }
                            u64 v21 = At<u64>((void*)l1, 0x30);
                            if (!((u8*)v21 != (u8*)v18)) {
                                At<u64>((void*)l1, 0x30) = v14;
                            }
                            u64 r7 = Fn_7100063580(l1);
                            u64 v22 = At<u64>((void*)r7, 0x0);
                            Fn_71001C0B60(v22, (u8*)v14 + 0x38);
                            u64 r9 = Fn_nn_os_4((u64)(u64)(u8*)l1 + 0x78);
                            u32 v23 = (u32)At<u8>((void*)v14, 0x48);
                            u32 t5 = (u32)(v23 | 0x4u);
                            At<u8>((void*)v14, 0x48) = (u8)t5;
                            m36 = r9;
                        }
                        m43 = m36;
                    }
                    m50 = m43;
                }
                m57 = m50;
            }
            m256 = m57;
            goto tail7;
        }
        tail4:;
        {
            u32 v24 = (u32)self->mUnk60;
            f32 m92;
            u64 m250;
            if (!(v24 != 0)) {
                m92 = m61;
                goto tail8;
            }
            {
                f32 v25 = self->mUnk58;
                u64 m88;
                if (v25 > 0.0f) {
                    goto tail9;
                } else {
                    m92 = v25;
                    goto tail8;
                }
                tail9:;
                {
                    At<u32>(loc28, 0x10) = 0x0;
                    At<void*>(loc28, 0x0) = (loc28 + 0x38);
                    At<u64>(loc28, 0x8) = (u64)(u64)a1;
                    At<u32>(loc28, 0x34) = 0x0;
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_7100C1D44C;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc20, 0x0) = 0x0;
                    u64 r10 = Fn_71000001EC((u8*)self + 0x8, (loc8 + 0x0), (loc28 + 0x0));
                    u64 v26 = self->mUnk90;
                    u32 v27 = (u32)At<u8>((void*)v26, 0x48);
                    u64 m81;
                    if (((v27 >> 1) & 1) != 0) {
                        m81 = r10;
                    } else {
                        u32 t6 = (u32)(v27 | 0x2u);
                        At<u8>((void*)v26, 0x48) = (u8)t6;
                        u64 m74;
                        if (((v27 >> 2) & 1) != 0) {
                            m74 = r10;
                        } else {
                            u32 t7 = (u32)(t6 & 0x3u);
                            u64 m67;
                            if (t7 != 0x3u) {
                                m67 = r10;
                            } else {
                                u64 v28 = At<u64>((void*)v26, 0x28);
                                u64 l2 = v28;
                                for (;;) {
                                    u64 v29 = At<u64>((void*)l2, 0x0);
                                    if (v29 != 0) {
                                        l2 = v29;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_nn_os((u8*)l2 + 0x78);
                                u64 v30 = At<u64>((void*)l2, 0x30);
                                At<u64>((void*)v26, 0x18) = v30;
                                At<u64>((void*)v26, 0x20) = 0x0;
                                if (!(v30 == 0)) {
                                    At<u64>((void*)v30, 0x20) = v26;
                                }
                                u64 v31 = At<u64>((void*)l2, 0x38);
                                At<void*>((void*)l2, 0x38) = (u8*)v31 + 0x1;
                                u64 v32 = At<u64>((void*)l2, 0x28);
                                if (v32 == 0) {
                                    At<u64>((void*)l2, 0x28) = v26;
                                }
                                u64 v33 = At<u64>((void*)l2, 0x30);
                                if (!((u8*)v33 != (u8*)v30)) {
                                    At<u64>((void*)l2, 0x30) = v26;
                                }
                                u64 r12 = Fn_7100063580(l2);
                                u64 v34 = At<u64>((void*)r12, 0x0);
                                Fn_71001C0B60(v34, (u8*)v26 + 0x38);
                                u64 r14 = Fn_nn_os_4((u64)(u64)(u8*)l2 + 0x78);
                                u32 v35 = (u32)At<u8>((void*)v26, 0x48);
                                u32 t8 = (u32)(v35 | 0x4u);
                                At<u8>((void*)v26, 0x48) = (u8)t8;
                                m67 = r14;
                            }
                            m74 = m67;
                        }
                        m81 = m74;
                    }
                    m88 = m81;
                }
                m250 = m88;
                goto tail11;
            }
            tail8:;
            {
                u32 v36 = (u32)self->mUnk80;
                f32 m115;
                u64 m244;
                if (!(v36 != 0)) {
                    m115 = m92;
                    goto tail12;
                }
                {
                    f32 v37 = self->mUnk78;
                    if (!(v37 > 0.0f)) {
                        m115 = v37;
                        goto tail12;
                    }
                    At<u32>(loc28, 0x10) = 0x0;
                    At<void*>(loc28, 0x0) = (loc28 + 0x38);
                    At<u64>(loc28, 0x8) = (u64)(u64)a1;
                    At<u32>(loc28, 0x34) = 0x0;
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_7100C1D44C;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc20, 0x0) = 0x0;
                    u64 r15 = Fn_71000001EC((u8*)self + 0x8, (loc8 + 0x0), (loc28 + 0x0));
                    u64 v38 = self->mUnk90;
                    u32 v39 = (u32)At<u8>((void*)v38, 0x48);
                    u64 m112;
                    if (((v39 >> 1) & 1) != 0) {
                        m112 = r15;
                    } else {
                        u32 t9 = (u32)(v39 | 0x2u);
                        At<u8>((void*)v38, 0x48) = (u8)t9;
                        u64 m105;
                        if (((v39 >> 2) & 1) != 0) {
                            m105 = r15;
                        } else {
                            u32 t10 = (u32)(t9 & 0x3u);
                            u64 m98;
                            if (t10 != 0x3u) {
                                m98 = r15;
                            } else {
                                u64 v40 = At<u64>((void*)v38, 0x28);
                                u64 l3 = v40;
                                for (;;) {
                                    u64 v41 = At<u64>((void*)l3, 0x0);
                                    if (v41 != 0) {
                                        l3 = v41;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_nn_os((u8*)l3 + 0x78);
                                u64 v42 = At<u64>((void*)l3, 0x30);
                                At<u64>((void*)v38, 0x18) = v42;
                                At<u64>((void*)v38, 0x20) = 0x0;
                                if (!(v42 == 0)) {
                                    At<u64>((void*)v42, 0x20) = v38;
                                }
                                u64 v43 = At<u64>((void*)l3, 0x38);
                                At<void*>((void*)l3, 0x38) = (u8*)v43 + 0x1;
                                u64 v44 = At<u64>((void*)l3, 0x28);
                                if (v44 == 0) {
                                    At<u64>((void*)l3, 0x28) = v38;
                                }
                                u64 v45 = At<u64>((void*)l3, 0x30);
                                if (!((u8*)v45 != (u8*)v42)) {
                                    At<u64>((void*)l3, 0x30) = v38;
                                }
                                u64 r17 = Fn_7100063580(l3);
                                u64 v46 = At<u64>((void*)r17, 0x0);
                                Fn_71001C0B60(v46, (u8*)v38 + 0x38);
                                u64 r19 = Fn_nn_os_4((u64)(u64)(u8*)l3 + 0x78);
                                u32 v47 = (u32)At<u8>((void*)v38, 0x48);
                                u32 t11 = (u32)(v47 | 0x4u);
                                At<u8>((void*)v38, 0x48) = (u8)t11;
                                m98 = r19;
                            }
                            m105 = m98;
                        }
                        m112 = m105;
                    }
                    m244 = m112;
                    goto tail13;
                }
                tail12:;
                {
                    u32 v48 = self->mUnk9A0;
                    u64 m238;
                    if ((u32)(v48 + 0x1u) != 0) {
                        u64 t12 = (u64)((u64)v48 & 0x1FFFFull);
                        u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                        u64 v49 = At<u64>((void*)t14, 0x0);
                        u64 m229;
                        if (v49 == 0) {
                            m229 = (u64)(u64)self;
                        } else {
                            u32 v50 = At<u32>((void*)v49, 0x18);
                            u64 m221;
                            if (v50 != v48) {
                                m221 = (u64)(u64)self;
                            } else {
                                u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                u32 t15 = (u32)(v51 & 0x6u);
                                u64 m213;
                                if (t15 != 0x2u) {
                                    m213 = (u64)(u64)self;
                                } else {
                                    u64 v52 = At<u64>((void*)v49, 0x0);
                                    u64 v53 = At<u64>((void*)v52, 0x10);
                                    u64 r20 = ((u64 (*)(u64, f32))v53)(v49, m115);
                                    u64 m205;
                                    if ((u32)r20 != 0xF66B9100u) {
                                        m205 = r20;
                                    } else {
                                        u64 v54 = At<u64>((void*)v49, 0x20);
                                        u64 v55 = At<u64>((void*)v54, 0xF0);
                                        u64 v56 = (u64)(s32)At<u32>((void*)v54, 0xE8);
                                        u64 m118;
                                        u64 m123;
                                        if ((u32)v56 == 0) {
                                            m118 = v55;
                                            goto tail14;
                                        }
                                        {
                                            u64 t16 = (u64)(v56 << 2);
                                            u64 l4 = v55;
                                            u64 l5 = t16;
                                            for (;;) {
                                                u32 v57 = At<u32>((void*)l4, 0x0);
                                                if (v57 == 0x7DCAF170u) {
                                                    m118 = l4;
                                                    goto tail14;
                                                } else {
                                                    u64 t17 = (u64)(l5 - 0x4ull);
                                                    if (l5 != 0x4ull) {
                                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                                        u64 nl5 = t17;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m123 = (u64)(u64)G_71013CE3C0;
                                            goto tail15;
                                        }
                                        tail14:;
                                        {
                                            u64 t18 = (u64)&((f32*)(v55))[v56];
                                            u64 m119;
                                            if ((u8*)m118 == (u8*)t18) {
                                                m119 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v58 = At<u64>((void*)v54, 0xB0);
                                                u64 t19 = (u64)(m118 - v55);
                                                u64 t20 = (u64)(v58 + t19);
                                                m119 = t20;
                                            }
                                            m123 = m119;
                                        }
                                        tail15:;
                                        u32 v59 = At<u32>((void*)m123, 0x0);
                                        u64 m196;
                                        if ((u32)(v59 + 0x1u) == 0) {
                                            m196 = r20;
                                        } else {
                                            u64 t21 = (u64)((u64)v59 & 0x1FFFFull);
                                            u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
                                            u64 v60 = At<u64>((void*)t23, 0x0);
                                            u64 m188;
                                            if (v60 == 0) {
                                                m188 = r20;
                                            } else {
                                                u32 v61 = At<u32>((void*)v60, 0x18);
                                                u64 m180;
                                                if (v61 != v59) {
                                                    m180 = r20;
                                                } else {
                                                    u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                                                    u32 t24 = (u32)(v62 & 0x6u);
                                                    u64 m172;
                                                    if (t24 != 0x2u) {
                                                        m172 = r20;
                                                    } else {
                                                        u64 v63 = At<u64>((void*)v60, 0x0);
                                                        u64 v64 = At<u64>((void*)v63, 0x10);
                                                        u64 r21 = ((u64 (*)(u64))v64)(v60);
                                                        u64 m164;
                                                        if ((u32)r21 != 0x7DCAF170u) {
                                                            m164 = r21;
                                                        } else {
                                                            u64 v65 = At<u64>((void*)v60, 0x0);
                                                            u64 v66 = At<u64>((void*)v65, 0x10);
                                                            u64 r22 = ((u64 (*)(u64))v66)(v60);
                                                            u64 m156;
                                                            if ((u32)r22 != 0x7DCAF170u) {
                                                                m156 = r22;
                                                            } else {
                                                                u64 v67 = self->mUnk90;
                                                                u32 v68 = (u32)At<u8>((void*)v67, 0x48);
                                                                if (((v68 >> 1) & 1) == 0) {
                                                                    u32 t25 = (u32)(v68 | 0x2u);
                                                                    At<u8>((void*)v67, 0x48) = (u8)t25;
                                                                    if (!(((v68 >> 2) & 1) != 0)) {
                                                                        u32 t26 = (u32)(t25 & 0x3u);
                                                                        if (!(t26 != 0x3u)) {
                                                                            u64 v69 = At<u64>((void*)v67, 0x28);
                                                                            u64 l6 = v69;
                                                                            for (;;) {
                                                                                u64 v70 = At<u64>((void*)l6, 0x0);
                                                                                if (v70 != 0) {
                                                                                    l6 = v70;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                            At<void*>(loc0, 0x0) = (u8*)l6 + 0x78;
                                                                            Fn_nn_os((u8*)l6 + 0x78);
                                                                            u64 v71 = At<u64>((void*)l6, 0x30);
                                                                            At<u64>((void*)v67, 0x18) = v71;
                                                                            At<u64>((void*)v67, 0x20) = 0x0;
                                                                            if (!(v71 == 0)) {
                                                                                At<u64>((void*)v71, 0x20) = v67;
                                                                            }
                                                                            u64 v72 = At<u64>((void*)l6, 0x38);
                                                                            At<void*>((void*)l6, 0x38) = (u8*)v72 + 0x1;
                                                                            u64 v73 = At<u64>((void*)l6, 0x28);
                                                                            if (v73 == 0) {
                                                                                At<u64>((void*)l6, 0x28) = v67;
                                                                            }
                                                                            u64 v74 = At<u64>((void*)l6, 0x30);
                                                                            u64 v75 = At<u64>(loc0, 0x0);
                                                                            if (!((u8*)v74 != (u8*)v71)) {
                                                                                At<u64>((void*)l6, 0x30) = v67;
                                                                            }
                                                                            u64 r24 = Fn_7100063580(l6);
                                                                            u64 v76 = At<u64>((void*)r24, 0x0);
                                                                            Fn_71001C0B60(v76, (u8*)v67 + 0x38);
                                                                            Fn_nn_os_4(v75);
                                                                            u32 v77 = (u32)At<u8>((void*)v67, 0x48);
                                                                            u32 t27 = (u32)(v77 | 0x4u);
                                                                            At<u8>((void*)v67, 0x48) = (u8)t27;
                                                                        }
                                                                    }
                                                                }
                                                                u64 r27 = Fn_Init3C40((loc28 + 0x38), v60);
                                                                m156 = r27;
                                                            }
                                                            m164 = m156;
                                                        }
                                                        m172 = m164;
                                                    }
                                                    m180 = m172;
                                                }
                                                m188 = m180;
                                            }
                                            m196 = m188;
                                        }
                                        m205 = m196;
                                    }
                                    m213 = m205;
                                }
                                m221 = m213;
                            }
                            m229 = m221;
                        }
                        m238 = m229;
                    } else {
                        u64 v78 = self->mUnk90;
                        u32 v79 = (u32)At<u8>((void*)v78, 0x48);
                        if (((v79 >> 1) & 1) != 0) {
                            u32 t28 = (u32)(v79 & 0xFFFFFFFDu);
                            At<u8>((void*)v78, 0x48) = (u8)t28;
                        }
                        m238 = (u64)(u64)self;
                    }
                    m244 = m238;
                }
                tail13:;
                m250 = m244;
            }
            tail11:;
            m256 = m250;
        }
        tail7:;
        m262 = m256;
    }
    tail3:;
    u64 v80 = self->mUnk90;
    u32 v81 = (u32)At<u8>((void*)v80, 0x48);
    if (((v81 >> 1) & 1) != 0) {
        f32 v82 = self->mUnk00;
        f32 v83 = At<f32>(loc28, 0x38);
        f32 t29 = v82 * v83;
        f32 t30 = (t29 < 0.0f) ? 0.0f : t29;
        At<f32>(loc28, 0x38) = t30;
        At<f32>((void*)v80, 0x64) = t30;
        if (!((u64)(u64)((u8*)v80 + 0x64) == (u64)(u64)((loc28 + 0x38)))) {
            u64 v84 = (u64)(s32)At<u32>(loc28, 0x3C);
            u32 m268;
            if ((u32)v84 == 0) {
                m268 = 0x0;
            } else {
                u64 t31 = (u64)(v84 << 4);
                u64 l7 = (u64)(u64)(u8*)v80 + 0x6C;
                u64 l8 = t31;
                u64 l9 = (u64)(u64)(loc28 + 0x40);
                for (;;) {
                    u64 v85 = At<u64>((void*)l9, 0x0);
                    u64 v86 = At<u64>((void*)l9, 0x8);
                    u64 t32 = (u64)(l8 - 0x10ull);
                    At<u64>((void*)l7, 0x0) = v85;
                    At<u64>((void*)l7, 0x8) = v86;
                    if (l8 != 0x10ull) {
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                        u64 nl8 = t32;
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v87 = At<u32>(loc28, 0x3C);
                m268 = v87;
            }
            At<u32>((void*)v80, 0x68) = m268;
        }
        u32 v88 = At<u32>(loc28, 0x90);
        At<u32>((void*)v80, 0xBC) = v88;
        u32 v89 = (u32)At<u8>(loc28, 0x94);
        At<u8>((void*)v80, 0xC0) = (u8)v89;
    }
    return m262;
}
