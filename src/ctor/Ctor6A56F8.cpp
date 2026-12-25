// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
u64 Fn_71006A5A74(void*, u64, u64) __asm__("Fn_71006A5A74");
u64 Fn_71006A5B30(u64, u64) __asm__("Fn_71006A5B30");
u64 Fn_Add6A5C14(u64, u64, u64) __asm__("_Z9Add6A5C14P11Owner6A5C14ib");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj6A56F8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x48];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x38];
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u8 mUnk160;  // 0x160
    u8 mPad161[0x7];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u8 mPad178[0x4];
    u8 mUnk17C;  // 0x17C
    u8 mPad17D[0x3];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x4];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x10];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
};

u64 Init6A56F8(Obj6A56F8* self, u8* a1);

// 0x71006A56F8
u64 Init6A56F8(Obj6A56F8* self, u8* a1) {
    u64 v0 = self->mUnk118;
    u32 v1 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v1 & 0xF8u);
    u64 m26;
    if (v0 == 0) {
        m26 = (u64)(u64)self;
    } else {
        u32 v2 = (u32)At<u8>((void*)v0, 0x48);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u32 t2 = (u32)(((u32)(v2 & 0x2u) == 0) ? 1 : 0);
        u32 t3 = (u32)(t1 ^ t2);
        u64 m19;
        if (((t3 >> 0) & 1) == 0) {
            u32 t4 = (u32)(v2 & 0xFFFFFFFDu);  // warm 1
            u32 t5 = (u32)((t0 == 0xD8u) ? 1 : 0);  // warm 1
            u32 t6 = (u32)(t4 | (t5 << 1));  // warm 1
            At<u8>((void*)v0, 0x48) = (u8)t6;  // warm 1
            u64 m12;  // warm 1
            if (((v2 >> 2) & 1) != 0) {  // warm 1
                m12 = (u64)(u64)self;  // warm 1
            } else {
                u32 t7 = (u32)(t6 & 0x3u);  // cold
                u64 m5;  // cold
                if (t7 != 0x3u) {  // cold
                    m5 = (u64)(u64)self;  // cold
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x28);  // cold
                    u64 l0 = v3;  // cold
                    for (;;) {  // cold
                        u64 v4 = At<u64>((void*)l0, 0x0);  // cold
                        if (v4 != 0) {  // cold
                            l0 = v4;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_nn_os((u8*)l0 + 0x78);  // cold
                    u64 v5 = At<u64>((void*)l0, 0x30);  // cold
                    At<u64>((void*)v0, 0x18) = v5;  // cold
                    At<u64>((void*)v0, 0x20) = 0x0;  // cold
                    if (!(v5 == 0)) {  // cold
                        At<u64>((void*)v5, 0x20) = v0;  // cold
                    }
                    u64 v6 = At<u64>((void*)l0, 0x38);  // cold
                    At<void*>((void*)l0, 0x38) = (u8*)v6 + 0x1;  // cold
                    u64 v7 = At<u64>((void*)l0, 0x28);  // cold
                    if (v7 == 0) {  // cold
                        At<u64>((void*)l0, 0x28) = v0;  // cold
                    }
                    u64 v8 = At<u64>((void*)l0, 0x30);  // cold
                    if (!(v8 != v5)) {  // cold
                        At<u64>((void*)l0, 0x30) = v0;  // cold
                    }
                    u64 r1 = Fn_7100063580(l0);  // cold
                    u64 v9 = At<u64>((void*)r1, 0x0);  // cold
                    Fn_71001C0B60(v9, (u8*)v0 + 0x38);  // cold
                    u64 r3 = Fn_nn_os_3((u8*)l0 + 0x78);  // cold
                    u32 v10 = (u32)At<u8>((void*)v0, 0x48);  // cold
                    u32 t8 = (u32)(v10 | 0x4u);  // cold
                    At<u8>((void*)v0, 0x48) = (u8)t8;  // cold
                    m5 = r3;  // cold
                }
                m12 = m5;  // cold
            }
            m19 = m12;  // cold
        } else {
            m19 = (u64)(u64)self;
        }
        m26 = m19;
    }
    u64 v11 = At<u64>(a1, 0x6F02B8);
    u64 m35;
    u64 m33;
    if (v11 == 0) {
        u64 r4 = Fn_710017316C(a1);  // cold
        u64 v12 = At<u64>(a1, 0x6F02B8);  // cold
        m35 = v12;  // cold
        m33 = r4;  // cold
    } else {
        m35 = v11;
        m33 = m26;
    }
    u32 v13 = self->mUnk158;
    u64 m84;
    u64 m82;
    if ((u32)(v13 + 0x1u) == 0) {
        u64 m42;
        u64 m40;
        if (m35 == 0) {
            u64 r5 = Fn_710017316C(a1);  // cold
            u64 v14 = At<u64>(a1, 0x6F02B8);  // cold
            m42 = v14;  // cold
            m40 = r5;  // cold
        } else {
            m42 = m35;
            m40 = m33;
        }
        m84 = m42;
        m82 = m40;
    } else {
        u64 t9 = (u64)((u64)v13 & 0x7FFull);
        u64 t10 = (u64)&((u64*)(m35))[t9];
        u64 v15 = At<u64>((void*)t10, 0x10);
        u64 m77;
        u64 m75;
        if (v15 == 0) {
            m77 = m35;
            m75 = m33;
        } else {
            u32 v16 = At<u32>((void*)v15, 0x0);
            u64 m70;
            u64 m68;
            if (v16 != v13) {
                m70 = m35;
                m68 = m33;
            } else {
                u32 v17 = At<u32>((void*)v15, 0x10);
                u64 m63;
                u64 m61;
                if (v17 == 0x2u) {
                    m63 = m35;
                    m61 = m33;
                } else {
                    u32 t11 = (u32)((t0 == 0xD8u) ? 1 : 0);
                    u64 m56;
                    u64 m54;
                    if (v17 == t11) {
                        m56 = m35;
                        m54 = m33;
                    } else {
                        u64 v18 = At<u64>((void*)v15, 0x18);
                        At<u32>((void*)v15, 0x10) = t11;
                        u64 t12 = (u64)(v18 | 0x4000000ull);
                        At<u64>((void*)v15, 0x18) = t12;
                        u64 v19 = At<u64>(a1, 0x6F02B8);
                        u64 m49;
                        u64 m47;
                        if (v19 == 0) {
                            u64 r6 = Fn_710017316C(a1);  // cold
                            u64 v20 = At<u64>(a1, 0x6F02B8);  // cold
                            m49 = v20;  // cold
                            m47 = r6;  // cold
                        } else {
                            m49 = v19;
                            m47 = m33;
                        }
                        m56 = m49;
                        m54 = m47;
                    }
                    m63 = m56;
                    m61 = m54;
                }
                m70 = m63;
                m68 = m61;
            }
            m77 = m70;
            m75 = m68;
        }
        m84 = m77;
        m82 = m75;
    }
    u32 v21 = self->mUnk15C;
    if (!((u32)(v21 + 0x1u) == 0)) {
        u64 t13 = (u64)((u64)v21 & 0x7FFull);
        u64 t14 = (u64)&((u64*)(m84))[t13];
        u64 v22 = At<u64>((void*)t14, 0x10);
        if (!(v22 == 0)) {
            u32 v23 = At<u32>((void*)v22, 0x0);
            if (!(v23 != v21)) {
                u32 v24 = At<u32>((void*)v22, 0x10);
                if (!(v24 == 0x2u)) {
                    u32 v25 = (u32)self->mUnk17C;
                    u32 t15 = (u32)(((t0 == 0xD8u) ? v25 != 0x0u : 0) ? 1 : 0);
                    if (!(v24 == t15)) {
                        u64 v26 = At<u64>((void*)v22, 0x18);
                        At<u32>((void*)v22, 0x10) = t15;
                        u64 t16 = (u64)(v26 | 0x4000000ull);
                        At<u64>((void*)v22, 0x18) = t16;
                    }
                }
            }
        }
    }
    u64 v27 = (u64)(s32)self->mUnk180;
    u64 m105;
    if ((u32)v27 != 0) {
        u64 v28 = self->mUnk188;  // cold
        u64 t17 = (u64)(v27 << 3);  // cold
        u64 m98;  // cold
        u64 l1 = m82;  // cold
        u64 l2 = v28;  // cold
        u64 l3 = t17;  // cold
        for (;;) {  // cold
            u64 v29 = At<u64>((void*)l2, 0x0);  // cold
            u32 t18 = (u32)((t0 == 0xD8u) ? 1 : 0);  // cold
            u64 r7 = Fn_71006A5B30(v29, (u64)t18);  // cold
            u64 t19 = (u64)(l3 - 0x8ull);  // cold
            if (l3 == 0x8ull) {  // cold
                m98 = r7;  // cold
                break;
            } else {
                u64 nl1 = r7;  // cold
                u64 nl2 = (u64)((u64)l2 + 0x8);  // cold
                u64 nl3 = t19;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;
            }
        }
        m105 = m98;  // cold
    } else {
        m105 = m82;
    }
    u64 v30 = At<u64>(a1, 0x6F0280);
    u64 v31 = At<u64>((void*)v30, 0x40);
    u64 m125;
    if (v31 == 0) {
        m125 = m105;
    } else {
        u64 v32 = (u64)(s32)self->mUnk168;
        u64 m118;
        if ((u32)v32 != 0) {
            u64 v33 = self->mUnk170;  // cold
            u64 t20 = (u64)(v32 << 2);  // cold
            u64 m111;  // cold
            u64 l4 = m105;  // cold
            u64 l5 = v33;  // cold
            u64 l6 = t20;  // cold
            for (;;) {  // cold
                u32 v34 = At<u32>((void*)l5, 0x0);  // cold
                u32 t21 = (u32)((t0 == 0xD8u) ? 1 : 0);  // cold
                u64 r8 = Fn_Add6A5C14(v31, (u64)v34, (u64)t21);  // cold
                u64 t22 = (u64)(l6 - 0x4ull);  // cold
                if (l6 == 0x4ull) {  // cold
                    m111 = r8;  // cold
                    break;
                } else {
                    u64 nl4 = r8;  // cold
                    u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                    u64 nl6 = t22;  // cold
                    l4 = nl4;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    continue;
                }
            }
            m118 = m111;  // cold
        } else {
            m118 = m105;
        }
        m125 = m118;
    }
    u32 v35 = (u32)self->mUnk160;
    u64 m146;
    if (t0 == 0xD8u) {
        u64 m132;  // cold
        if (v35 != 0) {  // cold
            m132 = m125;  // cold
        } else {
            u64 v36 = self->mUnk20;  // cold
            u64 v37 = At<u64>((void*)v36, 0x90);  // cold
            u64 v38 = At<u64>((void*)v37, 0x88);  // cold
            u64 v39 = At<u64>((void*)v38, 0x38);  // cold
            u64 v40 = At<u64>((void*)v39, 0x90);  // cold
            u64 v41 = At<u64>((void*)v40, 0x0);  // cold
            u64 v42 = At<u64>((void*)v41, 0x30);  // cold
            u64 r9 = ((u64 (*)(u64, void*, void*, u64))v42)(v40, (u8*)a1 + 0x38, self, 0x0);  // cold
            self->mUnk160 = 0x1;  // cold
            m132 = r9;  // cold
        }
        m146 = m132;  // cold
    } else {
        u64 m139;
        if (v35 == 0) {
            m139 = m125;
        } else {
            u64 v43 = self->mUnk20;
            u64 v44 = At<u64>((void*)v43, 0x90);
            u64 v45 = At<u64>((void*)v44, 0x88);
            u64 v46 = At<u64>((void*)v45, 0x38);
            u64 v47 = At<u64>((void*)v46, 0x90);
            u64 v48 = At<u64>((void*)v47, 0x0);
            u64 v49 = At<u64>((void*)v48, 0x38);
            u64 r10 = ((u64 (*)(u64, void*))v49)(v47, self);
            self->mUnk160 = 0x0;
            m139 = r10;
        }
        m146 = m139;
    }
    u64 v50 = (u64)(s32)self->mUnk1A0;
    if ((u32)v50 != 0) {
        u64 v51 = self->mUnk1A8;  // cold
        u64 t23 = (u64)(v50 << 8);  // cold
        u64 t24 = (u64)(t23 - (v50 << 4));  // cold
        u64 l7 = m146;  // cold
        u64 l8 = v51;  // cold
        u64 l9 = t24;  // cold
        for (;;) {  // cold
            u32 t25 = (u32)((t0 == 0xD8u) ? 1 : 0);  // cold
            u64 r11 = Fn_71006A5A74(self, l8, (u64)t25);  // cold
            u64 t26 = (u64)(l9 - 0xF0ull);  // cold
            if (l9 == 0xF0ull) {  // cold
                break;
            } else {
                u64 nl7 = r11;  // cold
                u64 nl8 = (u64)((u64)l8 + 0xF0);  // cold
                u64 nl9 = t26;  // cold
                l7 = nl7;  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                continue;
            }
        }
    }
    u64 v52 = self->mUnk48;
    if (!(v52 == 0)) {
        u64 v53 = At<u64>((void*)v52, 0x0);
        u32 t27 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v54 = At<u64>((void*)v53, 0x10);
        ((void (*)(u64, void*, u64))v54)(v52, (u8*)self + 0x40, (u64)t27);
    }
    u64 v55 = self->mUnk88;
    if (!(v55 == 0)) {
        u64 v56 = At<u64>((void*)v55, 0x0);
        u32 t28 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v57 = At<u64>((void*)v56, 0x10);
        ((void (*)(u64, void*, u64))v57)(v55, (u8*)self + 0x80, (u64)t28);
    }
    u64 v58 = self->mUnkC8;
    if (v58 == 0) {
        return v58;  // cold
    } else {
        u64 v59 = At<u64>((void*)v58, 0x0);
        u32 t29 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v60 = At<u64>((void*)v59, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v60)(v58, (u8*)self + 0xC0, (u64)t29, v60);
    }
}
