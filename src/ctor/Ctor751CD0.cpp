// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71018ECDB4 __asm__("g_71018ECDB4");
extern f32 G_71018ECDCC __asm__("g_71018ECDCC");
extern f32 G_71018ECDD0 __asm__("g_71018ECDD0");
extern f32 G_71018ECDD4 __asm__("g_71018ECDD4");
void Fn_710028D520(void*, u64) __asm__("Fn_710028D520");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj751CD0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x88];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x20];
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    u8 mPad108[0x1C];
    u32 mUnk124;  // 0x124
    u8 mPad128[0xDC];
    u8 mUnk204;  // 0x204
    u8 mPad205[0x8];
    u8 mUnk20D;  // 0x20D
};

void Fn_7100751CD0(Obj751CD0* self, u64 a1) __asm__("Fn_7100751CD0");

// 0x7100751CD0
void Fn_7100751CD0(Obj751CD0* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnkD8;
    if (!(v0 != 0x1u)) {
        f32 v1 = self->mUnkFC;
        f32 v2 = G_71018ECDCC;
        f32 t0 = __builtin_fabsf(v1 - v2);
        f32 v3 = G_71013BEE0C;
        if (t0 < v3) {
            f32 v4 = self->mUnk100;  // cold
            f32 v5 = G_71018ECDD0;  // cold
            f32 t1 = __builtin_fabsf(v4 - v5);  // cold
            if (!(t1 < v3)) {  // cold
                u64 v6 = self->mUnk30;  // cold
                u32 v7 = (u32)At<u8>((void*)v6, 0x16D);  // cold
                u64 m6;  // cold
                if (v7 != 0) {  // cold
                    Fn_710028D520(self, a1);  // cold
                    u64 v8 = self->mUnk30;  // cold
                    m6 = v8;  // cold
                } else {
                    m6 = v6;  // warm 1
                }
                u32 v9 = (u32)At<u8>((void*)m6, 0x170);  // warm 1
                if (v9 == 0) {  // warm 1
                    u64 v10 = self->mUnk48;  // warm 1
                    self->mUnkD8 = 0x0;  // warm 1
                    if (!(v10 == 0)) {  // warm 1
                        u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
                        u64 v12 = At<u64>((void*)v11, 0x10);  // warm 1
                        ((void (*)(u64, void*, u32, f32, f32, f32))v12)(v10, (u8*)self + 0x40, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                    }
                } else {
                    u32 v13 = (u32)At<u8>((void*)m6, 0x16D);  // warm 1
                    if (v13 != 0) {  // warm 1
                        u64 v14 = self->mUnk48;  // warm 1
                        self->mUnkD8 = 0x0;  // warm 1
                        if (!(v14 == 0)) {  // warm 1
                            u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
                            u64 v16 = At<u64>((void*)v15, 0x10);  // warm 1
                            ((void (*)(u64, void*, u64, f32, f32, f32))v16)(v14, (u8*)self + 0x40, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                        }
                    } else {
                        self->mUnkD8 = 0x2;  // warm 1
                    }
                }
            } else {
                f32 v17 = self->mUnk104;  // warm 1
                f32 v18 = G_71018ECDD4;  // warm 1
                f32 t2 = __builtin_fabsf(v17 - v18);  // warm 1
                if (!(t2 < v3)) {  // warm 1
                    u64 v19 = self->mUnk30;  // warm 1
                    u32 v20 = (u32)At<u8>((void*)v19, 0x16D);  // warm 1
                    u64 m37;  // warm 1
                    if (v20 != 0) {  // warm 1
                        Fn_710028D520(self, a1);  // warm 1
                        u64 v21 = self->mUnk30;  // warm 1
                        m37 = v21;  // warm 1
                    } else {
                        m37 = v19;  // warm 1
                    }
                    u32 v22 = (u32)At<u8>((void*)m37, 0x170);  // warm 1
                    if (v22 == 0) {  // warm 1
                        u64 v23 = self->mUnk48;  // warm 1
                        self->mUnkD8 = 0x0;  // warm 1
                        if (!(v23 == 0)) {  // warm 1
                            u64 v24 = At<u64>((void*)v23, 0x0);  // warm 1
                            u64 v25 = At<u64>((void*)v24, 0x10);  // warm 1
                            ((void (*)(u64, void*, u64, f32, f32, f32))v25)(v23, (u8*)self + 0x40, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                        }
                    } else {
                        u32 v26 = (u32)At<u8>((void*)m37, 0x16D);  // warm 1
                        if (v26 != 0) {  // warm 1
                            u64 v27 = self->mUnk48;  // warm 1
                            self->mUnkD8 = 0x0;  // warm 1
                            if (!(v27 == 0)) {  // warm 1
                                u64 v28 = At<u64>((void*)v27, 0x0);  // warm 1
                                u64 v29 = At<u64>((void*)v28, 0x10);  // warm 1
                                ((void (*)(u64, void*, u64, f32, f32, f32))v29)(v27, (u8*)self + 0x40, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                            }
                        } else {
                            self->mUnkD8 = 0x2;  // warm 1
                        }
                    }
                } else {
                    Fn_710028D520(self, a1);  // warm 1
                    u64 v30 = self->mUnk48;  // warm 1
                    self->mUnkD8 = 0x0;  // warm 1
                    self->mUnk204 = 0x0;  // warm 1
                    self->mUnk20D = 0x0;  // warm 1
                    if (v30 != 0) {  // warm 1
                        u64 v31 = At<u64>((void*)v30, 0x0);  // warm 1
                        u64 v32 = At<u64>((void*)v31, 0x10);  // warm 1
                        ((void (*)(u64, void*, u64))v32)(v30, (u8*)self + 0x40, 0x0);  // warm 1
                    }
                }
            }
        } else {
            u64 v33 = self->mUnk30;
            u32 v34 = (u32)At<u8>((void*)v33, 0x16D);
            u64 m86;
            if (v34 != 0) {
                Fn_710028D520(self, a1);  // warm 1
                u64 v35 = self->mUnk30;  // warm 1
                m86 = v35;  // warm 1
            } else {
                m86 = v33;
            }
            u32 v36 = (u32)At<u8>((void*)m86, 0x170);
            if (v36 == 0) {
                u64 v37 = self->mUnk48;  // warm 1
                self->mUnkD8 = 0x0;  // warm 1
                if (!(v37 == 0)) {  // warm 1
                    u64 v38 = At<u64>((void*)v37, 0x0);  // warm 1
                    u64 v39 = At<u64>((void*)v38, 0x10);  // warm 1
                    ((void (*)(u64, void*, u64, f32, f32))v39)(v37, (u8*)self + 0x40, 0x0, JUNK_S(0), JUNK_S(1));  // warm 1
                }
            } else {
                u32 v40 = (u32)At<u8>((void*)m86, 0x16D);
                if (v40 != 0) {
                    u64 v41 = self->mUnk48;  // warm 1
                    self->mUnkD8 = 0x0;  // warm 1
                    if (!(v41 == 0)) {  // warm 1
                        u64 v42 = At<u64>((void*)v41, 0x0);  // warm 1
                        u64 v43 = At<u64>((void*)v42, 0x10);  // warm 1
                        ((void (*)(u64, void*, u64, f32, f32))v43)(v41, (u8*)self + 0x40, 0x0, JUNK_S(0), JUNK_S(1));  // warm 1
                    }
                } else {
                    self->mUnkD8 = 0x2;
                }
            }
        }
        u64 v44 = self->mUnk20;
        self->mUnk124 = 0x0;
        u32 v45 = G_71018ECDB4;
        u32 v46 = self->mUnk18;
        At<u32>(loc8, 0x0) = v46;
        u64 v47 = At<u64>((void*)v44, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v47, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v48 = self->mUnk10;
        u64 v49 = (u64)(s32)At<u32>((void*)v48, 0x30);
        if (!((u32)v49 == 0)) {
            u64 v50 = At<u64>((void*)v48, 0x38);
            u64 t7 = (u64)(v49 << 6);
            u64 l0 = v50;
            u64 l1 = t7;
            for (;;) {
                u32 v51 = At<u32>((void*)l0, 0x0);
                if (v51 == v45) {
                    Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                }
                u64 t8 = (u64)(l1 - 0x40ull);
                if (l1 != 0x40ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x40);
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v52 = At<u64>(loc8, 0x40);
        u32 m121;
        u32 t10 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m121 = t10;
        if ((s32)m121 <= (s32)0x0u) {
            u64 v53 = At<u64>(loc8, 0x40);  // warm 1
            u64 v54 = At<u64>((void*)v53, 0x0);  // warm 1
            u64 v55 = At<u64>((void*)v54, 0x8);  // warm 1
            ((void (*)(u64))v55)(v53);  // warm 1
        }
    }
}
