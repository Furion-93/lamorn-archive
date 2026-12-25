// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101953568[] __asm__("g_7101953568") __attribute__((aligned(8)));
extern u8 G_710195357C[] __asm__("g_710195357C") __attribute__((aligned(4)));
extern u8 G_7101955220[] __asm__("g_7101955220") __attribute__((aligned(8)));
extern u8 G_7101955228[] __asm__("g_7101955228") __attribute__((aligned(8)));
extern u8 G_710195522C[] __asm__("g_710195522C") __attribute__((aligned(4)));
extern u8 G_7101955230[] __asm__("g_7101955230") __attribute__((aligned(8)));
extern u8 G_7101955234[] __asm__("g_7101955234") __attribute__((aligned(4)));
extern u8 G_7101955238[] __asm__("g_7101955238") __attribute__((aligned(8)));
extern u8 G_710195523C[] __asm__("g_710195523C") __attribute__((aligned(4)));
extern u8 G_7101955240[] __asm__("g_7101955240") __attribute__((aligned(8)));
u64 Fn_710033F0D8(void*, u32) __asm__("Fn_710033F0D8");
Floats4f Fn_7100571878(u64, void*) __asm__("Fn_7100571878");
u64 Fn_710058236C(void*) __asm__("Fn_710058236C");
void Fn_71005823D4(void*, u32) __asm__("Fn_71005823D4");
u64 Fn_710069D914(u64) __asm__("Fn_710069D914");
u64 Fn_710073BFF8(u64, void*, void*) __asm__("Fn_710073BFF8");
u64 Fn_710077CB2C(void*) __asm__("Fn_710077CB2C");
u64 Fn_710077CC1C(u64) __asm__("Fn_710077CC1C");
u64 Fn_710077CCC0(u64) __asm__("Fn_710077CCC0");
void Fn_710077CDA4(u32) __asm__("Fn_710077CDA4");
Floats4f Fn_710077CDB0(u64, void*) __asm__("Fn_710077CDB0");
void Fn_710077CDFC(u64, u64) __asm__("Fn_710077CDFC");
Floats4f Fn_71007F9868(void*, u64, u32) __asm__("Fn_71007F9868");
void Fn_710086E378(void*) __asm__("Fn_710086E378");
u64 Fn_71011EEAF0() __asm__("Fn_71011EEAF0");
Floats4f Fn_CEntityComponent_SendState(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Result Fn_MakeMsg5718A0(u32, u32, u32, void*, u32) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
void Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");

struct ObjFFD604 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    f32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mUnk90;  // 0x90
    u8 mUnk91;  // 0x91
    u8 mUnk92;  // 0x92
    u8 mUnk93;  // 0x93
    u8 mUnk94;  // 0x94
    u8 mUnk95;  // 0x95
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
};

void InitFFD604(ObjFFD604* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100FFD604
void InitFFD604(ObjFFD604* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc18[0x58];
    alignas(8) u8 loc8[0x10];
    u32 v0 = (u32)self->mUnk94;
    f32 m19;
    if (v0 == 0) {
        m19 = f3;
    } else {
        u32 v1 = At<u32>(self, 0x80);
        f32 m12;
        if (v1 == 0) {
            self->mUnk94 = 0x0;  // warm 300
            u64 v2 = At<u64>(a1, 0x6F0268);  // warm 300
            At<u8>((void*)v2, 0xB4) = 0x1;  // warm 300
            self->mUnk97 = 0x1;  // warm 300
            u64 v3 = self->mUnk30;  // warm 300
            u32 v4 = (u32)At<u8>((void*)v3, 0x1D);  // warm 300
            f32 m0;  // warm 300
            f32 m1;  // warm 300
            f32 m2;  // warm 300
            f32 m3;  // warm 300
            if (v4 == 0) {  // warm 300
                m0 = f0;
                m1 = f1;
                m2 = f2;
                m3 = f3;
            } else {  // warm 300
                u32 v5 = At<u32>(G_7101955238, 0);
                Floats4f r0 = Fn_CEntityComponent_SendState(self, (u64)v5, a1, f0, f1, f2, f3, f4, f5, f6, f7);
                self->mUnk91 = 0x1;
                m0 = r0.f0;
                m1 = r0.f1;
                m2 = r0.f2;
                m3 = r0.f3;
            }
            self->mUnk95 = 0x0;  // warm 300
            u32 v6 = At<u32>(G_7101955240, 0);  // warm 300
            Floats4f r1 = Fn_CEntityComponent_SendState(self, (u64)v6, a1, m0, m1, m2, m3, 0.0f, 0.0f, 0.0f, 0.0f);  // warm 300
            u64 xj1_0 = JUNK_X(0);  // warm 300
            u32 v7 = (u32)self->mUnk93;  // warm 300
            At<u64>(self, 0x80) = 0x1;  // warm 300
            if (!(v7 != 0)) {  // warm 300
                u64 r2 = Fn_710058236C(a1);
                u32 v8 = At<u32>((void*)r2, 0x164);
                u32 t0 = (u32)(v8 + 0x1u);
                At<u32>((void*)r2, 0x164) = t0;
                self->mUnk93 = 0x1;
            }
            m12 = r1.f3;  // warm 300
        } else {
            m12 = f3;
        }
        m19 = m12;
    }
    u32 v9 = At<u32>(self, 0x80);
    if (!(v9 == 0)) {
        u64 r3 = Fn_710058236C(a1);
        f32 v10 = self->mUnk88;
        f32 t1 = v10 - f0;
        u32 v11 = At<u32>(self, 0x80);
        u32 t2 = (u32)(v11 - 0x1u);
        f32 t3 = 0.0f - t1;
        f32 t4 = (t3 >= 0.0f) ? 0.0f : t1;
        self->mUnk88 = t4;
        if (!(t2 > 0x4u)) {
            switch (t2) {
            case 0:
                {
                    f32 v12 = At<f32>(self, 0x84);
                    f32 t5 = v12 + f0;
                    u64 v13 = self->mUnk30;
                    u32 v14 = (u32)self->mUnk95;
                    At<f32>(self, 0x84) = t5;
                    f32 v15 = At<f32>((void*)v13, 0x8);
                    u32 v16 = (u32)At<u8>((void*)v13, 0x10);
                    u32 t6 = (u32)(((t5 < v15) ? v16 == 0x0u : 1) ? 1 : 0);
                    u64 r4 = Fn_710077CB2C(a1);
                    u32 v17 = At<u32>((void*)r4, 0x4F8);
                    if (!((u32)(v17 + 0x1u) != 0)) {
                        if (!(v14 == 0)) {
                            if (!(t6 == 0)) {
                                u64 r5 = Fn_71011EEAF0();
                                Floats4f r6 = Fn_71007F9868((u8*)r3 + 0x200, r5, 0x0);
                                Fn_710077CDA4(0x1);
                                u64 v18 = self->mUnk30;
                                self->mUnk92 = 0x1;
                                f32 v19 = At<f32>((void*)v18, 0xC);
                                u32 v20 = At<u32>(G_7101955240, 0);
                                self->mUnk88 = v19;
                                ((u64 (*)(void*, u32, void*))Fn_CEntityComponent_SendState)(self, (u64)v20, a1);
                                At<u32>(self, 0x80) = 0x2;
                                At<u32>(self, 0x84) = 0x0;
                            }
                        }
                    }
                }
                break;
            case 1:
                {
                    f32 v21 = At<f32>(self, 0x84);
                    f32 t7 = v21 + f0;
                    At<f32>(self, 0x84) = t7;
                    u64 r9 = Fn_71011EEAF0();
                    u32 v22 = (u32)At<u8>((void*)r3, 0x1F5);
                    if (!(v22 == 0)) {
                        u32 v23 = At<u32>((void*)r3, 0x1E0);
                        u32 v24 = At<u32>((void*)r9, 0x0);
                        if (!(v23 != v24)) {
                            u64 v25 = At<u64>(a1, 0x6F0268);
                            u64 v26 = At<u64>((void*)v25, 0x20);
                            if (!(v26 == 0)) {
                                u32 v27 = self->mUnk18;
                                u32 v28 = At<u32>(G_710195357C, 0);
                                u32 v29 = At<u32>((void*)v26, 0x18);
                                At<u64>(loc8, 0x0) = 0x0;
                                At<void*>(loc8, 0x8) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v30 = At<u32>(G_7101953568, 0);
                                new ((loc18 + 0x0)) Result(Fn_MakeMsg5718A0((u64)v28, (u64)v27, (u64)v29, (loc8 + 0x0), (u64)v30));
                                Floats4f r11 = Fn_7100571878(v26, (loc18 + 0x0));
                                Fn_ReleaseRef5718E0((loc18 + 0x0));
                                u64 v31 = At<u64>(loc8, 0x8);
                                u32 m50;
                                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m50 = t13;
                                if ((s32)m50 <= (s32)0x0u) {
                                    u64 v32 = At<u64>(loc8, 0x8);  // cold
                                    u64 v33 = At<u64>((void*)v32, 0x0);  // cold
                                    u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                                    ((void (*)(u64))v34)(v32);  // cold
                                }
                            }
                            u32 v35 = self->mUnk8C;
                            u64 r14 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v35);
                            u64 r15 = Fn_710077CCC0(r14);
                            if (!(r15 == 0)) {
                                u64 v36 = At<u64>(a1, 0x6F0298);
                                u64 r16 = Fn_710069D914(v36);
                                Floats4f r17 = Fn_710077CDB0(r16, a1);
                                u64 xj17_0 = JUNK_X(0);
                                u64 v37 = At<u64>((void*)r15, 0x20);
                                u64 v38 = At<u64>((void*)v37, 0x38);
                                Fn_710077CDFC(xj17_0, v38);
                            }
                            u32 v39 = At<u32>(G_7101955220, 0);
                            Floats4f r19 = Fn_CEntityComponent_SendState(self, (u64)v39, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                            u64 xj19_0 = JUNK_X(0);
                            u64 v40 = self->mUnk30;
                            u32 v41 = (u32)At<u8>((void*)v40, 0x1C);
                            if (!(v41 == 0)) {
                                u32 v42 = At<u32>(G_7101955230, 0);
                                ((u64 (*)(void*, u32, void*))Fn_CEntityComponent_SendState)(self, (u64)v42, a1);
                                self->mUnk90 = 0x1;
                            }
                            At<u32>(self, 0x80) = 0x3;
                            At<u32>(self, 0x84) = 0x0;
                        }
                    }
                }
                break;
            case 2:
                {
                    u32 v43 = (u32)self->mUnk91;
                    f32 m78;
                    f32 m79;
                    f32 m80;
                    if (v43 == 0) {
                        m78 = 0.0f;
                        m79 = t3;
                        m80 = m19;
                    } else {
                        u32 v44 = At<u32>(G_710195523C, 0);
                        Floats4f r21 = Fn_CEntityComponent_SendState(self, (u64)v44, a1, t4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        self->mUnk91 = 0x0;
                        m78 = r21.f1;
                        m79 = r21.f2;
                        m80 = r21.f3;
                    }
                    f32 v45 = At<f32>(self, 0x84);
                    f32 t16 = v45 + f0;
                    u32 v46 = self->mUnk8C;
                    At<f32>(self, 0x84) = t16;
                    u64 r22 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v46);
                    u64 r23 = Fn_710077CC1C(r22);
                    if (!(r23 == 0)) {
                        At<u32>(loc18, 0x0) = 0x1;
                        Fn_710073BFF8(r23, a1, (loc18 + 0x0));
                    }
                    u64 v47 = self->mUnk30;
                    f32 v48 = At<f32>(self, 0x84);
                    f32 v49 = At<f32>((void*)v47, 0x18);
                    if (!(!(v48 >= v49))) {
                        At<u32>(self, 0x80) = 0x4;
                        At<u32>(self, 0x84) = 0x0;
                    }
                }
                break;
            case 3:
                {
                    Fn_71005823D4((u8*)r3 + 0x200, 0x0);
                    Fn_710077CDA4(0x0);
                    self->mUnk92 = 0x0;
                    u32 v50 = At<u32>(G_7101955228, 0);
                    self->mUnk96 = 0x0;
                    ((u64 (*)(void*, u32, void*))Fn_CEntityComponent_SendState)(self, (u64)v50, a1);
                    At<u32>(self, 0x80) = 0x5;
                    At<u32>(self, 0x84) = 0x0;
                }
                break;
            case 4:
                {
                    f32 v51 = At<f32>(self, 0x84);
                    f32 t17 = v51 + f0;
                    At<f32>(self, 0x84) = t17;
                    u64 r28 = Fn_71011EEAF0();
                    u64 v52 = self->mUnk30;
                    f32 v53 = At<f32>(self, 0x84);
                    f32 v54 = At<f32>((void*)v52, 0x14);
                    if (!(v53 < v54)) {
                        u32 v55 = At<u32>((void*)r3, 0x1E0);
                        u32 v56 = At<u32>((void*)r28, 0x0);
                        u32 v57 = (u32)self->mUnk90;
                        f32 m86;
                        f32 m87;
                        if (v57 == 0) {
                            m86 = v53;
                            m87 = v54;
                        } else {
                            u32 v58 = At<u32>(G_7101955234, 0);
                            Floats2f r29 = ((Floats2f (*)(void*, u32, void*))Fn_CEntityComponent_SendState)(self, (u64)v58, a1);
                            u64 xj29_0 = JUNK_X(0);
                            self->mUnk90 = 0x0;
                            m86 = r29.f0;
                            m87 = r29.f1;
                        }
                        u32 v59 = (u32)self->mUnk96;
                        if (!(v59 == 0)) {
                            if (!(v55 == v56)) {
                                u32 v60 = (u32)self->mUnk93;
                                if (!(v60 == 0)) {
                                    u64 r30 = Fn_710058236C(a1);
                                    Fn_710086E378((u8*)r30 + 0x160);
                                    self->mUnk93 = 0x0;
                                }
                                u64 v61 = At<u64>(a1, 0x6F0268);
                                At<u8>((void*)v61, 0xB4) = 0x0;
                                self->mUnk97 = 0x0;
                                u32 v62 = At<u32>(G_710195522C, 0);
                                ((u64 (*)(void*, u32, void*))Fn_CEntityComponent_SendState)(self, (u64)v62, a1);
                                At<u32>(self, 0x80) = 0x0;
                                At<u32>(self, 0x84) = 0x0;
                            }
                        }
                    }
                }
                break;
            }
        }
    }

}
