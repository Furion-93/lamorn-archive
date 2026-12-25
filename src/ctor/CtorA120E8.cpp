// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A37BA4 __asm__("g_7101A37BA4");
extern u32 G_7101A37BA8 __asm__("g_7101A37BA8");
extern u32 G_7101A37BAC __asm__("g_7101A37BAC");
extern u32 G_7101A37BB4 __asm__("g_7101A37BB4");
void Fn_7100738664(void*, u64) __asm__("Fn_7100738664");
void Fn_7100916510(u64, u64) __asm__("Fn_7100916510");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Owner96D1DC_State(void*, u64) __asm__("_ZN11Owner96D1DC5StateEP11ObjectTable");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjA120E8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC7C];
    u32 mUnkCB4;  // 0xCB4
    u8 mPadCB8[0xA8];
    u32 mUnkD60;  // 0xD60
    u8 mPadD64[0xC];
    u32 mUnkD70;  // 0xD70
    u8 mPadD74[0x18];
    u32 mUnkD8C;  // 0xD8C
    u8 mPadD90[0x2C];
    u32 mUnkDBC;  // 0xDBC
};

void Fn_7100A120E8(ObjA120E8* self, u64 a1, u64 a2) __asm__("Fn_7100A120E8");

// 0x7100A120E8
void Fn_7100A120E8(ObjA120E8* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x48];
    if ((((u32)a2 >> 0) & 1) == 0) {
        u32 v0 = self->mUnkDBC;
        if (!((u32)(v0 & 0x3C00000u) == 0)) {
            u32 m6;
            if (((v0 >> 22) & 1) == 0) {
                m6 = v0;
            } else {
                u32 v1 = self->mUnkD8C;
                u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                u64 v2 = At<u64>((void*)t2, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x10);
                ((void (*)(u64))v4)(v2);
                Fn_7100916510(v2, a1);
                u32 v5 = self->mUnkDBC;
                m6 = v5;
            }
            u32 t3 = (u32)(m6 & 0xF83FFFFFu);
            u64 v6 = self->mUnk20;
            self->mUnkD70 = 0x0;
            self->mUnkDBC = t3;
            u32 v7 = G_7101A37BA8;
            u32 v8 = self->mUnk18;
            At<u32>(loc8, 0x0) = v8;
            u64 v9 = At<u64>((void*)v6, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Floats4f r2 = Fn_memcpy((loc8 + 0x4), v9, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v10 = self->mUnk10;
            u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x30);
            if (!((u32)v11 == 0)) {
                u64 v12 = At<u64>((void*)v10, 0x38);
                u64 t8 = (u64)(v11 << 6);
                u64 l5 = v12;
                u64 l6 = t8;
                for (;;) {
                    u32 v13 = At<u32>((void*)l5, 0x0);
                    if (!(v13 != v7)) {
                        Pair2 p3 = Fn_FireConnection(self, a1, l5, (loc8 + 0x38), (loc8 + 0x0));
                        u64 y3 = p3.y;
                    }
                    u64 t9 = (u64)(l6 - 0x40ull);
                    if (l6 != 0x40ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x40);
                        u64 nl6 = t9;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            ReleaseRefAtWarm1((u8*)loc8 + 0x40);
            u64 v18 = self->mUnk30;
            u32 v19 = self->mUnkCB4;
            u32 v20 = At<u32>((void*)v18, 0x30);
            if (!(v19 == v20)) {
                u64 v21 = self->mUnk20;
                u32 v22 = G_7101A37BAC;
                u32 v23 = self->mUnk18;
                At<u32>(loc8, 0x0) = v23;
                u64 v24 = At<u64>((void*)v21, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Floats4f r5 = Fn_memcpy((loc8 + 0x4), v24, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v25 = self->mUnk10;
                u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x30);
                if (!((u32)v26 == 0)) {
                    u64 v27 = At<u64>((void*)v25, 0x38);
                    u64 t18 = (u64)(v26 << 6);
                    u64 l12 = v27;
                    u64 l13 = t18;
                    for (;;) {
                        u32 v28 = At<u32>((void*)l12, 0x0);
                        if (!(v28 != v22)) {
                            Pair2 p6 = Fn_FireConnection(self, a1, l12, (loc8 + 0x38), (loc8 + 0x0));
                            u64 y6 = p6.y;
                        }
                        u64 t19 = (u64)(l13 - 0x40ull);
                        if (l13 != 0x40ull) {
                            u64 nl12 = (u64)((u64)l12 + 0x40);
                            u64 nl13 = t19;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v29 = At<u64>(loc8, 0x40);
                u32 m52;
                u32 t21 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m52 = t21;
                if (!((s32)m52 > (s32)0x0u)) {
                    u64 v30 = At<u64>(loc8, 0x40);
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    ((void (*)(u64))v32)(v30);
                }
            }
        }
    } else {
        u64 r8 = Fn_Owner96D1DC_State(self, a1);
        if ((u32)r8 != 0x1u) {
            u32 v33 = self->mUnkD60;
            if (!(v33 == 0x2u)) {
                Fn_7100738664(self, a1);
            }
        } else {
            u32 v34 = self->mUnkDBC;
            if (!(((v34 >> 22) & 1) != 0)) {
                u32 t24 = (u32)(v34 | 0x400000u);
                u64 v35 = self->mUnk20;
                self->mUnkDBC = t24;
                u32 v36 = G_7101A37BB4;
                u32 v37 = self->mUnk18;
                At<u32>(loc8, 0x0) = v37;
                u64 v38 = At<u64>((void*)v35, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Floats4f r10 = Fn_memcpy((loc8 + 0x4), v38, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v39 = self->mUnk10;
                u64 v40 = (u64)(s32)At<u32>((void*)v39, 0x30);
                if (!((u32)v40 == 0)) {
                    u64 v41 = At<u64>((void*)v39, 0x38);
                    u64 t29 = (u64)(v40 << 6);
                    u64 l19 = v41;
                    u64 l20 = t29;
                    for (;;) {
                        u32 v42 = At<u32>((void*)l19, 0x0);
                        if (!(v42 != v36)) {
                            Pair2 p11 = Fn_FireConnection(self, a1, l19, (loc8 + 0x38), (loc8 + 0x0));
                            u64 y11 = p11.y;
                        }
                        u64 t30 = (u64)(l20 - 0x40ull);
                        if (l20 != 0x40ull) {
                            u64 nl19 = (u64)((u64)l19 + 0x40);
                            u64 nl20 = t30;
                            l19 = nl19;
                            l20 = nl20;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v43 = At<u64>(loc8, 0x40);
                u32 m91;
                u32 t32 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m91 = t32;
                if (!((s32)m91 > (s32)0x0u)) {
                    u64 v44 = At<u64>(loc8, 0x40);
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x8);
                    ((void (*)(u64))v46)(v44);
                }
            }
        }
        u32 v47 = self->mUnkDBC;
        u32 m125;
        if ((u32)(v47 & 0xC00000u) != 0) {
            m125 = v47;
        } else {
            u64 v48 = self->mUnk20;
            u32 v49 = G_7101A37BA4;
            u32 v50 = self->mUnk18;
            At<u32>(loc8, 0x0) = v50;
            u64 v51 = At<u64>((void*)v48, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Floats4f r13 = Fn_memcpy((loc8 + 0x4), v51, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v52 = self->mUnk10;
            u64 v53 = (u64)(s32)At<u32>((void*)v52, 0x30);
            if (!((u32)v53 == 0)) {
                u64 v54 = At<u64>((void*)v52, 0x38);
                u64 t39 = (u64)(v53 << 6);
                u64 l26 = v54;
                u64 l27 = t39;
                for (;;) {
                    u32 v55 = At<u32>((void*)l26, 0x0);
                    if (!(v55 != v49)) {
                        Pair2 p14 = Fn_FireConnection(self, a1, l26, (loc8 + 0x38), (loc8 + 0x0));
                        u64 y14 = p14.y;
                    }
                    u64 t40 = (u64)(l27 - 0x40ull);
                    if (l27 != 0x40ull) {
                        u64 nl26 = (u64)((u64)l26 + 0x40);
                        u64 nl27 = t40;
                        l26 = nl26;
                        l27 = nl27;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            ReleaseRefAtWarm1((u8*)loc8 + 0x40);
            u32 v60 = self->mUnkDBC;
            m125 = v60;
        }
        u32 t45 = (u32)(m125 & 0xFDFFFFFFu);
        u32 t46 = (u32)(t45 | 0x800000u);
        self->mUnkDBC = t46;
    }
}
