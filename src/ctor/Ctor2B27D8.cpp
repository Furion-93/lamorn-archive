// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017B8260[] __asm__("g_71017B8260");
extern u8 G_71017B8290[] __asm__("g_71017B8290");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E40[];  // GOT entry 0x7101822E40
extern ENGINE_API u8 Got_7101822E60[];  // GOT entry 0x7101822E60
extern ENGINE_API u8 Got_7101822E68[];  // GOT entry 0x7101822E68
extern u8 G_71018745E8[] __asm__("g_71018745E8") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
Result Fn_7100792330(void*, void*, void*) __asm__("Fn_7100792330");
u64 Fn_7100B83EDC(u64, u64, u64, u64, void*, u64, void*) __asm__("Fn_7100B83EDC");
void Fn_7100BAF504(void*, u64) __asm__("Fn_7100BAF504");
u64 Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
Result Fn_Init7310D4(u64, u64) __asm__("_Z10Init7310D4P9Obj7310D4Ph");
Result Fn_Init8CBC1C(void*, u64) __asm__("_Z10Init8CBC1CP9Obj8CBC1CPh");
u64 Fn_InitBAF5F8(void*, u64, u64, u64, void*, u64, void*, void*, u32) __asm__("_Z10InitBAF5F8P9ObjBAF5F8mmmPhmS1_S1_j");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2B27D8 {
    u8 mPad0[0x10];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x30];
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x3];
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x40];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
};

void Fn_71002B27D8(Obj2B27D8* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002B27D8");

// 0x71002B27D8
void Fn_71002B27D8(Obj2B27D8* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    // frame: entry sp - 0x180
    alignas(16) u8 loc10[0x20];
    alignas(16) u8 loc30[0xE8];
    u64 v0 = At<u64>(a3, 0x78);
    u64 t0 = (u64)((u64)(u64)a3 + 0x3CE0ull);
    u64 t1 = (u64)((v0 == 0x0ull) ? t0 : (u64)((u64)v0 + 0x1B4));
    u32 v1 = At<u32>((void*)t1, 0x0);
    u32 t2 = (u32)(0x1u << (v1 & 31));
    u32 t3 = (u32)(t2 & 0x7BBu);
    if (!((v1 <= 0xAu) ? t3 == 0x0u : 1)) {
        u32 v2 = (u32)self->mUnkA0;
        u64 v3 = At<u64>(a3, 0x10);
        u32 t4 = (u32)((v1 == 0x1u) ? 1 : 0);
        At<u64>(loc10, 0x18) = a1;
        u64 t5 = (u64)((u64)v2 | (u64)t4);
        u64 v4 = At<u64>(a3, 0x18);
        At<u64>(loc30, 0xB0) = v3;
        At<u64>(loc30, 0xB8) = v4;
        u64 v5 = self->mUnk110;
        void* m201;
        if (v5 == 0) {
            u64 v6 = self->mUnk18;
            u32 v7 = (u32)self->mUnk10;
            u64 v8 = self->mUnk20;
            void* m26;
            u64 m17;
            u64 m22;
            u64 m19;
            u64 m24;
            void* m25;
            void* m18;
            void* m23;
            if (v7 == 0) {
                goto tail1;
            }
            {
                if (!(v6 == 0)) {
                    goto tail1;
                }
                void* m6;
                u64 m3;
                u64 m4;
                void* m5;
                if (v8 != 0) {
                    goto tail6;
                }
                {
                    u64 v9 = self->mUnk58;
                    if (v9 != 0) {
                        goto tail6;
                    }
                    u64 v10 = self->mUnk60;
                    if (!(v10 == v8)) {
                        goto tail6;
                    }
                    u64 r0 = Fn_AssetRef_Get(self);
                    u64 v11 = At<u64>((void*)r0, 0x8);
                    u64 v12 = At<u64>((void*)v11, 0x118);
                    u64 v13 = At<u64>((void*)v11, 0x120);
                    m6 = (u8*)v11 + 0x128;
                    m3 = v12;
                    m4 = v13;
                    m5 = (u8*)v11 + 0x130;
                    goto tail8;
                }
                tail6:;
                {
                    if (v8 != 0) {
                        goto tail2;
                    } else {
                        goto tail3;
                    }
                }
                tail8:;
                m26 = m6;
                m22 = m3;
                m24 = m4;
                m25 = m5;
                m23 = a2;
                goto tail9;
            }
            tail1:;
            {
                u64 t6 = (u64)(v6 | v8);
                if (t6 == 0) {
                    goto tail3;  // cold
                } else {
                    goto tail2;
                }
            }
            tail2:;
            {
                At<u64>(loc30, 0x28) = 0x0;
                At<u32>(loc30, 0x0) = 0x4C4D4150;
                u64 v14 = self->mUnk18;
                u64 v15 = self->mUnk20;
                At<u64>(loc30, 0xC) = v15;
                u64 v16 = At<u64>(a3, 0x10);
                u64 v17 = At<u64>(a3, 0x18);
                At<u64>(loc30, 0x4) = v14;
                At<u64>(loc30, 0x1C) = v17;
                u64 v18 = At<u64>(a2, 0x0);
                At<u64>(loc30, 0x14) = v16;
                u64 v19 = At<u64>((void*)v18, 0x20);
                new ((loc30 + 0xC0)) Result(((Result (*)(void*, void*))v19)(a2, (loc30 + 0x0)));
                Fn_AssetRef_C1ERKS_((loc30 + 0x68), (loc30 + 0xC0));
                u64 r3 = Fn_AssetRef_Get((loc30 + 0x68));
                u64 v20 = At<u64>((void*)r3, 0x8);
                At<u64>(loc30, 0x78) = v20;
                Fn_7100019F00((loc30 + 0xC0));
                u64 v21 = At<u64>((void*)v20, 0x4);
                u64 v22 = At<u64>((void*)v20, 0xC);
                Fn_7100019F00((loc30 + 0x68));
                m17 = v21;
                m19 = v22;
                m18 = a2;
                goto tail4;
            }
            tail3:;
            {
                m17 = 0x0;
                m19 = 0x0;
                m18 = a2;
                goto tail4;
            }
            tail4:;
            {
                m26 = (u8*)self + 0x58;
                m22 = m17;
                m24 = m19;
                m25 = (u8*)self + 0x60;
                m23 = m18;
                goto tail9;
            }
            tail9:;
            u64 v23 = At<u64>((void*)m26, 0x0);
            u64 t7 = (u64)(m22 | m24);
            At<u8>(loc30, 0x78) = 0x0;
            u64 v24 = At<u64>((void*)m25, 0x0);
            if (!(t7 == 0)) {
                At<u64>(loc30, 0x28) = 0x0;
                At<u32>(loc30, 0x0) = 0x54585452;
                u64 v25 = At<u64>(loc30, 0xB0);
                u64 v26 = At<u64>(loc30, 0xB8);
                At<u64>(loc30, 0x4) = m22;
                At<u64>(loc30, 0xC) = m24;
                At<u64>(loc30, 0x1C) = v26;
                u64 v27 = At<u64>((void*)m23, 0x0);
                At<u64>(loc30, 0x14) = v25;
                u64 v28 = At<u64>((void*)v27, 0x20);
                new ((loc30 + 0xC0)) Result(((Result (*)(void*, void*))v28)(m23, (loc30 + 0x0)));
                u64 v29 = At<u64>(loc30, 0xC0);
                At<u64>(loc30, 0xC0) = 0x0;
                u32 v30 = (u32)At<u8>(loc30, 0xC8);
                At<u8>(loc30, 0xC8) = 0x0;
                At<u64>(loc30, 0x68) = v29;
                At<u8>(loc30, 0x70) = (u8)v30;
                At<u8>(loc30, 0x78) = 0x1;
                Fn_7100019F00((loc30 + 0xC0));
                Fn_AssetRef_Lock((loc30 + 0x68));
            }
            u64 t8 = (u64)(v23 | v24);
            At<u8>(loc30, 0xD0) = 0x0;
            u64 m35;
            if (t8 == 0) {
                goto tail10;
            }
            {
                At<u64>(loc30, 0x28) = 0x0;
                At<u32>(loc30, 0x0) = 0x4C545042;
                u64 v31 = At<u64>(loc30, 0xB0);
                u64 v32 = At<u64>(loc30, 0xB8);
                At<u64>(loc30, 0x4) = v23;
                At<u64>(loc30, 0xC) = v24;
                At<u64>(loc30, 0x1C) = v32;
                u64 v33 = At<u64>((void*)m23, 0x0);
                At<u64>(loc30, 0x14) = v31;
                u64 v34 = At<u64>((void*)v33, 0x20);
                new ((loc30 + 0x98)) Result(((Result (*)(void*, void*))v34)(m23, (loc30 + 0x0)));
                u64 v35 = At<u64>(loc30, 0x98);
                At<u64>(loc30, 0x98) = 0x0;
                u32 v36 = (u32)At<u8>(loc30, 0xA0);
                At<u8>(loc30, 0xA0) = 0x0;
                At<u64>(loc30, 0xC0) = v35;
                At<u8>(loc30, 0xC8) = (u8)v36;
                At<u8>(loc30, 0xD0) = 0x1;
                Fn_7100019F00((loc30 + 0x98));
                Fn_AssetRef_Lock((loc30 + 0xC0));
                u32 v37 = (u32)At<u8>(loc30, 0xD0);
                if (v37 == 0) {
                    goto tail10;
                }
                Fn_AssetRef_C1ERKS_((loc30 + 0x0), (loc30 + 0xC0));
                u64 r13 = Fn_AssetRef_Get((loc30 + 0x0));
                u64 v38 = At<u64>((void*)r13, 0x8);
                u64 r14 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
                u64 v39 = (u64)Got_7101822E60;
                At<u64>((void*)r14, 0x18) = v38;
                At<void*>((void*)r14, 0x0) = (u8*)v39 + 0x10;
                u64 v40 = At<u64>(loc30, 0x0);
                At<u64>(loc30, 0x0) = 0x0;
                At<u64>((void*)r14, 0x8) = v40;
                u32 v41 = (u32)At<u8>(loc30, 0x8);
                At<u8>(loc30, 0x8) = 0x0;
                At<u8>((void*)r14, 0x10) = (u8)v41;
                At<u64>(loc30, 0x10) = 0x0;
                Fn_memcpy((u8*)r14 + 0x20, G_71013C0168, 0x30);
                Fn_memcpy((u8*)r14 + 0x50, G_71013C0168, 0x30);
                Fn_7100019F00((loc30 + 0x0));
                m35 = r14;
                goto tail11;
            }
            tail10:;
            {
                m35 = 0x0;
            }
            tail11:;
            u64 v42 = (u64)Got_7101822E08;
            At<u64>(loc30, 0x98) = 0x0;
            At<u64>(loc30, 0xA0) = v42;
            __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v43 = (u32)At<u8>(loc30, 0x78);
            u64 m44;
            void* m43;
            void* m51;
            u64 m52;
            u64 m58;
            if (m35 != 0) {
                goto tail12;
            }
            {
                if (!(v43 == 0)) {
                    goto tail12;
                }
                goto tail16;
            }
            tail12:;
            {
                u64 r18 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                u64 v44 = (u64)Got_7101822E40;
                At<u32>((void*)r18, 0x8) = 0x1;
                At<u8>((void*)r18, 0x28) = (u8)v43;
                At<void*>((void*)r18, 0x10) = (u8*)v44 + 0x10;
                At<void*>((void*)r18, 0x0) = G_71017B8290;
                if (!(v43 == 0)) {
                    Fn_AssetRef_C1ERKS_((u8*)r18 + 0x18, (loc30 + 0x68));
                }
                m44 = r18;
                m43 = (u8*)r18 + 0x10;
                goto tail13;
            }
            tail13:;
            {
                u64 v45 = At<u64>(loc30, 0x98);
                At<u64>((void*)m44, 0x30) = 0x0;
                At<u64>((void*)m44, 0x38) = m35;
                if (!(v45 == (u64)(u64)m43)) {
                    u64 v46 = At<u64>(loc30, 0xA0);
                    u32 m46;
                    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m46 = t14;
                    if ((s32)m46 <= (s32)0x0u) {
                        u64 v47 = At<u64>(loc30, 0xA0);  // cold
                        u64 v48 = At<u64>((void*)v47, 0x0);  // cold
                        u64 v49 = At<u64>((void*)v48, 0x8);  // cold
                        ((u64 (*)(u64))v49)(v47);  // cold
                    }
                    m51 = m43;
                    m52 = m44;
                    goto tail14;
                }
                m58 = m44;
                goto tail15;
            }
            tail14:;
            {
                At<void*>(loc30, 0x98) = m51;
                At<u64>(loc30, 0xA0) = m52;
                __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m58 = v42;
                goto tail15;
            }
            tail15:;
            {
                u32 m61;
                u32 t22 = __atomic_sub_fetch((u32*)((u8*)m58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m61 = t22;
                if ((s32)m61 <= (s32)0x0u) {
                    u64 v50 = At<u64>((void*)m58, 0x0);  // cold
                    u64 v51 = At<u64>((void*)v50, 0x8);  // cold
                    ((u64 (*)(u64))v51)(m58);  // cold
                }
                goto tail16;
            }
            tail16:;
            u64 v52 = At<u64>(loc30, 0x98);
            if (!(v52 == 0)) {
                u64 v53 = At<u64>(loc10, 0x18);
                new ((loc30 + 0x0)) Result(Fn_Init8CBC1C(a3, v53));
                f32 v54 = self->mUnkA4;
                f32 v55 = self->mUnkA8;
                u64 v56 = self->mUnkC8;
                f32 v57 = self->mUnkB4;
                f32 v58 = self->mUnkB8;
                f32 t25 = v55 * v58;
                f32 v59 = self->mUnkAC;
                f32 v60 = self->mUnkB0;
                f32 t26 = v54 * v57;
                f32 v61 = self->mUnkBC;
                f32 v62 = self->mUnkC0;
                f32 t27 = v60 * v62;
                f32 t28 = v59 * v61;
                At<f32>(loc30, 0x50) = t26;
                At<f32>(loc30, 0x54) = t25;
                At<f32>(loc30, 0x58) = t28;
                At<f32>(loc30, 0x5C) = t27;
                u64 m68;
                if (v56 == 0) {
                    m68 = v56;
                } else {
                    u64 v63 = At<u64>((void*)v56, 0x30);
                    u32 v64 = At<u32>((void*)v63, 0x28);
                    m68 = (u64)v64;
                }
                u64 r23 = Fn_InitBAF5F8((u8*)a3 + 0x90, 0x0, 0x1, 0x8, (loc30 + 0x98), (u64)(u32)t5, (loc30 + 0x0), (loc30 + 0x50), (u64)(u32)m68);
                u64 v65 = self->mUnk98;
                if (!(v65 == r23)) {
                    self->mUnk98 = r23;
                    if (!(v65 == 0)) {
                        u64 v66 = At<u64>((void*)v65, 0x28);
                        if (!(v66 == 0)) {
                            Fn_71001558A4(v66, v65);
                            u64 v67 = At<u64>((void*)v65, 0x30);
                            u32 m70;
                            u32 t30 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m70 = t30;
                            if ((s32)m70 <= (s32)0x0u) {
                                u64 v68 = At<u64>((void*)v65, 0x30);  // cold
                                u64 v69 = At<u64>((void*)v68, 0x0);  // cold
                                u64 v70 = At<u64>((void*)v69, 0x8);  // cold
                                ((void (*)(u64))v70)(v68);  // cold
                            }
                            At<u64>((void*)v65, 0x28) = 0x0;
                            At<u64>((void*)v65, 0x30) = v42;
                            __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v71 = At<u64>(G_71018745E8, 0);
                        if (v71 == 0) {
                            u64 v72 = At<u64>((void*)v65, 0x0);  // cold
                            u64 v73 = At<u64>((void*)v72, 0x8);  // cold
                            ((u64 (*)(u64))v73)(v65);  // cold
                        } else {
                            u64 v74 = At<u64>((void*)v71, 0x8);
                            Fn_DeferredReleaseList_Add(v74, v65);
                        }
                    }
                }
            }
            u64 v75 = At<u64>(loc30, 0xA0);
            u32 m95;
            u32 t38 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m95 = t38;
            if ((s32)m95 <= (s32)0x0u) {
                u64 v76 = At<u64>(loc30, 0xA0);  // cold
                u64 v77 = At<u64>((void*)v76, 0x0);  // cold
                u64 v78 = At<u64>((void*)v77, 0x8);  // cold
                ((u64 (*)(u64))v78)(v76);  // cold
            }
            u32 v79 = (u32)At<u8>(loc30, 0xD0);
            if (!(v79 == 0)) {
                Fn_7100019F00((loc30 + 0xC0));
            }
            u32 v80 = (u32)At<u8>(loc30, 0x78);
            if (!(v80 == 0)) {
                m201 = (loc30 + 0x68);
                goto tail0;
            }
        } else {
            u64 v81 = At<u64>((void*)v5, 0x30);
            At<u8>(loc30, 0xA8) = 0x0;
            u64 v82 = At<u64>((void*)v81, 0x58);
            void* m107;
            f32 m101;
            f32 m102;
            f32 m103;
            f32 m104;
            if (!(v82 == 0)) {
                goto tail17;
            }
            {
                u64 v83 = At<u64>((void*)v81, 0x60);
                if (v83 != 0) {
                    goto tail17;
                }
                At<u32>(loc10, 0x0) = 0x1;
                At<u32>(loc10, 0x4) = 0x0;
                m107 = a2;
                m101 = f0;
                m102 = f1;
                m103 = f2;
                m104 = f3;
                goto tail18;
            }
            tail17:;
            {
                At<u64>(loc30, 0x28) = 0x0;
                At<u32>(loc30, 0x0) = 0x4C4D4150;
                u64 v84 = At<u64>((void*)v81, 0x58);
                u64 v85 = At<u64>((void*)v81, 0x60);
                At<u64>(loc30, 0xC) = v85;
                u64 v86 = At<u64>(a3, 0x10);
                u64 v87 = At<u64>(a3, 0x18);
                At<u64>(loc30, 0x4) = v84;
                At<u64>(loc30, 0x1C) = v87;
                u64 v88 = At<u64>(a2, 0x0);
                At<u64>(loc30, 0x14) = v86;
                u64 v89 = At<u64>((void*)v88, 0x20);
                new ((loc30 + 0x50)) Result(((Result (*)(void*, void*))v89)(a2, (loc30 + 0x0)));
                Fn_AssetRef_C1ERKS_((loc30 + 0xC0), (loc30 + 0x50));
                u64 r32 = Fn_AssetRef_Get((loc30 + 0xC0));
                u64 v90 = At<u64>((void*)r32, 0x8);
                At<u64>(loc30, 0xD0) = v90;
                Fn_7100019F00((loc30 + 0x50));
                u64 v91 = At<u64>((void*)v90, 0x4);
                u64 v92 = At<u64>((void*)v90, 0xC);
                Fn_7100019F00((loc30 + 0xC0));
                u64 v93 = At<u64>(loc30, 0xB0);
                u64 v94 = At<u64>(loc30, 0xB8);
                At<u64>(loc30, 0x90) = 0x0;
                At<u32>(loc30, 0x68) = 0x54585452;
                At<u64>(loc30, 0x6C) = v91;
                At<u64>(loc30, 0x74) = v92;
                At<u64>(loc30, 0x7C) = v93;
                u64 v95 = At<u64>(a2, 0x0);
                At<u64>(loc30, 0x84) = v94;
                u64 v96 = At<u64>((void*)v95, 0x20);
                new ((loc30 + 0x0)) Result(((Result (*)(void*, void*))v96)(a2, (loc30 + 0x68)));
                u64 v97 = At<u64>(loc30, 0x0);
                At<u64>(loc30, 0x0) = 0x0;
                At<u32>(loc10, 0x4) = 0x1;
                At<u8>(loc30, 0xA8) = 0x1;
                At<u64>(loc30, 0x98) = v97;
                u32 v98 = (u32)At<u8>(loc30, 0x8);
                At<u8>(loc30, 0x8) = 0x0;
                At<u8>(loc30, 0xA0) = (u8)v98;
                Floats4f r36 = ((Floats4f (*)(void*))Fn_7100019F00)((loc30 + 0x0));
                At<u32>(loc10, 0x0) = 0x0;
                m107 = a2;
                m101 = r36.f0;
                m102 = r36.f1;
                m103 = r36.f2;
                m104 = r36.f3;
            }
            tail18:;
            At<u64>(loc10, 0x8) = t5;
            At<void*>(loc10, 0x10) = (u8*)a3 + 0x90;
            u64 v99 = At<u64>((void*)v81, 0x18);
            At<u8>(loc30, 0x78) = 0x0;
            f32 m109;
            f32 m110;
            f32 m111;
            f32 m112;
            u32 m116;
            u32 m115;
            if (!(v99 == 0)) {
                goto tail19;
            }
            {
                u64 v100 = At<u64>((void*)v81, 0x20);
                if (v100 != 0) {
                    goto tail19;
                }
                m109 = m101;
                m110 = m102;
                m111 = m103;
                m112 = m104;
                m116 = 0x0;
                m115 = 0x1;
                goto tail20;
            }
            tail19:;
            {
                u64 v101 = At<u64>((void*)v81, 0x18);
                u64 v102 = At<u64>((void*)v81, 0x20);
                At<u64>(loc30, 0x28) = 0x0;
                At<u32>(loc30, 0x0) = 0x54585452;
                At<u64>(loc30, 0x4) = v101;
                At<u64>(loc30, 0xC) = v102;
                u64 v103 = At<u64>(loc30, 0xB0);
                u64 v104 = At<u64>(loc30, 0xB8);
                At<u64>(loc30, 0x1C) = v104;
                u64 v105 = At<u64>((void*)m107, 0x0);
                At<u64>(loc30, 0x14) = v103;
                u64 v106 = At<u64>((void*)v105, 0x20);
                new ((loc30 + 0xC0)) Result(((Result (*)(void*, void*))v106)(m107, (loc30 + 0x0)));
                u64 v107 = At<u64>(loc30, 0xC0);
                At<u64>(loc30, 0xC0) = 0x0;
                At<u8>(loc30, 0x78) = 0x1;
                At<u64>(loc30, 0x68) = v107;
                u32 v108 = (u32)At<u8>(loc30, 0xC8);
                At<u8>(loc30, 0xC8) = 0x0;
                At<u8>(loc30, 0x70) = (u8)v108;
                Floats4f r38 = ((Floats4f (*)(void*))Fn_7100019F00)((loc30 + 0xC0));
                m109 = r38.f0;
                m110 = r38.f1;
                m111 = r38.f2;
                m112 = r38.f3;
                m116 = 0x1;
                m115 = 0x0;
            }
            tail20:;
            At<u8>(loc30, 0xD0) = 0x0;
            u64 v109 = At<u64>((void*)v81, 0x38);
            f32 m118;
            f32 m119;
            f32 m120;
            f32 m121;
            u32 m125;
            u32 m124;
            if (!(v109 == 0)) {
                goto tail21;
            }
            {
                u64 v110 = At<u64>((void*)v81, 0x40);
                if (v110 != 0) {
                    goto tail21;
                }
                m118 = m109;
                m119 = m110;
                m120 = m111;
                m121 = m112;
                m125 = 0x0;
                m124 = 0x1;
                goto tail22;
            }
            tail21:;
            {
                u64 v111 = At<u64>((void*)v81, 0x38);
                u64 v112 = At<u64>((void*)v81, 0x40);
                At<u64>(loc30, 0x28) = 0x0;
                At<u32>(loc30, 0x0) = 0x54585452;
                At<u64>(loc30, 0x4) = v111;
                At<u64>(loc30, 0xC) = v112;
                u64 v113 = At<u64>(loc30, 0xB0);
                u64 v114 = At<u64>(loc30, 0xB8);
                At<u64>(loc30, 0x1C) = v114;
                u64 v115 = At<u64>((void*)m107, 0x0);
                At<u64>(loc30, 0x14) = v113;
                u64 v116 = At<u64>((void*)v115, 0x20);
                new ((loc30 + 0x50)) Result(((Result (*)(void*, void*))v116)(m107, (loc30 + 0x0)));
                u64 v117 = At<u64>(loc30, 0x50);
                At<u64>(loc30, 0x50) = 0x0;
                At<u8>(loc30, 0xD0) = 0x1;
                At<u64>(loc30, 0xC0) = v117;
                u32 v118 = (u32)At<u8>(loc30, 0x58);
                At<u8>(loc30, 0x58) = 0x0;
                At<u8>(loc30, 0xC8) = (u8)v118;
                Floats4f r40 = ((Floats4f (*)(void*))Fn_7100019F00)((loc30 + 0x50));
                m118 = r40.f0;
                m119 = r40.f1;
                m120 = r40.f2;
                m121 = r40.f3;
                m125 = 0x1;
                m124 = 0x0;
            }
            tail22:;
            At<u8>(loc30, 0x60) = 0x0;
            u64 v119 = At<u64>((void*)v81, 0x48);
            f32 m127;
            f32 m128;
            f32 m129;
            f32 m130;
            u32 m134;
            u32 m133;
            if (!(v119 == 0)) {
                goto tail23;
            }
            {
                u64 v120 = At<u64>((void*)v81, 0x50);
                if (v120 != 0) {
                    goto tail23;
                }
                m127 = m118;
                m128 = m119;
                m129 = m120;
                m130 = m121;
                m134 = 0x0;
                m133 = 0x1;
                goto tail24;
            }
            tail23:;
            {
                u64 v121 = At<u64>((void*)v81, 0x48);
                u64 v122 = At<u64>((void*)v81, 0x50);
                At<u64>(loc30, 0x28) = 0x0;
                At<u32>(loc30, 0x0) = 0x54585452;
                At<u64>(loc30, 0x4) = v121;
                At<u64>(loc30, 0xC) = v122;
                u64 v123 = At<u64>(loc30, 0xB0);
                u64 v124 = At<u64>(loc30, 0xB8);
                At<u64>(loc30, 0x1C) = v124;
                u64 v125 = At<u64>((void*)m107, 0x0);
                At<u64>(loc30, 0x14) = v123;
                u64 v126 = At<u64>((void*)v125, 0x20);
                new ((loc30 + 0xD8)) Result(((Result (*)(void*, void*))v126)(m107, (loc30 + 0x0)));
                u64 v127 = At<u64>(loc30, 0xD8);
                At<u64>(loc30, 0xD8) = 0x0;
                At<u8>(loc30, 0x60) = 0x1;
                At<u64>(loc30, 0x50) = v127;
                u32 v128 = (u32)At<u8>(loc30, 0xE0);
                At<u8>(loc30, 0xE0) = 0x0;
                At<u8>(loc30, 0x58) = (u8)v128;
                Floats4f r42 = ((Floats4f (*)(void*))Fn_7100019F00)((loc30 + 0xD8));
                m127 = r42.f0;
                m128 = r42.f1;
                m129 = r42.f2;
                m130 = r42.f3;
                m134 = 0x1;
                m133 = 0x0;
            }
            tail24:;
            u64 v129 = At<u64>((void*)v81, 0x68);
            At<u64>(loc30, 0x48) = 0x0;
            f32 m136;
            f32 m137;
            f32 m138;
            f32 m139;
            if (!(v129 == 0)) {
                goto tail25;
            }
            {
                u64 v130 = At<u64>((void*)v81, 0x70);
                if (!(v130 == 0)) {
                    goto tail25;
                }
                m136 = m127;
                m137 = m128;
                m138 = m129;
                m139 = m130;
                goto tail26;
            }
            tail25:;
            {
                u64 v131 = At<u64>((void*)v81, 0x68);
                u64 v132 = At<u64>((void*)v81, 0x70);
                At<u64>(loc30, 0x28) = 0x0;
                At<u32>(loc30, 0x0) = 0x4C545042;
                At<u64>(loc30, 0x4) = v131;
                At<u64>(loc30, 0xC) = v132;
                u64 v133 = At<u64>(loc30, 0xB0);
                u64 v134 = At<u64>(loc30, 0xB8);
                At<u64>(loc30, 0x1C) = v134;
                u64 v135 = At<u64>((void*)m107, 0x0);
                At<u64>(loc30, 0x14) = v133;
                u64 v136 = At<u64>((void*)v135, 0x20);
                new ((loc30 + 0xD8)) Result(((Result (*)(void*, void*))v136)(m107, (loc30 + 0x0)));
                new ((loc30 + 0x0)) Result(Fn_7100792330((loc30 + 0xD8), m107, (loc30 + 0xB0)));
                u64 v137 = At<u64>(loc30, 0x0);
                Fn_7100BAF504((loc30 + 0x48), v137);
                Floats4f r46 = ((Floats4f (*)(void*))Fn_7100019F00)((loc30 + 0xD8));
                m136 = r46.f0;
                m137 = r46.f1;
                m138 = r46.f2;
                m139 = r46.f3;
            }
            tail26:;
            At<u64>(loc30, 0x40) = 0x0;
            u64 v138 = At<u64>((void*)v81, 0x78);
            f32 m143;
            f32 m144;
            f32 m145;
            f32 m146;
            if (!(v138 == 0)) {
                goto tail27;
            }
            {
                u64 v139 = At<u64>((void*)v81, 0x80);
                if (!(v139 == 0)) {
                    goto tail27;
                }
                m143 = m136;
                m144 = m137;
                m145 = m138;
                m146 = m139;
                goto tail28;
            }
            tail27:;
            {
                u64 v140 = At<u64>((void*)v81, 0x78);
                u64 v141 = At<u64>((void*)v81, 0x80);
                At<u64>(loc30, 0x28) = 0x0;
                At<u32>(loc30, 0x0) = 0x4C545042;
                At<u64>(loc30, 0x4) = v140;
                At<u64>(loc30, 0xC) = v141;
                u64 v142 = At<u64>(loc30, 0xB0);
                u64 v143 = At<u64>(loc30, 0xB8);
                At<u64>(loc30, 0x1C) = v143;
                u64 v144 = At<u64>((void*)m107, 0x0);
                At<u64>(loc30, 0x14) = v142;
                u64 v145 = At<u64>((void*)v144, 0x20);
                new ((loc30 + 0xD8)) Result(((Result (*)(void*, void*))v145)(m107, (loc30 + 0x0)));
                new ((loc30 + 0x0)) Result(Fn_7100792330((loc30 + 0xD8), m107, (loc30 + 0xB0)));
                u64 v146 = At<u64>(loc30, 0x0);
                Fn_7100BAF504((loc30 + 0x40), v146);
                Floats4f r50 = ((Floats4f (*)(void*))Fn_7100019F00)((loc30 + 0xD8));
                m143 = r50.f0;
                m144 = r50.f1;
                m145 = r50.f2;
                m146 = r50.f3;
            }
            tail28:;
            u64 r51 = Fn__ZnwmPKcPv(0xA8, G_71013B3A56, 0x0);
            u64 v147 = (u64)Got_7101822E68;
            At<u32>((void*)r51, 0x8) = 0x1;
            At<u8>((void*)r51, 0x28) = (u8)m116;
            At<void*>((void*)r51, 0x10) = (u8*)v147 + 0x10;
            At<void*>((void*)r51, 0x0) = G_71017B8260;
            if (!(((m115 >> 0) & 1) != 0)) {
                Fn_AssetRef_C1ERKS_((u8*)r51 + 0x18, (loc30 + 0x68));
            }
            At<u8>((void*)r51, 0x40) = (u8)m125;
            u64 v148 = At<u64>(loc10, 0x8);
            if (!(((m124 >> 0) & 1) != 0)) {
                Fn_AssetRef_C1ERKS_((u8*)r51 + 0x30, (loc30 + 0xC0));
            }
            At<u8>((void*)r51, 0x58) = (u8)m134;
            if (!(((m133 >> 0) & 1) != 0)) {
                Fn_AssetRef_C1ERKS_((u8*)r51 + 0x48, (loc30 + 0x50));
            }
            u32 v149 = At<u32>(loc10, 0x4);
            At<u8>((void*)r51, 0x70) = (u8)v149;
            u32 v150 = At<u32>(loc10, 0x0);
            if (!(((v150 >> 0) & 1) != 0)) {
                Fn_AssetRef_C1ERKS_((u8*)r51 + 0x60, (loc30 + 0x98));
            }
            u64 v151 = At<u64>(loc30, 0x40);
            u64 v152 = At<u64>(loc30, 0x48);
            At<u64>((void*)r51, 0x88) = 0x0;
            At<u64>((void*)r51, 0x90) = 0x0;
            At<u64>((void*)r51, 0x98) = 0x0;
            At<u64>((void*)r51, 0xA0) = 0x0;
            At<void*>(loc30, 0xD8) = (u8*)r51 + 0x10;
            At<u64>(loc30, 0xE0) = r51;
            At<u64>((void*)r51, 0x78) = v152;
            At<u64>((void*)r51, 0x80) = v151;
            if (!(((m133 >> 0) & 1) != 0)) {
                Fn_7100019F00((loc30 + 0x50));
            }
            if (!(((m124 >> 0) & 1) != 0)) {
                Fn_7100019F00((loc30 + 0xC0));
            }
            u64 v153 = At<u64>(loc10, 0x18);
            if (!(((m115 >> 0) & 1) != 0)) {
                Fn_7100019F00((loc30 + 0x68));
            }
            u64 v154 = self->mUnk110;
            new ((loc30 + 0x0)) Result(Fn_Init7310D4(v154, v153));
            u64 v155 = At<u64>(loc10, 0x10);
            u64 r60 = Fn_7100B83EDC(v155, 0x0, 0x1, 0x8, (loc30 + 0xD8), v148, (loc30 + 0x0));
            u64 v156 = self->mUnk118;
            if (!(v156 == r60)) {
                self->mUnk118 = r60;
                if (!(v156 == 0)) {
                    u64 v157 = At<u64>((void*)v156, 0x28);
                    if (!(v157 == 0)) {
                        Fn_71001558A4(v157, v156);
                        u64 v158 = At<u64>((void*)v156, 0x30);
                        u32 m164;
                        u32 t42 = __atomic_sub_fetch((u32*)((u8*)v158 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m164 = t42;
                        if ((s32)m164 <= (s32)0x0u) {
                            u64 v159 = At<u64>((void*)v156, 0x30);  // cold
                            u64 v160 = At<u64>((void*)v159, 0x0);  // cold
                            u64 v161 = At<u64>((void*)v160, 0x8);  // cold
                            ((void (*)(u64))v161)(v159);  // cold
                        }
                        u64 v162 = (u64)Got_7101822E08;
                        At<u64>((void*)v156, 0x28) = 0x0;
                        At<u64>((void*)v156, 0x30) = v162;
                        __atomic_add_fetch((u32*)((u8*)v162 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v163 = At<u64>(G_71018745E8, 0);
                    if (v163 == 0) {
                        u64 v164 = At<u64>((void*)v156, 0x0);  // cold
                        u64 v165 = At<u64>((void*)v164, 0x8);  // cold
                        ((u64 (*)(u64))v165)(v156);  // cold
                    } else {
                        u64 v166 = At<u64>((void*)v163, 0x8);
                        Fn_DeferredReleaseList_Add(v166, v156);
                    }
                }
            }
            u64 v167 = At<u64>(loc30, 0xE0);
            u32 m186;
            u32 t50 = __atomic_sub_fetch((u32*)((u8*)v167 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m186 = t50;
            if ((s32)m186 <= (s32)0x0u) {
                u64 v168 = At<u64>(loc30, 0xE0);  // cold
                u64 v169 = At<u64>((void*)v168, 0x0);  // cold
                u64 v170 = At<u64>((void*)v169, 0x8);  // cold
                ((u64 (*)(u64))v170)(v168);  // cold
            }
            u32 v171 = (u32)At<u8>(loc30, 0xA8);
            if (!(v171 == 0)) {
                m201 = (loc30 + 0x98);
                goto tail0;
            }
        }
        goto tail29;
        tail0:;
        {
            Fn_7100019F00(m201);
        }
        tail29:;
    }
}
