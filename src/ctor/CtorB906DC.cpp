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

extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
u64 Fn_71000A6308(u64, u64, u64) __asm__("Fn_71000A6308");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_LazyObjectOwner_Get(u64, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct ObjB906DC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4C];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u8 mUnkA8;  // 0xA8
};

u64 Fn_7100B906DC(ObjB906DC* self, u8* a1, u8* a2) __asm__("Fn_7100B906DC");

// 0x7100B906DC
u64 Fn_7100B906DC(ObjB906DC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk28;
    if ((s32)v0 >= (s32)0x1u) {
        u32 v1 = (u32)self->mUnkA8;
        u32 t0 = (u32)(v1 | 0x2u);
        self->mUnkA8 = (u8)t0;
    }
    u64 v2 = At<u64>(a1, 0x150);
    if (v2 == 0) {
        u64 v3 = At<u64>(a1, 0x158);
        if (v3 != 0) {
            u32 v4 = (u32)self->mUnkA8;
            u32 t1 = (u32)(v4 | 0x2u);
            self->mUnkA8 = (u8)t1;
        } else {
            u64 v5 = At<u64>(a1, 0x160);
            if (v5 != 0) {
                u32 v6 = (u32)self->mUnkA8;
                u32 t2 = (u32)(v6 | 0x2u);
                self->mUnkA8 = (u8)t2;
            } else {
                u64 v7 = At<u64>(a1, 0x168);
                if (v7 != v3) {
                    u32 v8 = (u32)self->mUnkA8;
                    u32 t3 = (u32)(v8 | 0x2u);
                    self->mUnkA8 = (u8)t3;
                }
            }
        }
    } else {
        u32 v9 = (u32)self->mUnkA8;
        u32 t4 = (u32)(v9 | 0x2u);
        self->mUnkA8 = (u8)t4;
    }
    u64 v10 = At<u64>(a1, 0x13C);
    u32 m7;
    if (v10 == 0) {
        u64 v11 = At<u64>(a1, 0x144);
        u32 m6;
        if (v11 != 0) {
            u32 v12 = (u32)self->mUnkA8;
            u32 t5 = (u32)(v12 | 0x4u);
            self->mUnkA8 = (u8)t5;
            m6 = t5;
        } else {
            u32 v13 = (u32)self->mUnkA8;
            m6 = v13;
        }
        m7 = m6;
    } else {
        u32 v14 = (u32)self->mUnkA8;
        u32 t6 = (u32)(v14 | 0x4u);
        self->mUnkA8 = (u8)t6;
        m7 = t6;
    }
    u32 v15 = At<u32>(a1, 0x170);
    u32 m11;
    if (v15 != 0) {
        u32 t7 = (u32)(m7 | 0x8u);
        m11 = t7;
    } else {
        u32 v16 = At<u32>(a1, 0x180);
        u32 m9;
        if (v16 != 0) {
            u32 t8 = (u32)(m7 | 0x8u);
            m9 = t8;
        } else {
            u32 v17 = At<u32>(a1, 0x190);
            u32 m8;
            if (v17 != 0) {
                u32 t9 = (u32)(m7 | 0x8u);
                m8 = t9;
            } else {
                m8 = m7;
            }
            m9 = m8;
        }
        m11 = m9;
    }
    u64 m82;
    u64 m81;
    if ((u32)(m11 & 0x6u) != 0) {
        u32 t10 = (u32)(m11 | 0x1u);
        self->mUnkA8 = (u8)t10;
        u64 m61;
        u64 m60;
        if (((m11 >> 1) & 1) == 0) {
            u64 m26;
            u64 m25;
            if (((m11 >> 3) & 1) != 0) {
                u64 v18 = self->mUnk90;
                At<u64>(frame, 0x8) = (u64)(u64)a2;
                u64 m19;
                u64 m18;
                if (v18 != 0) {
                    u64 r0 = Fn_LazyObjectOwner_Get((u64)(u64)a1, 0x0, 0xFFFF);
                    u64 v19 = At<u64>((void*)r0, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x10);
                    Pair2 p1 = ((Pair2 (*)(u64, u64, u64, u64, u64))v20)(r0, 0x0, 0x5, 0xB, v18);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v21 = At<u64>(frame, 0x8);
                    self->mUnkA4 = (u32)r1;
                    self->mUnk90 = 0x0;
                    m19 = v21;
                    m18 = y1;
                } else {
                    u64 v22 = At<u64>(frame, 0x8);
                    u32 v23 = At<u32>((void*)v22, 0x34);
                    self->mUnkA4 = v23;
                    m19 = v22;
                    m18 = (u64)(u64)a1;
                }
                m26 = m19;
                m25 = m18;
            } else {
                m26 = (u64)(u64)a2;
                m25 = (u64)(u64)a1;
            }
            m61 = m26;
            m60 = m25;
        } else {
            u64 v24 = self->mUnk78;
            u64 m31;
            u64 m32;
            u64 m33;
            if (v24 != 0) {
                At<void*>(frame, 0x0) = a1;
                At<u64>(frame, 0x8) = (u64)(u64)a2;
                u64 r2 = Fn_LazyObjectOwner_Get((u64)(u64)a1, 0x0, 0xFFFF);
                u64 v25 = At<u64>((void*)r2, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x10);
                u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64))v26)(r2, 0x0, 0x3, 0x14, v24);
                u64 v27 = At<u64>(frame, 0x0);
                u64 v28 = At<u64>(frame, 0x8);
                self->mUnk78 = 0x0;
                m31 = r3;
                m32 = v27;
                m33 = v28;
            } else {
                u32 v29 = At<u32>(a2, 0x3C);
                m31 = (u64)v29;
                m32 = (u64)(u64)a1;
                m33 = (u64)(u64)a2;
            }
            u64 v30 = self->mUnk80;
            self->mUnk98 = (u32)m31;
            u64 m38;
            u64 m39;
            u64 m40;
            if (v30 != 0) {
                At<u64>(frame, 0x0) = m32;
                At<u64>(frame, 0x8) = m33;
                u64 r4 = Fn_LazyObjectOwner_Get(m32, 0x0, 0xFFFF);
                u64 v31 = At<u64>((void*)r4, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x10);
                u64 r5 = ((u64 (*)(u64, u64, u64, u64, u64))v32)(r4, 0x0, 0x4, 0xE, v30);
                u64 v33 = At<u64>(frame, 0x0);
                u64 v34 = At<u64>(frame, 0x8);
                self->mUnk80 = 0x0;
                m38 = r5;
                m39 = v33;
                m40 = v34;
            } else {
                u32 v35 = At<u32>((void*)m33, 0x38);
                m38 = (u64)v35;
                m39 = m32;
                m40 = m33;
            }
            u64 v36 = self->mUnk88;
            self->mUnk9C = (u32)m38;
            u64 m45;
            u64 m46;
            u64 m47;
            if (v36 != 0) {
                At<u64>(frame, 0x0) = m39;
                At<u64>(frame, 0x8) = m40;
                u64 r6 = Fn_LazyObjectOwner_Get(m39, 0x0, 0xFFFF);
                u64 v37 = At<u64>((void*)r6, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x10);
                u64 r7 = ((u64 (*)(u64, u64, u64, u64, u64))v38)(r6, 0x0, 0x3, 0x13, v36);
                u64 v39 = At<u64>(frame, 0x0);
                u64 v40 = At<u64>(frame, 0x8);
                self->mUnk88 = 0x0;
                m45 = r7;
                m46 = v39;
                m47 = v40;
            } else {
                u32 v41 = At<u32>((void*)m40, 0x40);
                m45 = (u64)v41;
                m46 = m39;
                m47 = m40;
            }
            u64 v42 = self->mUnk90;
            self->mUnkA0 = (u32)m45;
            u64 m52;
            u64 m54;
            u64 m53;
            if (v42 != 0) {
                At<u64>(frame, 0x8) = m47;
                u64 r8 = Fn_LazyObjectOwner_Get(m46, 0x0, 0xFFFF);
                u64 v43 = At<u64>((void*)r8, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x10);
                Pair2 p9 = ((Pair2 (*)(u64, u64, u64, u64, u64))v44)(r8, 0x0, 0x5, 0xB, v42);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                u64 v45 = At<u64>(frame, 0x8);
                self->mUnk90 = 0x0;
                m52 = r9;
                m54 = v45;
                m53 = y9;
            } else {
                u32 v46 = At<u32>((void*)m47, 0x34);
                m52 = (u64)v46;
                m54 = m47;
                m53 = m46;
            }
            self->mUnkA4 = (u32)m52;
            m61 = m54;
            m60 = m53;
        }
        m82 = m61;
        m81 = m60;
    } else {
        u32 t11 = (u32)((m11 & ~(u32)0x1) | ((m11 >> 3) & 0x1));
        self->mUnkA8 = (u8)t11;
        u64 m75;
        u64 m74;
        if (((m11 >> 3) & 1) != 0) {
            u64 v47 = self->mUnk90;
            At<void*>(frame, 0x8) = a2;
            u64 m68;
            u64 m67;
            if (v47 != 0) {
                u64 r10 = Fn_LazyObjectOwner_Get((u64)(u64)a1, 0x0, 0xFFFF);
                u64 v48 = At<u64>((void*)r10, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x10);
                Pair2 p11 = ((Pair2 (*)(u64, u64, u64, u64, u64))v49)(r10, 0x0, 0x5, 0xB, v47);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                u64 v50 = At<u64>(frame, 0x8);
                self->mUnkA4 = (u32)r11;
                self->mUnk90 = 0x0;
                m68 = v50;
                m67 = y11;
            } else {
                u64 v51 = At<u64>(frame, 0x8);
                u32 v52 = At<u32>((void*)v51, 0x34);
                self->mUnkA4 = v52;
                m68 = v51;
                m67 = (u64)(u64)a1;
            }
            m75 = m68;
            m74 = m67;
        } else {
            m75 = (u64)(u64)a2;
            m74 = (u64)(u64)a1;
        }
        m82 = m75;
        m81 = m74;
    }
    u64 v53 = self->mUnk10;
    u64 m92;
    if (v53 != 0) {
        At<void*>((void*)v53, 0x10) = (u8*)m82 + 0x100;
        m92 = m81;
    } else {
        u64 r12 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
        u32 m84;
        u32 t13 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
        m84 = t13;
        At<u32>((void*)r12, 0x0) = m84;
        At<u32>((void*)r12, 0x2C) = 0x0;
        At<u8>((void*)r12, 0x28) = 0x18;
        At<void*>((void*)r12, 0x8) = self;
        At<void*>((void*)r12, 0x10) = (u8*)m82 + 0x100;
        At<u64>((void*)r12, 0x18) = 0x0;
        At<u64>((void*)r12, 0x20) = 0x0;
        __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
        u64 v54 = self->mUnk00;
        self->mUnk10 = r12;
        u64 v55 = At<u64>((void*)v54, 0x118);
        Pair2 p13 = ((Pair2 (*)(void*))v55)(self);
        u64 r13 = p13.x;
        u64 y13 = p13.y;
        m92 = y13;
    }
    u64 v56 = self->mUnk10;
    return Fn_71000A6308(v56, m92, JUNK_X(2));
}
