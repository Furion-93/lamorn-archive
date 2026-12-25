// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809E90[] __asm__("g_7101809E90");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
void Fn_7100083558(void*, void*, u32, void*, void*) __asm__("Fn_7100083558");
void Fn_71001276C0(void*, void*, u32, void*) __asm__("Fn_71001276C0");
void Fn_7100588AC0(void*) __asm__("Fn_7100588AC0");
u64 Fn_71006BAB18(void*, void*, u32) __asm__("Fn_71006BAB18");
Floats3f Fn_710114A32C(void*, void*, u64) __asm__("Fn_710114A32C");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u32 Fn_RandomRangeI(u64, s32, s32) __asm__("_Z12RandomRangeIPjii");
f32 Fn_RandomUnit(u64) __asm__("_Z10RandomUnitPj");
u64 Fn_ResolveParamObject062890(u32, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj114A074 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
};

void Init114A074(Obj114A074* self, u8* a1, u8* a2, f32 f0, f32 f1);

// 0x710114A074
void Init114A074(Obj114A074* self, u8* a1, u8* a2, f32 f0, f32 f1) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x20);
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = At<u64>((void*)v1, 0x3C);
    u32 v3 = At<u32>((void*)v1, 0x44);
    self->mUnk24 = v3;
    u64 v4 = self->mUnk08;
    At<u64>(self, 0x1C) = v2;
    u32 v5 = At<u32>((void*)v4, 0x80);
    u64 m84;
    if (v5 == 0) {
        u64 v6 = At<u64>(a1, 0x0);
        At<u64>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x10) = 0x0;
        u64 v7 = At<u64>((void*)v6, 0x100);
        u32 r0 = ((u32 (*)(void*))v7)(a1);
        At<void*>(loc8, 0x0) = G_7101809E90;
        Fn_7100083558(a1, (u8*)a2 + 0x38, (u64)r0, (loc8 + 0x0), (loc8 + 0x8));
        Fn_7100588AC0((loc8 + 0x0));
        u32 v8 = At<u32>(loc8, 0x8);
        u64 m9;
        if (v8 == 0) {
            u64 v9 = At<u64>(loc8, 0x10);
            Fn_Free(v9);
            u64 r4 = Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);
            m9 = r4;
        } else {
            u64 m3;
            if (v8 != 0x1u) {
                u64 v10 = At<u64>(loc8, 0x10);
                u32 v11 = At<u32>((void*)v10, 0x0);
                u64 r5 = Fn_FindAliveEntity31DF70((u8*)a2 + 0x38, (u64)v11);
                u64 m0;
                if (r5 == 0) {
                    m0 = 0x0;
                } else {
                    u64 v12 = At<u64>((void*)r5, 0x20);
                    m0 = v12;
                }
                u64 v13 = At<u64>(loc8, 0x10);
                u32 v14 = At<u32>((void*)v13, 0x4);
                u64 r6 = Fn_FindAliveEntity31DF70((u8*)a2 + 0x38, (u64)v14);
                u64 v15 = At<u64>((void*)r6, 0x20);
                u64 v16 = At<u64>((void*)m0, 0x38);
                u64 v17 = At<u64>((void*)v0, 0x90);
                u64 v18 = At<u64>((void*)v15, 0x38);
                f32 v19 = At<f32>((void*)v16, 0x3C);
                f32 v20 = At<f32>((void*)v16, 0x40);
                f32 v21 = At<f32>((void*)v18, 0x3C);
                f32 v22 = At<f32>((void*)v18, 0x40);
                f32 t0 = v22 - v20;
                f32 v23 = At<f32>((void*)v16, 0x44);
                f32 t1 = v21 - v19;
                f32 v24 = At<f32>((void*)v18, 0x44);
                f32 t2 = v24 - v23;
                f32 r7 = Fn_RandomUnit(v17);
                f32 v25 = At<f32>((void*)v16, 0x3C);
                f32 v26 = At<f32>((void*)v16, 0x40);
                f32 t3 = t1 * r7;
                f32 v27 = At<f32>((void*)v16, 0x44);
                f32 t4 = t0 * r7;
                f32 t5 = t2 * r7;
                f32 t6 = v25 + t3;
                f32 t7 = t4 + v26;
                f32 t8 = t5 + v27;
                At<f32>(self, 0x28) = t6;
                At<f32>(self, 0x2C) = t7;
                At<f32>(self, 0x30) = t8;
                m3 = m0;
            } else {
                u64 v28 = At<u64>(loc8, 0x10);
                u32 v29 = At<u32>((void*)v28, 0x0);
                u64 r8 = Fn_FindAliveEntity31DF70((u8*)a2 + 0x38, (u64)v29);
                u64 v30 = At<u64>((void*)r8, 0x20);
                u64 v31 = At<u64>((void*)v30, 0x38);
                u64 v32 = At<u64>((void*)v31, 0x3C);
                u32 v33 = At<u32>((void*)v31, 0x44);
                At<u32>(self, 0x30) = v33;
                At<u64>(self, 0x28) = v32;
                m3 = v30;
            }
            u32 v34 = At<u32>((void*)m3, 0x18);
            u64 v35 = At<u64>(loc8, 0x10);
            self->mUnk18 = v34;
            u64 r9 = Fn_Free(v35);
            m9 = r9;
        }
        m84 = m9;
    } else {
        u64 m78;
        if (v5 == 0x1u) {
            u64 t9 = (u64)(a2) + 0x6F0268ull;
            u64 v36 = At<u64>((void*)t9, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x20);
            u64 m17;
            if (v37 == 0) {
                u64 r10 = Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);
                m17 = r10;
            } else {
                Floats3f r11 = Fn_710114A32C(self, a2, v37);
                u64 xj11_0 = JUNK_X(0);
                At<f32>(self, 0x28) = r11.f0;
                At<f32>(self, 0x2C) = r11.f1;
                At<f32>(self, 0x30) = r11.f2;
                u32 v38 = At<u32>((void*)v37, 0x18);
                self->mUnk18 = v38;
                m17 = xj11_0;
            }
            m78 = m17;
        } else {
            u64 m72;
            if (v5 != 0x2u) {
                u64 r12 = Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);
                m72 = r12;
            } else {
                u32 v39 = (u32)At<u8>((void*)v4, 0x8C);
                At<u64>(loc8, 0x8) = 0x0;
                At<u64>(loc8, 0x10) = 0x0;
                u64 m65;
                if (v39 == 0) {
                    u64 v40 = At<u64>(a1, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x100);
                    u32 r13 = ((u32 (*)(void*))v41)(a1);
                    Fn_71001276C0(a1, (u8*)a2 + 0x38, (u64)r13, (loc8 + 0x8));
                    u32 v42 = At<u32>(loc8, 0x8);
                    u64 m30;
                    if (v42 == 0) {
                        u64 v43 = At<u64>(loc8, 0x10);
                        Fn_Free(v43);
                        u64 r16 = Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);
                        m30 = r16;
                    } else {
                        u64 v44 = At<u64>((void*)v0, 0x90);
                        u32 t10 = (u32)(v42 - 0x1u);
                        u32 r17 = Fn_RandomRangeI(v44, 0x0, (u64)t10);
                        u64 v45 = At<u64>(loc8, 0x10);
                        u64 t11 = (u64)((u8*)v45) + ((u64)(s32)r17 << 2);
                        u32 v46 = At<u32>((void*)t11, 0x0);
                        u64 r18 = Fn_ResolveParamObject062890((u64)v46, a2);
                        u64 m23;
                        if (r18 == 0) {
                            u64 v47 = At<u64>(loc8, 0x10);
                            Fn_Free(v47);
                            u64 r20 = Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);
                            m23 = r20;
                        } else {
                            Floats3f r21 = Fn_710114A32C(self, a2, r18);
                            At<f32>(self, 0x28) = r21.f0;
                            At<f32>(self, 0x2C) = r21.f1;
                            At<f32>(self, 0x30) = r21.f2;
                            u32 v48 = At<u32>((void*)r18, 0x18);
                            u64 v49 = At<u64>(loc8, 0x10);
                            self->mUnk18 = v48;
                            u64 r22 = Fn_Free(v49);
                            m23 = r22;
                        }
                        m30 = m23;
                    }
                    m65 = m30;
                } else {
                    u64 v50 = At<u64>(a1, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x100);
                    u32 r23 = ((u32 (*)(void*))v51)(a1);
                    At<void*>(loc8, 0x0) = G_7101809EB8;
                    Fn_7100083558(a1, (u8*)a2 + 0x38, (u64)r23, (loc8 + 0x0), (loc8 + 0x8));
                    Fn_7100588AC0((loc8 + 0x0));
                    u32 v52 = At<u32>(loc8, 0x8);
                    u64 m58;
                    if (v52 != 0) {
                        u64 v53 = At<u64>((void*)v0, 0x90);
                        u32 t12 = (u32)(v52 - 0x1u);
                        u32 r26 = Fn_RandomRangeI(v53, 0x0, (u64)t12);
                        u64 v54 = At<u64>(loc8, 0x10);
                        u64 t13 = (u64)((u8*)v54) + ((u64)(s32)r26 << 2);
                        u32 v55 = At<u32>((void*)t13, 0x0);
                        u64 r27 = Fn_ResolveParamObject062890((u64)v55, a2);
                        u64 m37;
                        if (r27 == 0) {
                            u64 v56 = At<u64>(loc8, 0x10);
                            Fn_Free(v56);
                            u64 r29 = Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);
                            m37 = r29;
                        } else {
                            Floats3f r30 = Fn_710114A32C(self, a2, r27);
                            At<f32>(self, 0x28) = r30.f0;
                            At<f32>(self, 0x2C) = r30.f1;
                            At<f32>(self, 0x30) = r30.f2;
                            u32 v57 = At<u32>((void*)r27, 0x18);
                            u64 v58 = At<u64>(loc8, 0x10);
                            self->mUnk18 = v57;
                            u64 r31 = Fn_Free(v58);
                            m37 = r31;
                        }
                        m58 = m37;
                    } else {
                        u64 v59 = At<u64>(a1, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x100);
                        u32 r32 = ((u32 (*)(void*))v60)(a1);
                        Fn_71001276C0(a1, (u8*)a2 + 0x38, (u64)r32, (loc8 + 0x8));
                        u32 v61 = At<u32>(loc8, 0x8);
                        u64 m51;
                        if (v61 == 0) {
                            u64 v62 = At<u64>(loc8, 0x10);
                            Fn_Free(v62);
                            u64 r35 = Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);
                            m51 = r35;
                        } else {
                            u64 v63 = At<u64>((void*)v0, 0x90);
                            u32 t14 = (u32)(v61 - 0x1u);
                            u32 r36 = Fn_RandomRangeI(v63, 0x0, (u64)t14);
                            u64 v64 = At<u64>(loc8, 0x10);
                            u64 t15 = (u64)((u8*)v64) + ((u64)(s32)r36 << 2);
                            u32 v65 = At<u32>((void*)t15, 0x0);
                            u64 r37 = Fn_ResolveParamObject062890((u64)v65, a2);
                            u64 m44;
                            if (r37 == 0) {
                                u64 v66 = At<u64>(loc8, 0x10);
                                Fn_Free(v66);
                                u64 r39 = Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);
                                m44 = r39;
                            } else {
                                Floats3f r40 = Fn_710114A32C(self, a2, r37);
                                At<f32>(self, 0x28) = r40.f0;
                                At<f32>(self, 0x2C) = r40.f1;
                                At<f32>(self, 0x30) = r40.f2;
                                u32 v67 = At<u32>((void*)r37, 0x18);
                                u64 v68 = At<u64>(loc8, 0x10);
                                self->mUnk18 = v67;
                                u64 r41 = Fn_Free(v68);
                                m44 = r41;
                            }
                            m51 = m44;
                        }
                        m58 = m51;
                    }
                    m65 = m58;
                }
                m72 = m65;
            }
            m78 = m72;
        }
        m84 = m78;
    }

}
