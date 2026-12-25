// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100249F30(void*, void*) __asm__("Fn_7100249F30");
Floats4f Fn_710024A120(void*, void*, u64) __asm__("Fn_710024A120");
u64 Fn_710024A8A4(void*, void*) __asm__("Fn_710024A8A4");
u64 Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
u64 Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
Result Fn_710070E5F0(u64, u64) __asm__("Fn_710070E5F0");
Result Fn_71009B1C10(void*) __asm__("Fn_71009B1C10");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj70E154 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF8];
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mUnk13C;  // 0x13C
    u8 mPad13D[0x3];
    u8 mUnk140;  // 0x140
    u8 mPad141[0x7];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x8];
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u64 mUnk160;  // 0x160
    u8 mPad168[0x10];
    u32 mUnk178;  // 0x178
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u32 mUnk18C;  // 0x18C
    u64 mUnk190;  // 0x190
};

void Fn_710070E154(Obj70E154* self) __asm__("Fn_710070E154");

// 0x710070E154
void Fn_710070E154(Obj70E154* self) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x80];
    u64 v0 = self->mUnk30;
    At<u8>(loc10, 0x11) = 0x0;
    At<u8>(loc10, 0x24) = 0x1;
    u64 v1 = At<u64>((void*)v0, 0x18);
    u32 v2 = (u32)At<u8>((void*)v0, 0x48);
    u32 v3 = At<u32>((void*)v0, 0x20);
    At<u64>(loc10, 0x28) = 0x0;
    At<u64>(loc10, 0x30) = 0x0;
    At<u64>(loc10, 0x78) = 0x0;
    At<u64>(loc10, 0x38) = 0x0;
    At<u64>(loc10, 0x40) = 0x0;
    At<u64>(loc10, 0x18) = v1;
    At<u8>(loc10, 0x10) = (u8)v2;
    At<u32>(loc10, 0x20) = v3;
    At<u8>(loc10, 0x28) = 0xFF;
    At<u64>(loc10, 0x58) = 0x0;
    At<u64>(loc10, 0x60) = 0x0;
    At<u8>(loc10, 0x59) = 0x0;
    At<u64>(loc10, 0x68) = 0x0;
    At<u64>(loc10, 0x70) = 0x0;
    At<u64>(loc10, 0x48) = 0x0;
    At<u64>(loc10, 0x50) = 0x7F7FFFFFFF7FFFFF;
    u32 v4 = (u32)At<u16>(loc10, 0x10);
    At<u16>(self, 0x128) = (u16)v4;
    if ((u64)((u64)self + 0x128) == (u64)(u64)((loc10 + 0x10))) {
        u64 v5 = At<u64>(loc10, 0x50);
        At<u64>(self, 0x168) = v5;
        u32 v6 = At<u32>(loc10, 0x57);
        At<u32>(self, 0x16F) = v6;
    } else {
        u32 v7 = (u32)self->mUnk13C;
        u64 v8 = At<u64>(loc10, 0x18);
        self->mUnk130 = v8;
        u32 v9 = At<u32>(loc10, 0x20);
        self->mUnk138 = v9;
        if (!(v7 != 0)) {
            self->mUnk13C = 0x1;
        }
        u64 v10 = self->mUnk160;
        self->mUnk140 = 0xFF;
        self->mUnk158 = 0x0;
        if (v10 == 0) {
            self->mUnk148 = 0x0;
            At<u64>(self, 0x150) = 0x0;
            At<void*>(loc10, 0x38) = (loc10 + 0x30);
        } else {
            u64 v11 = At<u64>(self, 0x150);
            if ((u8*)v11 != (u8*)v10) {
                u64 v12 = At<u64>(G_710182C348, 0x10);
                u64 v13 = At<u64>(G_710182C348, 0);
                u64 t0 = (u64)(v10 - v13);
                u64 t1 = (u64)(t0 >> 17);
                u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
                u64 t3 = (u64)((u8*)v12) + t2;
                u64 v14 = At<u64>((void*)t3, 0x0);
                u64 v15 = At<u64>(G_710182C368, 0);
                u64 t4 = (u64)((v14 == 0x0ull) ? v15 : v14);
                if (t4 == 0) {
                    self->mUnk148 = 0x0;
                    At<u64>(self, 0x150) = 0x0;
                    At<void*>(loc10, 0x38) = (loc10 + 0x30);
                } else {
                    u64 v16 = At<u64>((void*)t4, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x30);
                    ((void (*)(u64, u64))v17)(t4, v10);
                    u64 v18 = At<u64>(loc10, 0x30);
                    u64 v19 = At<u64>(loc10, 0x38);
                    self->mUnk148 = v18;
                    At<u64>(self, 0x150) = 0x0;
                    if (v19 == 0) {
                        At<void*>(loc10, 0x38) = (loc10 + 0x30);
                    } else {
                        if (v19 == (u64)(u64)((loc10 + 0x30))) {
                            At<void*>(self, 0x150) = (u8*)self + 0x148;
                        } else {
                            At<void*>(loc10, 0x38) = (loc10 + 0x30);
                            At<u64>(self, 0x150) = v19;
                        }
                    }
                }
            } else {
                self->mUnk148 = 0x0;
                At<u64>(self, 0x150) = 0x0;
                At<void*>(loc10, 0x38) = (loc10 + 0x30);
            }
        }
        u32 v20 = At<u32>(loc10, 0x40);
        u32 v21 = At<u32>(loc10, 0x44);
        u64 v22 = self->mUnk180;
        self->mUnk178 = 0x0;
        self->mUnk158 = v20;
        u64 v23 = At<u64>(loc10, 0x48);
        self->mUnk15C = v21;
        u64 v24 = At<u64>(loc10, 0x50);
        At<u64>(loc10, 0x40) = 0x0;
        At<u64>(loc10, 0x48) = 0x0;
        self->mUnk160 = v23;
        At<u64>(self, 0x168) = v24;
        u32 v25 = At<u32>(loc10, 0x57);
        At<u32>(self, 0x16F) = v25;
        if (v22 != 0) {
            u64 v26 = At<u64>(G_710182C348, 0x10);
            u64 v27 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(v22 - v27);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v26) + t7;
            u64 v28 = At<u64>((void*)t8, 0x0);
            u64 v29 = At<u64>(G_710182C368, 0);
            u64 t9 = (u64)((v28 == 0x0ull) ? v29 : v28);
            if (!(t9 == 0)) {
                u64 v30 = At<u64>((void*)t9, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x30);
                ((void (*)(u64, u64))v31)(t9, v22);
            }
        }
        u32 v32 = At<u32>(loc10, 0x60);
        u32 v33 = At<u32>(loc10, 0x64);
        u64 v34 = At<u64>(loc10, 0x68);
        At<u64>(loc10, 0x60) = 0x0;
        At<u64>(loc10, 0x68) = 0x0;
        self->mUnk188 = 0x0;
        self->mUnk178 = v32;
        u64 v35 = self->mUnk190;
        self->mUnk17C = v33;
        self->mUnk180 = v34;
        u64 m48;
        if (v35 != 0) {
            u64 v36 = At<u64>(G_710182C348, 0x10);
            u64 v37 = At<u64>(G_710182C348, 0);
            u64 t10 = (u64)(v35 - v37);
            u64 t11 = (u64)(t10 >> 17);
            u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
            u64 t13 = (u64)((u8*)v36) + t12;
            u64 v38 = At<u64>((void*)t13, 0x0);
            u64 v39 = At<u64>(G_710182C368, 0);
            u64 t14 = (u64)((v38 == 0x0ull) ? v39 : v38);
            u64 m42;
            if (t14 == 0) {
                m42 = 0x0;
            } else {
                u64 v40 = At<u64>((void*)t14, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x30);
                ((void (*)(u64, u64))v41)(t14, v35);
                u64 v42 = At<u64>(loc10, 0x68);
                m42 = v42;
            }
            m48 = m42;
        } else {
            m48 = 0x0;
        }
        u32 v43 = At<u32>(loc10, 0x70);
        u32 v44 = At<u32>(loc10, 0x74);
        self->mUnk188 = v43;
        u64 v45 = At<u64>(loc10, 0x78);
        self->mUnk18C = v44;
        self->mUnk190 = v45;
        At<u64>(loc10, 0x70) = 0x0;
        At<u64>(loc10, 0x78) = 0x0;
        if (m48 != 0) {
            u64 v46 = At<u64>(G_710182C348, 0x10);
            u64 v47 = At<u64>(G_710182C348, 0);
            u64 t15 = (u64)(m48 - v47);
            u64 t16 = (u64)(t15 >> 17);
            u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
            u64 t18 = (u64)((u8*)v46) + t17;
            u64 v48 = At<u64>((void*)t18, 0x0);
            u64 v49 = At<u64>(G_710182C368, 0);
            u64 t19 = (u64)((v48 == 0x0ull) ? v49 : v48);
            if (!(t19 == 0)) {
                u64 v50 = At<u64>((void*)t19, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x30);
                ((void (*)(u64, u64))v51)(t19, m48);
            }
        }
    }
    u64 v52 = At<u64>(loc10, 0x48);
    u64 v53 = At<u64>(loc10, 0x38);
    u64 m84;
    if ((u8*)v53 == (u8*)v52) {
        m84 = v52;
    } else {
        u64 m78;
        if (v52 != 0) {
            u64 v54 = At<u64>(G_710182C348, 0x10);
            u64 v55 = At<u64>(G_710182C348, 0);
            u64 t20 = (u64)(v52 - v55);
            u64 t21 = (u64)(t20 >> 17);
            u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
            u64 t23 = (u64)((u8*)v54) + t22;
            u64 v56 = At<u64>((void*)t23, 0x0);
            u64 v57 = At<u64>(G_710182C368, 0);
            u64 t24 = (u64)((v56 == 0x0ull) ? v57 : v56);
            u64 m72;
            if (t24 == 0) {
                m72 = v52;
            } else {
                u64 v58 = At<u64>((void*)t24, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x30);
                Pair2 p4 = ((Pair2 (*)(u64, u64))v59)(t24, v52);
                u64 y4 = p4.y;
                m72 = y4;
            }
            m78 = m72;
        } else {
            m78 = v52;
        }
        m84 = m78;
    }
    u64 v60 = self->mUnk20;
    u32 v61 = At<u32>((void*)v0, 0x38);
    if (v61 == 0) {
        new ((loc10 + 0x10)) Result(Fn_710070E5F0(v60, m84));
        Fn_7100249F30((u8*)self + 0x128, (loc10 + 0x10));
    } else {
        Floats4f r7 = Fn_710024A120((u8*)self + 0x178, (u8*)v0 + 0x28, v60);
        u32 v62 = (u32)At<u8>((void*)v0, 0x4B);
        if (v62 != 0) {
            new ((loc10 + 0x10)) Result(Fn_710070E5F0(v60, 0x0));
            Fn_710024A8A4((u8*)self + 0x128, (loc10 + 0x10));
        }
    }
    u32 v63 = (u32)At<u8>(self, 0x128);
    if (!(v63 != 0)) {
        u32 v64 = At<u32>((void*)v0, 0x38);
        if (v64 == 0) {
            Fn_memcpy((loc10 + 0x10), G_71013C0168, 0x30);
            At<u64>(loc10, 0x40) = 0x3F0000003F000000;
            At<u32>(loc10, 0x48) = 0x3F000000;
            new ((loc0 + 0x0)) Result(Fn_71009B1C10((loc10 + 0x10)));
            u64 v65 = At<u64>(loc0, 0x0);
            u64 v66 = At<u64>(loc0, 0x8);
            u64 v67 = (u64)Got_7101822E08;
            At<u64>(loc10, 0x0) = v65;
            At<u64>(loc10, 0x8) = v66;
            At<u64>(loc0, 0x0) = 0x0;
            At<u64>(loc0, 0x8) = v67;
            __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            Fn_7100379748((u8*)self + 0xC8, (loc10 + 0x0));
            u64 v68 = At<u64>(loc10, 0x8);
            u32 m100;
            u32 t30 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m100 = t30;
            if ((s32)m100 <= (s32)0x0u) {
                u64 v69 = At<u64>(loc10, 0x8);
                u64 v70 = At<u64>((void*)v69, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x8);
                ((u64 (*)(u64))v71)(v69);
            }
            u64 v72 = At<u64>(loc0, 0x8);
            u32 m108;
            u32 t34 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m108 = t34;
            if (!((s32)m108 > (s32)0x0u)) {
                u64 v73 = At<u64>(loc0, 0x8);
                u64 v74 = At<u64>((void*)v73, 0x0);
                u64 v75 = At<u64>((void*)v74, 0x8);
                ((u64 (*)(u64))v75)(v73);
            }
        } else {
            u64 v76 = At<u64>((void*)v60, 0x38);
            Fn_710033B5A0((u8*)v0 + 0x28, v60, (u8*)v76 + 0x30, (u8*)self + 0xC8);
        }
    }
}
