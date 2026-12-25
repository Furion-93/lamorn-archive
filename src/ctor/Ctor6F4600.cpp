// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 6 to Fn_7100268CC8; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710194DECC[] __asm__("g_710194DECC") __attribute__((aligned(4)));
extern u8 G_710194FB70[] __asm__("g_710194FB70") __attribute__((aligned(8)));
extern u8 G_710194FB78[] __asm__("g_710194FB78") __attribute__((aligned(8)));
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
Pair2 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
void Fn_7100268CC8(void*, u32, u32, void*, u64, void*, void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
void Fn_7100370D30(u64, void*, u64) __asm__("_ZN17GameVariableTable10SetMaximumERK15GameVariableRefi");
Floats2f Fn_71006F4B64(void*, void*, u32) __asm__("Fn_71006F4B64");
void Fn_71006F4EE4(u64, void*, void*, u32, u64, f32) __asm__("_Z13AddToVariableP17GameVariableTablePhRK15GameVariableRef10ShowChangePvf");
Pair2 Fn_71006F50AC(void*, void*) __asm__("Fn_71006F50AC");
Pair2 Fn_EventPoster_Post(void*, u32, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
u64 Fn_FindRoundedValue4DB13C(u64, void*, f32, f32) __asm__("_ZNK17GameVariableTable10GetMaximumERK15GameVariableRef");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj6F4600 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    f32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
    u8 mPad150[0xA4];
    u32 mUnk1F4;  // 0x1F4
    u8 mPad1F8[0x4];
    u8 mUnk1FC;  // 0x1FC
    u8 mUnk1FD;  // 0x1FD
};

u64 Fn_71006F4600(Obj6F4600* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006F4600");

// 0x71006F4600
u64 Fn_71006F4600(Obj6F4600* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xCA0];
    u64 v0 = (u64)Got_7101822E08;
    u32 v1 = self->mUnk1F4;
    u32 v2 = At<u32>(G_710194FB78, 0xC);
    At<u8>(frame, 0xA4) = 0x0;
    At<u32>(frame, 0x70) = v1;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v3 = self->mUnk10;
    u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x30);
    if (!((u32)v4 == 0)) {
        u64 v5 = At<u64>((void*)v3, 0x38);
        u64 t4 = (u64)(v4 << 6);
        u64 l11 = v5;
        u64 l12 = t4;
        for (;;) {
            u32 v6 = At<u32>((void*)l11, 0x0);
            if (v6 == v2) {
                Pair2 p0 = Fn_FireConnection(self, a1, l11, (frame + 0x38), (frame + 0x70));
                u64 y0 = p0.y;
            }
            u64 t5 = (u64)(l12 - 0x40ull);
            if (l12 != 0x40ull) {
                u64 nl11 = (u64)((u64)l11 + 0x40);
                u64 nl12 = t5;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
    }
    ReleaseRefAt((u8*)frame + 0x40);
    self->mUnk1F4 = (u32)a2;
    void* m30;
    u64 m31;
    if ((u32)a3 == 0x1u) {
        u64 t10 = (u64)(a1) + 0x6F0268ull;  // warm 1
        u64 v11 = At<u64>((void*)t10, 0x0);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x20);  // warm 1
        u64 m29;  // warm 1
        if (v12 == 0) {  // warm 1
            m29 = a2;  // warm 1
        } else {
            u32 v13 = At<u32>((void*)v12, 0x18);  // warm 2
            self->mUnk1F4 = v13;  // warm 2
            m29 = (u64)v13;  // warm 2
        }
        m30 = a1;  // warm 3
        m31 = m29;  // warm 3
    } else {
        m30 = a1;
        m31 = a2;
    }
    At<u8>(frame, 0xC3C) = 0x0;
    u32 v14 = self->mUnk18;
    u64 v15 = self->mUnk20;
    u64 v16 = self->mUnk30;
    u64 v17 = At<u64>((void*)v15, 0x90);
    u64 v18 = At<u64>((void*)v15, 0x38);
    u32 v19 = At<u32>((void*)v17, 0xC);
    At<u8>(frame, 0xC28) = 0x0;
    At<u8>(frame, 0x68) = 0x0;
    At<u8>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0xFFFFFFFF;
    At<u64>(frame, 0x0) = (u64)(u32)m31;
    At<void*>(frame, 0x10) = (frame + 0x70);
    At<void*>(frame, 0x18) = (frame + 0x38);
    Fn_7100268CC8(m30, (u64)v14, (u64)v19, (u8*)v17 + 0x10, v18, (u8*)v18 + 0x30, (u8*)v16 + 0x20, (frame + 0xC34), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
    u32 v20 = (u32)At<u8>(frame, 0x68);
    if (v20 != 0) {
        Fn_710029F348((frame + 0x38));  // warm 4
    }
    u32 v21 = (u32)At<u8>(frame, 0xC28);
    if (v21 != 0) {
        u64 v22 = At<u64>(frame, 0xBA8);  // warm 5
        Fn_Free(v22);  // warm 5
        u64 v23 = At<u64>(frame, 0xA80);  // warm 5
        Fn_Free(v23);  // warm 5
        u32 v24 = (u32)At<u8>(frame, 0x9C0);  // warm 5
        if (v24 != 0) {  // warm 5
            Fn_b5_Object301C94((frame + 0x518));  // warm 5
        }
        Fn_b5_Object301C94((frame + 0x70));  // warm 6
    }
    Floats2f r8 = Fn_71006F4B64(self, m30, 0x0);
    u64 v25 = self->mUnk30;
    u64 v26 = At<u64>((void*)v25, 0x8);
    u64 v27 = At<u64>((void*)v25, 0x10);
    u32 v28 = At<u32>((void*)v25, 0x18);
    u32 v29 = At<u32>((void*)v25, 0x148);
    At<u32>(frame, 0x80) = v28;
    At<u64>(frame, 0x70) = v26;
    At<u64>(frame, 0x78) = v27;
    u64 v30 = At<u64>((void*)m30, 0x10);
    u64 v31 = At<u64>((void*)v30, 0x8);
    u64 t11 = (u64)((u8*)v31) + 0x7F5F0ull;
    u64 v32 = At<u64>((void*)t11, 0x0);
    u32 v33 = At<u32>((void*)v25, 0x140);
    u64 m48;
    if (v33 != 0) {
        u64 r9 = Fn_FindRoundedValue4DB13C(v32, (frame + 0x70), r8.f0, r8.f1);  // warm 7
        u64 v34 = self->mUnk30;  // warm 7
        u32 v35 = At<u32>((void*)v34, 0x140);  // warm 7
        u32 t12 = (u32)(v35 + (u32)r9);  // warm 7
        Fn_7100370D30(v32, (frame + 0x70), (u64)t12);  // warm 7
        u64 v36 = self->mUnk30;  // warm 7
        m48 = v36;  // warm 7
    } else {
        m48 = v25;
    }
    f32 t13 = (f32)(s32)v29;
    u32 v37 = At<u32>((void*)m48, 0x198);
    u64 v38 = self->mUnk20;
    u64 v39 = At<u64>((void*)v38, 0x38);
    Fn_71006F4EE4(v32, m30, (frame + 0x70), (u64)v37, v39, t13);
    u64 v40 = self->mUnk30;
    f32 v41 = At<f32>((void*)v40, 0x14C);
    u64 m93;
    if (!(v41 <= 0.0f)) {
        Fn_71006F4B64(self, m30, 0x1);  // warm 1
        Pair2 p13 = Fn_71006F50AC(self, m30);  // warm 1
        u64 r13 = p13.x;  // warm 1
        u64 y13 = p13.y;  // warm 1
        u64 v42 = self->mUnk30;  // warm 1
        f32 v43 = At<f32>((void*)v42, 0x14C);  // warm 1
        self->mUnk14C = 0x0;  // warm 1
        self->mUnk148 = v43;  // warm 1
        m93 = r13;  // warm 1
    } else {
        self->mUnk1FC = 0x1;
        u32 v44 = (u32)self->mUnk1FD;
        u64 m86;
        if (v44 == 0) {
            At<u64>(frame, 0x70) = 0x0;  // warm 9
            At<u64>(frame, 0x78) = v0;  // warm 9
            u32 v45 = At<u32>(G_710194DECC, 0);  // warm 9
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 9
            Pair2 p14 = Fn_EventPoster_Post(self, (u64)v45, (frame + 0x70));  // warm 9
            u64 r14 = p14.x;  // warm 9
            u64 y14 = p14.y;  // warm 9
            u64 v46 = At<u64>(frame, 0x78);  // warm 9
            u32 m52;  // warm 9
            u32 t19 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 9
            m52 = t19;  // warm 9
            u64 m57;  // warm 9
            if ((s32)m52 > (s32)0x0u) {  // warm 9
                m57 = r14;  // warm 9
            } else {
                u64 v47 = At<u64>(frame, 0x78);  // warm 10
                u64 v48 = At<u64>((void*)v47, 0x0);  // warm 10
                u64 v49 = At<u64>((void*)v48, 0x8);  // warm 10
                Pair2 p15 = ((Pair2 (*)(u64))v49)(v47);  // warm 10
                u64 r15 = p15.x;  // warm 10
                u64 y15 = p15.y;  // warm 10
                m57 = r15;  // warm 10
            }
            m86 = m57;  // warm 11
        } else {
            u64 v50 = self->mUnk00;
            u64 v51 = At<u64>((void*)v50, 0x10);
            u64 r16 = ((u64 (*)(void*, f32))v51)(self, v41);
            void* m60;
            if ((u32)r16 == 0x749749F1u) {
                m60 = (u8*)self + 0x18;
            } else {
                u64 v52 = self->mUnk20;
                void* m59;
                if (v52 != 0) {
                    m59 = (u8*)v52 + 0x18;  // warm 12
                } else {
                    m59 = G_71013CE3C0;
                }
                m60 = m59;
            }
            u32 v53 = At<u32>((void*)m60, 0x0);
            u32 v54 = At<u32>(G_71019C7180, 0);
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u32>(frame, 0x70) = 0xFFFFFFFF;
            At<u32>(frame, 0x74) = v53;
            u32 v55 = At<u32>(G_71019C7168, 0);
            At<u32>(frame, 0x78) = 0xFFFFFFFF;
            At<u8>(frame, 0xAC) = 0x0;
            At<u32>(frame, 0xB0) = v54;
            At<u32>(frame, 0xB4) = v55;
            At<u64>(frame, 0xB8) = 0x0;
            At<u64>(frame, 0xC0) = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            ReleaseRef((void*)v0);
            Pair2 p18 = Fn_71000C4740((u8*)m30 + 0x6F0180, (frame + 0x70));
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            u64 v58 = At<u64>(frame, 0xC0);
            u32 m75;
            u32 t35 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m75 = t35;
            u64 m80;
            if ((s32)m75 <= (s32)0x0u) {
                u64 v59 = At<u64>(frame, 0xC0);  // warm 14
                u64 v60 = At<u64>((void*)v59, 0x0);  // warm 14
                u64 v61 = At<u64>((void*)v60, 0x8);  // warm 14
                Pair2 p19 = ((Pair2 (*)(u64))v61)(v59);  // warm 14
                u64 r19 = p19.x;  // warm 14
                u64 y19 = p19.y;  // warm 14
                m80 = r19;  // warm 14
            } else {
                m80 = r18;
            }
            m86 = m80;
        }
        m93 = m86;
    }
    u32 v62 = self->mUnk1F4;
    At<u8>(frame, 0xA4) = 0x0;
    u32 v63 = At<u32>(G_710194FB70, 0);
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = v0;
    At<u32>(frame, 0x70) = v62;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v64 = self->mUnk10;
    u64 v65 = (u64)(s32)At<u32>((void*)v64, 0x30);
    u64 m103;
    if ((u32)v65 == 0) {
        m103 = m93;
    } else {
        u64 v66 = At<u64>((void*)v64, 0x38);
        u64 t42 = (u64)(v65 << 6);
        u64 m100;
        u64 l18 = m93;
        u64 l20 = v66;
        u64 l21 = t42;
        for (;;) {
            u32 v67 = At<u32>((void*)l20, 0x0);
            u64 m98;
            if (v67 == v63) {
                Pair2 p20 = Fn_FireConnection(self, m30, l20, (frame + 0x38), (frame + 0x70));
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                m98 = r20;
            } else {
                m98 = l18;
            }
            u64 t43 = (u64)(l21 - 0x40ull);
            if (l21 != 0x40ull) {
                u64 nl18 = m98;
                u64 nl20 = (u64)((u64)l20 + 0x40);
                u64 nl21 = t43;
                l18 = nl18;
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m100 = m98;
                break;
            }
        }
        m103 = m100;
    }
    u64 v68 = At<u64>(frame, 0x40);
    u32 m108;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m108 = t45;
    u64 m109;
    if ((s32)m108 <= (s32)0x0u) {
        u64 v69 = At<u64>(frame, 0x40);  // warm 15
        u64 v70 = At<u64>((void*)v69, 0x0);  // warm 15
        u64 v71 = At<u64>((void*)v70, 0x8);  // warm 15
        Pair2 p21 = ((Pair2 (*)(u64, f32))v71)(v69, 0.0f);  // warm 15
        u64 r21 = p21.x;  // warm 15
        u64 y21 = p21.y;  // warm 15
        m109 = r21;  // warm 15
    } else {
        m109 = m103;
    }
    u32 v72 = self->mUnk1F4;
    At<u8>(frame, 0xA4) = 0x0;
    u32 v73 = At<u32>(G_710194FB78, 0);
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = v0;
    At<u32>(frame, 0x70) = v72;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v74 = self->mUnk10;
    u64 v75 = (u64)(s32)At<u32>((void*)v74, 0x30);
    u64 m118;
    if ((u32)v75 == 0) {
        m118 = m109;
    } else {
        u64 v76 = At<u64>((void*)v74, 0x38);
        u64 t52 = (u64)(v75 << 6);
        u64 m115;
        u64 l22 = m109;
        u64 l24 = v76;
        u64 l25 = t52;
        for (;;) {
            u32 v77 = At<u32>((void*)l24, 0x0);
            u64 m113;
            if (v77 == v73) {
                Pair2 p22 = Fn_FireConnection(self, m30, l24, (frame + 0x38), (frame + 0x70));
                u64 r22 = p22.x;
                u64 y22 = p22.y;
                m113 = r22;
            } else {
                m113 = l22;
            }
            u64 t53 = (u64)(l25 - 0x40ull);
            if (l25 != 0x40ull) {
                u64 nl22 = m113;
                u64 nl24 = (u64)((u64)l24 + 0x40);
                u64 nl25 = t53;
                l22 = nl22;
                l24 = nl24;
                l25 = nl25;
                continue;
            } else {
                m115 = m113;
                break;
            }
        }
        m118 = m115;
    }
    u64 v78 = At<u64>(frame, 0x40);
    u32 m123;
    u32 t55 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m123 = t55;
    u64 m124;
    if ((s32)m123 <= (s32)0x0u) {
        u64 v79 = At<u64>(frame, 0x40);  // warm 16
        u64 v80 = At<u64>((void*)v79, 0x0);  // warm 16
        u64 v81 = At<u64>((void*)v80, 0x8);  // warm 16
        u64 r23 = ((u64 (*)(u64, f32))v81)(v79, 0.0f);  // warm 16
        m124 = r23;  // warm 16
    } else {
        m124 = m118;
    }
    return m124;
}
