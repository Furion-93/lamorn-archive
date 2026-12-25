// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A7DD8[] __asm__("g_71013A7DD8");  // "<unknown>"
Floats4f Fn_nn_os(u64) __asm__("_ZN2nn2os9WaitEventEPNS0_9EventTypeE");
void Fn_nn_os_1(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Floats4f Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_3(void*, void*) __asm__("_ZN2nn2os21WaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeE");
void Fn_nn_os_4(u64) __asm__("_ZN2nn2os26BroadcastConditionVariableEPNS0_21ConditionVariableTypeE");
void Fn_nn_os_5(void*) __asm__("_ZN2nn2os11SignalEventEPNS0_9EventTypeE");

struct ObjE71438 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x114];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x20];
    u8 mUnk170;  // 0x170
    u8 mPad171[0x97];
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u8 mPad218[0x30];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u8 mPad258[0x40];
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x164];
    u8 mUnk400;  // 0x400
};

u32 InitE71438(ObjE71438* self, f32 f0);

// 0x7100E71438
u32 InitE71438(ObjE71438* self, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)self->mUnk400;
    if (!(v0 != 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x90;
        At<void*>(frame, 0x10) = (u8*)self + 0x150;
        At<void*>(frame, 0x18) = (u8*)self + 0x158;
        At<void*>(frame, 0x20) = (u8*)self + 0x280;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        for (;;) {
            cont0:;
            u64 v1 = At<u64>(frame, 0x8);
            Floats4f r0 = Fn_nn_os(v1);
            u32 v2 = (u32)self->mUnk400;
            if (v2 != 0) {
                break;
            } else {
                f32 l2 = r0.f0;
                f32 l3 = r0.f1;
                f32 l4 = r0.f2;
                f32 l5 = r0.f3;
                u64 l6 = 0x0;
                for (;;) {
                    u64 v3 = self->mUnk08;
                    At<u32>(frame, 0x3C) = 0xFFFFFFFF;
                    At<u64>(frame, 0x30) = 0xFFFFFFFFFFFFFFFF;
                    At<u32>(frame, 0x28) = 0xFFFFFFFF;
                    At<u32>(frame, 0x2C) = 0xFFFFFFFF;
                    u64 m4;
                    if (v3 == 0) {
                        m4 = l6;
                    } else {
                        Fn_nn_os_1((u8*)self + 0x48);
                        u64 v4 = self->mUnk08;
                        u64 v5 = At<u64>((void*)v4, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x60);
                        u32 r2 = ((u32 (*)(u64, void*, void*, void*, void*))v6)(v4, (frame + 0x3C), (frame + 0x30), (frame + 0x2C), (frame + 0x28));
                        Fn_nn_os_2((u8*)self + 0x48);
                        m4 = (u64)r2;
                    }
                    if ((u32)m4 == 0) {
                        u32 v7 = (u32)self->mUnk170;
                        u32 m18;
                        if (v7 == 0) {
                            u64 v8 = self->mUnk08;
                            u32 m9;
                            if (v8 == 0) {
                                m9 = 0x0;
                            } else {
                                Fn_nn_os_1((u8*)self + 0x48);
                                u64 v9 = self->mUnk08;
                                u32 v10 = At<u32>(frame, 0x3C);
                                u64 v11 = At<u64>(frame, 0x18);
                                u64 v12 = At<u64>((void*)v9, 0x0);
                                u64 v13 = At<u64>((void*)v12, 0x90);
                                u32 r5 = ((u32 (*)(u64, u64, u64))v13)(v9, (u64)v10, v11);
                                Fn_nn_os_2((u8*)self + 0x48);
                                m9 = r5;
                            }
                            u64 v14 = self->mUnk130;
                            if (!(v14 == 0)) {
                                u32 v15 = self->mUnk18;
                                u64 v16 = self->mUnk138;
                                u32 t0 = (u32)((v15 == 0x2u) ? 1 : 0);
                                u64 v17 = At<u64>(frame, 0x10);
                                u64 v18 = At<u64>(frame, 0x18);
                                ((void (*)(u64, u64, u64, u64, void*))v14)(v17, v18, (u64)t0, v16, G_71013A7DD8);
                            }
                            self->mUnk170 = 0x1;
                            m18 = m9;
                        } else {
                            m18 = 0x0;
                        }
                        Fn_nn_os_1((u8*)self + 0x220);
                        u64 m20;
                        for (;;) {
                            u64 v19 = self->mUnk208;
                            if (v19 != 0) {
                                m20 = v19;
                                break;
                            } else {
                                Fn_nn_os_3((u8*)self + 0x240, (u8*)self + 0x220);
                                continue;
                            }
                        }
                        u64 v20 = At<u64>((void*)m20, 0x8);
                        self->mUnk208 = v20;
                        u64 v21 = self->mUnk210;
                        if (!(v21 != m20)) {
                            u64 v22 = At<u64>((void*)m20, 0x0);
                            self->mUnk210 = v22;
                        }
                        u64 v23 = At<u64>(self, 0x218);
                        At<void*>(self, 0x218) = (u8*)v23 - 0x1;
                        u64 v24 = At<u64>((void*)m20, 0x0);
                        if (!(v24 == 0)) {
                            u64 v25 = At<u64>((void*)m20, 0x8);
                            At<u64>((void*)v24, 0x8) = v25;
                        }
                        u64 v26 = At<u64>((void*)m20, 0x8);
                        if (!(v26 == 0)) {
                            u64 v27 = At<u64>((void*)m20, 0x0);
                            At<u64>((void*)v26, 0x0) = v27;
                        }
                        At<u64>((void*)m20, 0x0) = 0x0;
                        At<u64>((void*)m20, 0x8) = 0x0;
                        Fn_nn_os_2((u8*)self + 0x220);
                        u64 v28 = self->mUnk08;
                        u32 v29 = (u32)At<u8>((void*)m20, 0x58);
                        u32 m103;
                        if (((v29 >> 2) & 1) != 0) {
                            u32 m28;
                            if (v28 == 0) {
                                m28 = m18;
                            } else {
                                Fn_nn_os_1((u8*)self + 0x48);
                                u64 v30 = self->mUnk08;
                                u32 v31 = At<u32>(frame, 0x3C);
                                u64 v32 = At<u64>((void*)v30, 0x0);
                                u64 v33 = At<u64>((void*)v32, 0x78);
                                u32 r12 = ((u32 (*)(u64, u64))v33)(v30, (u64)v31);
                                Fn_nn_os_2((u8*)self + 0x48);
                                m28 = r12;
                            }
                            m103 = m28;
                        } else {
                            u32 m35;
                            if (v28 == 0) {
                                m35 = m18;
                            } else {
                                Fn_nn_os_1((u8*)self + 0x48);
                                u64 v34 = self->mUnk08;
                                u32 v35 = At<u32>(frame, 0x3C);
                                u64 v36 = At<u64>((void*)v34, 0x0);
                                u64 v37 = At<u64>((void*)v36, 0x68);
                                u32 r15 = ((u32 (*)(u64, u64, void*))v37)(v34, (u64)v35, (u8*)m20 + 0x10);
                                Fn_nn_os_2((u8*)self + 0x48);
                                m35 = r15;
                            }
                            u32 v38 = At<u32>(frame, 0x2C);
                            u32 m96;
                            if (m35 == 0) {
                                u32 v39 = At<u32>(frame, 0x3C);
                                At<u32>((void*)m20, 0x60) = v39;
                                u32 v40 = self->mUnk298;
                                u32 t1 = (u32)(v40 + 0x1u);
                                self->mUnk298 = t1;
                                u64 v41 = At<u64>(frame, 0x30);
                                At<u32>((void*)m20, 0x58) = v38;
                                At<u32>((void*)m20, 0x5C) = v40;
                                At<u64>((void*)m20, 0x50) = v41;
                                u64 v42 = self->mUnk140;
                                if (!(v42 == 0)) {
                                    u64 v43 = self->mUnk148;
                                    ((void (*)(u64, u64, void*))v42)(m20, v43, G_71013A7DD8);
                                }
                                u32 v44 = self->mUnk18;
                                u32 m55;
                                if (v44 == 0x2u) {
                                    m55 = m35;
                                } else {
                                    u64 v45 = self->mUnk08;
                                    u32 m48;
                                    if (v45 == 0) {
                                        m48 = m35;
                                    } else {
                                        Fn_nn_os_1((u8*)self + 0x48);
                                        u64 v46 = self->mUnk08;
                                        u32 v47 = At<u32>(frame, 0x3C);
                                        u64 v48 = At<u64>((void*)v46, 0x0);
                                        u64 v49 = At<u64>((void*)v48, 0x78);
                                        u32 r19 = ((u32 (*)(u64, u64))v49)(v46, (u64)v47);
                                        Fn_nn_os_2((u8*)self + 0x48);
                                        m48 = r19;
                                    }
                                    m55 = m48;
                                }
                                m96 = m55;
                            } else {
                                u32 m89;
                                if (m35 != 0x100Au) {
                                    m89 = m35;
                                } else {
                                    u32 m82;
                                    if (((v38 >> 2) & 1) == 0) {
                                        m82 = m35;
                                    } else {
                                        u32 v50 = At<u32>(frame, 0x3C);
                                        At<u32>((void*)m20, 0x60) = v50;
                                        u32 v51 = self->mUnk298;
                                        u32 t2 = (u32)(v51 + 0x1u);
                                        self->mUnk298 = t2;
                                        u64 v52 = At<u64>(frame, 0x30);
                                        At<u32>((void*)m20, 0x58) = v38;
                                        At<u32>((void*)m20, 0x5C) = v51;
                                        At<u64>((void*)m20, 0x50) = v52;
                                        u64 v53 = self->mUnk140;
                                        if (!(v53 == 0)) {
                                            u64 v54 = self->mUnk148;
                                            ((void (*)(u64, u64, void*))v53)(m20, v54, G_71013A7DD8);
                                        }
                                        u32 v55 = self->mUnk18;
                                        u32 m75;
                                        if (v55 == 0x2u) {
                                            m75 = m35;
                                        } else {
                                            u64 v56 = self->mUnk08;
                                            u32 m68;
                                            if (v56 == 0) {
                                                m68 = m35;
                                            } else {
                                                Fn_nn_os_1((u8*)self + 0x48);
                                                u64 v57 = self->mUnk08;
                                                u32 v58 = At<u32>(frame, 0x3C);
                                                u64 v59 = At<u64>((void*)v57, 0x0);
                                                u64 v60 = At<u64>((void*)v59, 0x78);
                                                u32 r23 = ((u32 (*)(u64, u64))v60)(v57, (u64)v58);
                                                Fn_nn_os_2((u8*)self + 0x48);
                                                m68 = r23;
                                            }
                                            m75 = m68;
                                        }
                                        m82 = m75;
                                    }
                                    m89 = m82;
                                }
                                m96 = m89;
                            }
                            m103 = m96;
                        }
                        u32 v61 = At<u32>((void*)m20, 0x58);
                        Fn_nn_os_1((u8*)self + 0x260);
                        u64 v62 = self->mUnk250;
                        At<u64>((void*)m20, 0x0) = v62;
                        if (!(v62 == 0)) {
                            At<u64>((void*)v62, 0x8) = m20;
                        }
                        At<u64>((void*)m20, 0x8) = 0x0;
                        u64 v63 = At<u64>(self, 0x258);
                        At<void*>(self, 0x258) = (u8*)v63 + 0x1;
                        u64 v64 = self->mUnk248;
                        if (!(v64 != 0)) {
                            self->mUnk248 = m20;
                        }
                        u64 v65 = self->mUnk250;
                        if (!(v65 != v62)) {
                            self->mUnk250 = m20;
                        }
                        u64 v66 = At<u64>(frame, 0x20);
                        Fn_nn_os_4(v66);
                        Floats4f r27 = Fn_nn_os_2((u8*)self + 0x260);
                        u32 v67 = At<u32>(frame, 0x28);
                        if (((s32)v67 < (s32)0x1u) || (!(((v61 >> 2) & 1) == 0))) {
                            if (((v61 >> 2) & 1) != 0) {
                                goto brk0;
                            } else {
                                u32 v68 = (u32)self->mUnk400;
                                if (v68 == 0) {
                                    f32 nl0 = r27.f0;
                                    u64 nl1 = 0x0;
                                    l0 = nl0;
                                    l1 = nl1;
                                    goto cont0;
                                } else {
                                    goto brk0;
                                }
                            }
                        } else {
                            f32 nl2 = r27.f0;
                            f32 nl3 = r27.f1;
                            f32 nl4 = r27.f2;
                            f32 nl5 = r27.f3;
                            u64 nl6 = (u64)m103;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        }
                    } else {
                        u32 v70 = At<u32>(frame, 0x28);
                        if ((s32)v70 >= (s32)0x1u) {
                            l6 = m4;
                            continue;
                        } else {
                            u32 v71 = (u32)self->mUnk400;
                            if (v71 == 0) {
                                goto cont0;
                            } else {
                                goto brk0;
                            }
                        }
                    }
                }
            }
        }
        brk0:;
    }
    Fn_nn_os_5((u8*)self + 0x108);
    return 0x0;
}
