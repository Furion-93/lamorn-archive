// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj50AB44 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init50AB44(Obj50AB44* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x710050AB44
u64 Init50AB44(Obj50AB44* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m122;
    if (t0 != 0xD8u) {
        m122 = (u64)(u64)self;
    } else {
        u64 m115;
        if ((u32)a3 != 0) {
            u64 m56;
            if ((u32)a3 != 0x1u) {
                m56 = (u64)(u64)self;
            } else {
                u64 v1 = At<u64>(a2, 0x20);
                At<u8>(frame, 0x9C) = 0x1;
                u32 v2 = At<u32>(a2, 0x18);
                At<u32>(frame, 0x68) = v2;
                u64 v3 = At<u64>((void*)v1, 0x38);
                Fn_memcpy((frame + 0x6C), v3, 0x30);
                u64 v4 = self->mUnk20;
                At<u8>(frame, 0x64) = 0x1;
                u32 v5 = self->mUnk18;
                At<u32>(frame, 0x30) = v5;
                u64 v6 = At<u64>((void*)v4, 0x38);
                Fn_memcpy((frame + 0x34), v6, 0x30);
                u64 v7 = self->mUnk30;
                u32 v8 = At<u32>(a4, 0x0);
                u32 v9 = At<u32>((void*)v7, 0x30);
                if (!(v8 != v9)) {
                    Fn_SendStateFrom(self, 0xDACE7450, a1, (frame + 0x68));
                    Fn_SendStateFrom(self, 0x7C41FCCC, a1, (frame + 0x30));
                }
                u64 v10 = self->mUnk10;
                At<void*>(frame, 0x20) = (u8*)v10 + 0x20;
                At<u64>(frame, 0x28) = 0xA62A133D984261DA;
                Pair2 p4 = Fn_FindEntry50B01C((frame + 0x20));
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 v11 = At<u64>(frame, 0x20);
                At<u64>(frame, 0x10) = r4;
                At<u64>(frame, 0x18) = y4;
                u64 v12 = At<u64>((void*)v11, 0x18);
                u64 v13 = (u64)(s32)At<u32>((void*)v11, 0x10);
                u64 t1 = (u64)(v12 + (v13 << 6));
                if (t1 != y4) {
                    u64 v14 = (u64)Got_7101822E08;
                    u64 l0 = y4;
                    for (;;) {
                        u64 v15 = At<u64>((void*)l0, 0x20);
                        u32 v16 = At<u32>(a4, 0x0);
                        u32 v17 = At<u32>((void*)v15, 0x8);
                        if (!(v16 != v17)) {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v14;
                            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_FireConnection(self, a1, l0, (frame + 0x0), (frame + 0x68));
                            u64 v18 = At<u64>(frame, 0x8);
                            u32 m9;
                            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m9 = t7;
                            if ((s32)m9 <= (s32)0x0u) {
                                u64 v19 = At<u64>(frame, 0x8);
                                u64 v20 = At<u64>((void*)v19, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x8);
                                ((void (*)(u64))v21)(v19);
                            }
                        }
                        Pair2 p7 = Fn_FilteredIterator_Next((frame + 0x10));
                        u64 y7 = p7.y;
                        u64 v22 = At<u64>(frame, 0x18);
                        if (v22 == t1) {
                            break;
                        } else {
                            l0 = v22;
                            continue;
                        }
                    }
                }
                u64 v23 = self->mUnk10;
                At<void*>(frame, 0x20) = (u8*)v23 + 0x20;
                At<u64>(frame, 0x28) = 0xA62A133DC5CE08D2;
                Pair2 p8 = Fn_FindEntry50B01C((frame + 0x20));
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                u64 v24 = At<u64>(frame, 0x20);
                At<u64>(frame, 0x10) = r8;
                At<u64>(frame, 0x18) = y8;
                u64 v25 = At<u64>((void*)v24, 0x18);
                u64 v26 = (u64)(s32)At<u32>((void*)v24, 0x10);
                u64 t10 = (u64)(v25 + (v26 << 6));
                u64 m50;
                if (t10 == y8) {
                    m50 = r8;
                } else {
                    u64 v27 = (u64)Got_7101822E08;
                    u64 m43;
                    u64 l1 = y8;
                    for (;;) {
                        u64 v28 = At<u64>((void*)l1, 0x20);
                        u32 v29 = At<u32>(a4, 0x0);
                        u32 v30 = At<u32>((void*)v28, 0x8);
                        if (!(v29 != v30)) {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v27;
                            __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_FireConnection(self, a1, l1, (frame + 0x0), (frame + 0x30));
                            u64 v31 = At<u64>(frame, 0x8);
                            u32 m32;
                            u32 t16 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m32 = t16;
                            if ((s32)m32 <= (s32)0x0u) {
                                u64 v32 = At<u64>(frame, 0x8);  // warm 300
                                u64 v33 = At<u64>((void*)v32, 0x0);  // warm 300
                                u64 v34 = At<u64>((void*)v33, 0x8);  // warm 300
                                ((void (*)(u64))v34)(v32);  // warm 300
                            }
                        }
                        u64 r11 = ((u64 (*)(void*, u64, u64))Fn_FilteredIterator_Next)((frame + 0x10), JUNK_X(1), JUNK_X(2));
                        u64 v35 = At<u64>(frame, 0x18);
                        if (v35 == t10) {
                            m43 = r11;
                            break;
                        } else {
                            l1 = v35;
                            continue;
                        }
                    }
                    m50 = m43;
                }
                m56 = m50;
            }
            m115 = m56;
        } else {
            u64 v36 = At<u64>(a2, 0x20);
            At<u8>(frame, 0x9C) = 0x1;
            u32 v37 = At<u32>(a2, 0x18);
            At<u32>(frame, 0x68) = v37;
            u64 v38 = At<u64>((void*)v36, 0x38);
            Fn_memcpy((frame + 0x6C), v38, 0x30);
            u64 v39 = self->mUnk20;
            At<u8>(frame, 0x64) = 0x1;
            u32 v40 = self->mUnk18;
            At<u32>(frame, 0x30) = v40;
            u64 v41 = At<u64>((void*)v39, 0x38);
            Fn_memcpy((frame + 0x34), v41, 0x30);
            u64 v42 = self->mUnk30;
            u32 v43 = At<u32>(a4, 0x0);
            u32 v44 = At<u32>((void*)v42, 0x30);
            if (!(v43 != v44)) {
                Fn_SendStateFrom(self, 0x890100BB, a1, (frame + 0x68));
                Fn_SendStateFrom(self, 0x9362196C, a1, (frame + 0x30));
            }
            u64 v45 = self->mUnk10;
            At<void*>(frame, 0x20) = (u8*)v45 + 0x20;
            At<u64>(frame, 0x28) = 0xA62A133D83EA2A59;
            Pair2 p16 = Fn_FindEntry50B01C((frame + 0x20));
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            u64 v46 = At<u64>(frame, 0x20);
            At<u64>(frame, 0x10) = r16;
            At<u64>(frame, 0x18) = y16;
            u64 v47 = At<u64>((void*)v46, 0x18);
            u64 v48 = (u64)(s32)At<u32>((void*)v46, 0x10);
            u64 t19 = (u64)(v47 + (v48 << 6));
            if (t19 != y16) {
                u64 v49 = (u64)Got_7101822E08;
                u64 l2 = y16;
                for (;;) {
                    u64 v50 = At<u64>((void*)l2, 0x20);
                    u32 v51 = At<u32>(a4, 0x0);
                    u32 v52 = At<u32>((void*)v50, 0x8);
                    if (!(v51 != v52)) {
                        At<u64>(frame, 0x0) = 0x0;
                        At<u64>(frame, 0x8) = v49;
                        __atomic_add_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        Fn_FireConnection(self, a1, l2, (frame + 0x0), (frame + 0x68));
                        u64 v53 = At<u64>(frame, 0x8);
                        u32 m68;
                        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m68 = t25;
                        if ((s32)m68 <= (s32)0x0u) {
                            u64 v54 = At<u64>(frame, 0x8);
                            u64 v55 = At<u64>((void*)v54, 0x0);
                            u64 v56 = At<u64>((void*)v55, 0x8);
                            ((void (*)(u64))v56)(v54);
                        }
                    }
                    Pair2 p19 = Fn_FilteredIterator_Next((frame + 0x10));
                    u64 y19 = p19.y;
                    u64 v57 = At<u64>(frame, 0x18);
                    if (v57 == t19) {
                        break;
                    } else {
                        l2 = v57;
                        continue;
                    }
                }
            }
            u64 v58 = self->mUnk10;
            At<void*>(frame, 0x20) = (u8*)v58 + 0x20;
            At<u64>(frame, 0x28) = 0xA62A133DEC238E42;
            Pair2 p20 = Fn_FindEntry50B01C((frame + 0x20));
            u64 r20 = p20.x;
            u64 y20 = p20.y;
            u64 v59 = At<u64>(frame, 0x20);
            At<u64>(frame, 0x10) = r20;
            At<u64>(frame, 0x18) = y20;
            u64 v60 = At<u64>((void*)v59, 0x18);
            u64 v61 = (u64)(s32)At<u32>((void*)v59, 0x10);
            u64 t28 = (u64)(v60 + (v61 << 6));
            u64 m109;
            if (t28 != y20) {
                u64 v62 = (u64)Got_7101822E08;
                u64 m102;
                u64 l3 = y20;
                for (;;) {
                    u64 v63 = At<u64>((void*)l3, 0x20);
                    u32 v64 = At<u32>(a4, 0x0);
                    u32 v65 = At<u32>((void*)v63, 0x8);
                    if (!(v64 != v65)) {
                        At<u64>(frame, 0x0) = 0x0;
                        At<u64>(frame, 0x8) = v62;
                        __atomic_add_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        Fn_FireConnection(self, a1, l3, (frame + 0x0), (frame + 0x30));
                        u64 v66 = At<u64>(frame, 0x8);
                        u32 m91;
                        u32 t34 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m91 = t34;
                        if ((s32)m91 <= (s32)0x0u) {
                            u64 v67 = At<u64>(frame, 0x8);
                            u64 v68 = At<u64>((void*)v67, 0x0);
                            u64 v69 = At<u64>((void*)v68, 0x8);
                            ((void (*)(u64))v69)(v67);
                        }
                    }
                    u64 r23 = ((u64 (*)(void*, u64, u64))Fn_FilteredIterator_Next)((frame + 0x10), JUNK_X(1), JUNK_X(2));
                    u64 v70 = At<u64>(frame, 0x18);
                    if (v70 == t28) {
                        m102 = r23;
                        break;
                    } else {
                        l3 = v70;
                        continue;
                    }
                }
                m109 = m102;
            } else {
                m109 = r20;
            }
            m115 = m109;
        }
        m122 = m115;
    }
    return m122;
}
