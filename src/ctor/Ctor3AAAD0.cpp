// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor3AAAD0.py), 71 % / 75 % covered, 400
// states, no notes; 22 of 22 executed mutants are noticed (21 differ, 1 weak). The rest of the original (27 %) is the
// growth of local arrays whose capacity is the count their loops run to, so it cannot run. No "// cold" marks: they
// made the code 1.4 times as big. Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x20=2:0,0x30=2:0 MP4_EQUIV_ARITY=0x7100019F00=1:0 tools/equiv.py 0x71003AAAD0
// --real --no-step-in --max-insns 30000 --max-calls 600
#include "types.h"

struct Pair2 {
    u64 x, y;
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
extern u8 G_7101822F08[] __asm__("g_7101822F08") __attribute__((aligned(8)));
extern u8 G_7101822F28[] __asm__("g_7101822F28") __attribute__((aligned(8)));
extern u8 G_7101822F30[] __asm__("g_7101822F30") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_7100019F00(u64, u64) __asm__("Fn_7100019F00");
void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_710036DB3C(void*, void*) __asm__("Fn_710036DB3C");
u64 Fn_710038AAE8(u64) __asm__("Fn_710038AAE8");
u64 Fn_7100DA4E30(u64, u64) __asm__("Fn_7100DA4E30");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init3BC680(u64, void*, void*, void*, void*, void*, u64, u64, u32, u32) __asm__("_Z10Init3BC680P9Obj3BC680PhS1_S1_S1_S1_mmhj");
void Fn_Init3BC7F4(void*, void*) __asm__("_Z10Init3BC7F4P9Obj3BC7F4Ph");
u64 Fn_InitB83680(void*, void*) __asm__("_Z10InitB83680P9ObjB83680Ph");
u64 Fn_InitBA3F30(u64, void*, void*, void*, void*, void*, void*) __asm__("_Z10InitBA3F30P9ObjBA3F30PhS1_S1_S1_S1_S1_f");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_fn_7100131530(void*) __asm__("fn_7100131530");
void Fn_fn_71003256E0(void*, void*, void*, void*, u64, u64, u32) __asm__("fn_71003256E0");

struct Obj3AAAD0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

struct Ret3AAAD0 {
    u8 mPad0[0x18];
};

Ret3AAAD0 Fn_71003AAAD0(Obj3AAAD0* self, u8* a1, u8* a2) __asm__("Fn_71003AAAD0");

// 0x71003AAAD0
Ret3AAAD0 Fn_71003AAAD0(Obj3AAAD0* self, u8* a1, u8* a2) {
    // frame: entry sp - 0x220
    alignas(16) u8 frame[0x220];
    Ret3AAAD0 ret;
    At<void*>(frame, 0x20) = &ret;
    Fn_71000FE854((frame + 0x198), self);
    u32 v0 = self->mUnk38;
    u32 m11;
    if (v0 == 0) {
        u64 r1 = Fn_71001024D4(self);
        u32 t0 = (u32)__builtin_bswap32((u32)r1);
        m11 = t0;
    } else {
        u32 v1 = (u32)self->mUnk29;
        At<u32>(frame, 0x100) = 0x0;
        u32 m7;
        if (v1 == 0) {
            Fn_CInputStream_Read(self, (frame + 0x100), 0x4, 0x0);
            u32 v2 = self->mUnk38;
            u32 v3 = At<u32>(frame, 0x100);
            u32 m0;
            if (v2 != 0) {
                m0 = v3;
            } else {
                u32 t1 = (u32)__builtin_bswap32(v3);
                m0 = t1;
            }
            m7 = m0;
        } else {
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>(self, 0x8);
            u64 t2 = (u64)((u8*)v4) + v5;
            u32 v6 = At<u32>((void*)t2, 0x0);
            At<void*>(self, 0x8) = (u8*)v5 + 0x4;
            u64 v7 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v7 + 0x4;
            m7 = v6;
        }
        m11 = m7;
    }
    u64 v8 = At<u64>(G_71018231E8, 0);
    Fn_fn_71003256E0((frame + 0x190), self, a1, a2, v8, 0x0, (u64)m11);
    u32 v9 = (u32)self->mUnk29;
    At<u32>(frame, 0x100) = 0x0;
    u32 m18;
    if (v9 == 0) {
        Fn_CInputStream_Read(self, (frame + 0x100), 0x4, 0x0);
        u32 v10 = At<u32>(frame, 0x100);
        m18 = v10;
    } else {
        u64 v11 = self->mUnk20;
        u64 v12 = At<u64>(self, 0x8);
        u64 t3 = (u64)((u8*)v11) + v12;
        u32 v13 = At<u32>((void*)t3, 0x0);
        At<void*>(self, 0x8) = (u8*)v12 + 0x4;
        u64 v14 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v14 + 0x4;
        m18 = v13;
    }
    u32 v15 = self->mUnk38;
    u32 m19;
    if (v15 == 0) {
        u32 t4 = (u32)__builtin_bswap32(m18);
        m19 = t4;
    } else {
        m19 = m18;
    }
    At<u64>(frame, 0x78) = (u64)m19;
    u64 m414;
    if (m11 != 0x4147454Cu) {
        At<u64>(frame, 0x180) = 0x0;
        At<u64>(frame, 0x188) = 0x0;
        At<u64>(frame, 0x170) = 0x0;
        At<u64>(frame, 0x178) = 0x0;
        At<u64>(frame, 0x160) = 0x0;
        At<u64>(frame, 0x168) = 0x0;
        At<u64>(frame, 0x150) = 0x0;
        At<u64>(frame, 0x158) = 0x0;
        if (m19 == 0) {
            At<u64>(frame, 0x60) = 0x0;
            At<u64>(frame, 0x68) = 0x0;
            At<u64>(frame, 0x70) = 0x0;
            At<u64>(frame, 0x80) = 0x0;
        } else {
            u64 t5 = (u64)((u64)((s64)(u64)((u64)m19 << 32) >> 32) << 1);
            u64 t6 = (u64)(t5 + (u64)(s32)m19);
            u64 t7 = (u64)(t6 << 3);
            u64 r5 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
            At<u64>(frame, 0x80) = r5;
            At<u64>(frame, 0x188) = r5;
            At<u32>(frame, 0x184) = m19;
            u64 r6 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
            At<u64>(frame, 0x70) = r6;
            At<u64>(frame, 0x178) = r6;
            u64 t8 = (u64)((u64)((s64)(u64)((u64)m19 << 32) >> 32) << 2);
            At<u32>(frame, 0x174) = m19;
            u64 r7 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
            At<u64>(frame, 0x68) = r7;
            At<u64>(frame, 0x168) = r7;
            At<u32>(frame, 0x164) = m19;
            u64 r8 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
            At<u64>(frame, 0x60) = r8;
            At<u64>(frame, 0x158) = r8;
            At<u32>(frame, 0x154) = m19;
        }
        u32 v16 = (u32)self->mUnk29;
        At<u32>(frame, 0x100) = 0x0;
        u32 m24;
        if (v16 == 0) {
            Fn_CInputStream_Read(self, (frame + 0x100), 0x4, 0x0);
            u32 v17 = At<u32>(frame, 0x100);
            m24 = v17;
        } else {
            u64 v18 = self->mUnk20;
            u64 v19 = At<u64>(self, 0x8);
            u64 t9 = (u64)((u8*)v18) + v19;
            u32 v20 = At<u32>((void*)t9, 0x0);
            At<void*>(self, 0x8) = (u8*)v19 + 0x4;
            u64 v21 = At<u64>(self, 0x30);
            At<void*>(self, 0x30) = (u8*)v21 + 0x4;
            m24 = v20;
        }
        u32 v22 = self->mUnk38;
        u32 m25;
        if (v22 == 0) {
            u32 t10 = (u32)__builtin_bswap32(m24);
            m25 = t10;
        } else {
            m25 = m24;
        }
        At<u32>(frame, 0xFC) = m25;
        At<u64>(frame, 0xE8) = 0x0;
        At<u64>(frame, 0xF0) = 0x0;
        Fn_710036DB3C((frame + 0xE8), self);
        if (!((s32)m19 < (s32)0x1u)) {
            At<u32>(frame, 0x58) = m19;
            u64 t11 = (u64)((u64)(u64)((frame + 0x100)) | 0x4ull);
            At<void*>(frame, 0x48) = (frame + 0x114);
            At<u64>(frame, 0x50) = t11;
            u64 t12 = (u64)((u64)(u64)((frame + 0x98)) | 0x4ull);
            At<u64>(frame, 0x40) = t12;
            u64 l0 = 0x0;
            u64 l1 = 0x0;
            u64 l2 = 0x0;
            u64 l3 = 0x0;
            for (;;) {
                Fn_7100144F8C((frame + 0xD8), self);
                Fn_7100144F8C((frame + 0xC8), self);
                u32 v23 = (u32)self->mUnk29;
                At<u32>(frame, 0x100) = 0x0;
                u32 m32;
                if (v23 == 0) {
                    Fn_CInputStream_Read(self, (frame + 0x100), 0x4, 0x0);
                    u32 v24 = At<u32>(frame, 0x100);
                    m32 = v24;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t13 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t13, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m32 = v27;
                }
                u32 v29 = self->mUnk38;
                u32 m33;
                if (v29 == 0) {
                    u32 t14 = (u32)__builtin_bswap32(m32);
                    m33 = t14;
                } else {
                    m33 = m32;
                }
                u32 v30 = (u32)self->mUnk29;
                At<u16>(frame, 0x100) = 0x0;
                u32 m42;
                if (v30 == 0) {
                    Fn_CInputStream_Read(self, (frame + 0x100), 0x2, 0x0);
                    u32 v31 = (u32)At<u16>(frame, 0x100);
                    u32 v32 = self->mUnk38;
                    u32 m34;
                    if (v32 != 0) {
                        m34 = v31;
                    } else {
                        u32 t15 = (u32)(u32)(((v31 >> 8) & 0x00FF00FF) | ((v31 & 0x00FF00FF) << 8));
                        m34 = t15;
                    }
                    m42 = m34;
                } else {
                    u64 v33 = self->mUnk20;
                    u64 v34 = At<u64>(self, 0x8);
                    u64 t16 = (u64)((u8*)v33) + v34;
                    u32 v35 = (u32)At<u16>((void*)t16, 0x0);
                    At<void*>(self, 0x8) = (u8*)v34 + 0x2;
                    u64 v36 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v36 + 0x2;
                    u32 m35;
                    if (v29 == 0) {
                        u32 t17 = (u32)(u32)(((v35 >> 8) & 0x00FF00FF) | ((v35 & 0x00FF00FF) << 8));
                        m35 = t17;
                    } else {
                        m35 = v35;
                    }
                    m42 = m35;
                }
                At<u64>(frame, 0x128) = 0x0;
                At<u32>(frame, 0x100) = 0x4D415449;
                u64 v37 = At<u64>(frame, 0xD8);
                u64 v38 = At<u64>(frame, 0xE0);
                u64 v39 = At<u64>(frame, 0x48);
                u64 v40 = At<u64>(frame, 0x50);
                At<u64>(frame, 0xC0) = 0x0;
                At<u64>((void*)v40, 0x0) = v37;
                At<u64>((void*)v40, 0x8) = v38;
                u64 v41 = At<u64>(a2, 0x0);
                u64 v42 = At<u64>(a2, 0x8);
                At<u64>((void*)v39, 0x0) = v41;
                At<u64>((void*)v39, 0x8) = v42;
                u64 v43 = At<u64>(frame, 0x40);
                u64 v44 = At<u64>(frame, 0xC8);
                u64 v45 = At<u64>(frame, 0xD0);
                At<u64>((void*)v43, 0x0) = v44;
                At<u64>((void*)v43, 0x8) = v45;
                u64 v46 = At<u64>(a2, 0x0);
                u64 v47 = At<u64>(a2, 0x8);
                At<u64>(frame, 0xAC) = v46;
                At<u64>(frame, 0xB4) = v47;
                u64 v48 = At<u64>(a1, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x20);
                At<u32>(frame, 0x98) = 0x4D54524C;
                new ((frame + 0x88)) Result(((Result (*)(void*, void*))v49)(a1, (frame + 0x100)));
                Fn_AssetRef_C1ERKS_((frame + 0x138), (frame + 0x88));
                u32 v50 = At<u32>(frame, 0x58);
                At<u64>(frame, 0x148) = 0x0;
                if ((s64)l3 >= (s64)(u64)(s32)v50) {
                    u32 v51 = At<u32>(frame, 0x58);
                    u32 t18 = (u32)(v51 << 1);
                    u32 t19 = (u32)((v51 == 0x0u) ? 0x4u : t18);
                    At<u32>(frame, 0x38) = t19;
                    if (!(v51 >= t19)) {
                        u32 v52 = At<u32>(frame, 0x38);
                        u64 t20 = (u64)((u64)(s64)(s32)v52 * (u64)(s64)(s32)0x18u);
                        u64 r17 = Fn__ZnamPKcPv(t20, G_71013B3A56, 0x0);
                        At<u64>(frame, 0x58) = r17;
                        if (l3 != 0) {
                            u64 v53 = At<u64>(frame, 0x80);
                            u64 t21 = (u64)(v53 + l3 * 0x18ull);
                            u64 v54 = At<u64>(frame, 0x58);
                            u64 l4 = v53;
                            u64 l5 = v54;
                            for (;;) {
                                u64 v55 = At<u64>((void*)l4, 0x0);
                                At<u64>((void*)l4, 0x0) = 0x0;
                                At<u64>((void*)l5, 0x0) = v55;
                                u32 v56 = (u32)At<u8>((void*)l4, 0x8);
                                At<u8>((void*)l4, 0x8) = 0x0;
                                At<u8>((void*)l5, 0x8) = (u8)v56;
                                u64 v57 = At<u64>((void*)l4, 0x10);
                                At<u64>((void*)l4, 0x10) = 0x0;
                                At<u64>((void*)l5, 0x10) = v57;
                                if ((u8*)((u64)l4 + 0x18) != (u8*)t21) {
                                    u64 nl4 = (u64)((u64)l4 + 0x18);
                                    u64 nl5 = (u64)((u64)l5 + 0x18);
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v58 = At<u64>(frame, 0x80);
                            At<u64>(frame, 0x30) = l1;
                            u64 l6 = v58;
                            for (;;) {
                                At<u64>(frame, 0x28) = l6;
                                Fn_7100019F00(l6, 0x0);
                                u64 v59 = At<u64>(frame, 0x28);
                                u64 v60 = At<u64>(frame, 0x30);
                                u64 t22 = (u64)(v60 - 0x18ull);
                                At<u64>(frame, 0x30) = t22;
                                if (v60 == 0x18ull) {
                                    break;
                                } else {
                                    l6 = (u64)((u64)v59 + 0x18);
                                    continue;
                                }
                            }
                        }
                        u64 v61 = At<u64>(frame, 0x80);
                        if (v61 != 0) {
                            u64 v62 = At<u64>(frame, 0x80);
                            u64 v63 = At<u64>(G_710182C348, 0x10);
                            u64 v64 = At<u64>(G_710182C348, 0);
                            u64 t23 = (u64)(v62 - v64);
                            u64 t24 = (u64)(t23 >> 17);
                            u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
                            u64 t26 = (u64)((u8*)v63) + t25;
                            u64 v65 = At<u64>((void*)t26, 0x0);
                            u64 v66 = At<u64>(G_710182C348, 0x20);
                            u64 t27 = (u64)((v65 == 0x0ull) ? v66 : v65);
                            if (!(t27 == 0)) {
                                u64 v67 = At<u64>((void*)t27, 0x0);
                                u64 v68 = At<u64>(frame, 0x80);
                                u64 v69 = At<u64>((void*)v67, 0x30);
                                ((void (*)(u64, u64))v69)(t27, v68);
                            }
                        }
                        u64 v70 = At<u64>(frame, 0x58);
                        At<u64>(frame, 0x80) = v70;
                        u32 v71 = At<u32>(frame, 0x38);
                        At<u32>(frame, 0x58) = v71;
                    }
                }
                u64 v72 = At<u64>(frame, 0x80);
                u64 t28 = (u64)(v72 + l3 * 0x18ull);
                u64 v73 = At<u64>(frame, 0x138);
                At<u64>(frame, 0x138) = 0x0;
                At<u64>((void*)t28, 0x0) = v73;
                u32 v74 = (u32)At<u8>(frame, 0x140);
                At<u8>(frame, 0x140) = 0x0;
                At<u8>((void*)t28, 0x8) = (u8)v74;
                At<u64>(frame, 0x148) = 0x0;
                At<u64>((void*)t28, 0x10) = 0x0;
                Fn_7100019F00((u64)(u64)(frame + 0x138), 0x0);
                Fn_7100019F00((u64)(u64)(frame + 0x88), 0x0);
                u64 v75 = At<u64>(a1, 0x0);
                u64 v76 = At<u64>((void*)v75, 0x20);
                new ((frame + 0x88)) Result(((Result (*)(void*, void*))v76)(a1, (frame + 0x98)));
                Fn_AssetRef_C1ERKS_((frame + 0x138), (frame + 0x88));
                u64 v77 = (u64)(s32)At<u32>(frame, 0x174);
                At<u64>(frame, 0x148) = 0x0;
                if ((s64)l3 >= (s64)v77) {
                    u32 t29 = (u32)((u32)v77 << 1);
                    u32 t30 = (u32)(((u32)v77 == 0x0u) ? 0x4u : t29);
                    At<u32>(frame, 0x38) = t30;
                    if (!((u32)v77 >= t30)) {
                        u32 v78 = At<u32>(frame, 0x38);
                        u64 t31 = (u64)((u64)(s64)(s32)v78 * (u64)(s64)(s32)0x18u);
                        u64 r24 = Fn__ZnamPKcPv(t31, G_71013B3A56, 0x0);
                        At<u64>(frame, 0x30) = r24;
                        if (l3 != 0) {
                            u64 v79 = At<u64>(frame, 0x70);
                            u64 t32 = (u64)(v79 + l3 * 0x18ull);
                            u64 v80 = At<u64>(frame, 0x30);
                            u64 l7 = v79;
                            u64 l8 = v80;
                            for (;;) {
                                u64 v81 = At<u64>((void*)l7, 0x0);
                                At<u64>((void*)l7, 0x0) = 0x0;
                                At<u64>((void*)l8, 0x0) = v81;
                                u32 v82 = (u32)At<u8>((void*)l7, 0x8);
                                At<u8>((void*)l7, 0x8) = 0x0;
                                At<u8>((void*)l8, 0x8) = (u8)v82;
                                u64 v83 = At<u64>((void*)l7, 0x10);
                                At<u64>((void*)l7, 0x10) = 0x0;
                                At<u64>((void*)l8, 0x10) = v83;
                                if ((u8*)((u64)l7 + 0x18) != (u8*)t32) {
                                    u64 nl7 = (u64)((u64)l7 + 0x18);
                                    u64 nl8 = (u64)((u64)l8 + 0x18);
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 l9 = 0x0;
                            for (;;) {
                                u64 v84 = At<u64>(frame, 0x70);
                                At<u64>(frame, 0x28) = l9;
                                u64 t33 = (u64)(v84 + l9);
                                Fn_7100019F00(t33, 0x0);
                                u64 v85 = At<u64>(frame, 0x28);
                                if (l1 == (u64)((u64)v85 + 0x18)) {
                                    break;
                                } else {
                                    l9 = (u64)((u64)v85 + 0x18);
                                    continue;
                                }
                            }
                        }
                        u64 v86 = At<u64>(frame, 0x70);
                        if (v86 != 0) {
                            u64 v87 = At<u64>(frame, 0x70);
                            u64 v88 = At<u64>(G_710182C348, 0x10);
                            u64 v89 = At<u64>(G_710182C348, 0);
                            u64 t34 = (u64)(v87 - v89);
                            u64 t35 = (u64)(t34 >> 17);
                            u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
                            u64 t37 = (u64)((u8*)v88) + t36;
                            u64 v90 = At<u64>((void*)t37, 0x0);
                            u64 v91 = At<u64>(G_710182C348, 0x20);
                            u64 t38 = (u64)((v90 == 0x0ull) ? v91 : v90);
                            if (!(t38 == 0)) {
                                u64 v92 = At<u64>((void*)t38, 0x0);
                                u64 v93 = At<u64>(frame, 0x70);
                                u64 v94 = At<u64>((void*)v92, 0x30);
                                ((void (*)(u64, u64))v94)(t38, v93);
                            }
                        }
                        u32 v95 = At<u32>(frame, 0x38);
                        At<u32>(frame, 0x174) = v95;
                        u64 v96 = At<u64>(frame, 0x30);
                        At<u64>(frame, 0x70) = v96;
                    }
                }
                u64 v97 = At<u64>(frame, 0x70);
                u64 t39 = (u64)(v97 + l3 * 0x18ull);
                u64 v98 = At<u64>(frame, 0x138);
                At<u64>(frame, 0x138) = 0x0;
                At<u64>((void*)t39, 0x0) = v98;
                u32 v99 = (u32)At<u8>(frame, 0x140);
                At<u8>(frame, 0x140) = 0x0;
                At<u8>((void*)t39, 0x8) = (u8)v99;
                At<u64>(frame, 0x148) = 0x0;
                At<u64>((void*)t39, 0x10) = 0x0;
                Fn_7100019F00((u64)(u64)(frame + 0x138), 0x0);
                Fn_7100019F00((u64)(u64)(frame + 0x88), 0x0);
                u64 v100 = (u64)(s32)At<u32>(frame, 0x164);
                if ((s64)l3 >= (s64)v100) {
                    u32 t40 = (u32)((u32)v100 << 1);
                    u32 t41 = (u32)(((u32)v100 == 0x0u) ? 0x4u : t40);
                    At<u64>(frame, 0x38) = (u64)t41;
                    if (!((u32)v100 >= t41)) {
                        u64 v101 = At<u64>(frame, 0x38);
                        u64 t42 = (u64)((u64)((s64)(u64)(v101 << 32) >> 32) << 2);
                        u64 r29 = Fn__ZnamPKcPv(t42, G_71013B3A56, 0x0);
                        At<u64>(frame, 0x30) = r29;
                        if (l3 != 0) {
                            u64 v102 = At<u64>(frame, 0x30);
                            u64 v103 = At<u64>(frame, 0x68);
                            u8* l10 = (u8*)(v103);
                            u64 l12 = v102;
                            u8* e11 = (u8*)((u64)(l10 + (l2)));
                            for (;;) {
                                u32 v104 = At<u32>(l10, 0x0);
                                At<u32>((void*)l12, 0x0) = v104;
                                u8* nl10 = l10 + 0x4;
                                if ((u8*)nl10 == (u8*)e11) {
                                    break;
                                } else {
                                    u64 nl12 = (u64)((u64)l12 + 0x4);
                                    l10 = nl10;
                                    l12 = nl12;
                                    continue;
                                }
                            }
                        }
                        u64 v105 = At<u64>(frame, 0x68);
                        if (v105 != 0) {
                            u64 v106 = At<u64>(frame, 0x68);
                            u64 v107 = At<u64>(G_710182C348, 0x10);
                            u64 v108 = At<u64>(G_710182C348, 0);
                            u64 t44 = (u64)(v106 - v108);
                            u64 t45 = (u64)(t44 >> 17);
                            u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                            u64 t47 = (u64)((u8*)v107) + t46;
                            u64 v109 = At<u64>((void*)t47, 0x0);
                            u64 v110 = At<u64>(G_710182C348, 0x20);
                            u64 t48 = (u64)((v109 == 0x0ull) ? v110 : v109);
                            if (!(t48 == 0)) {
                                u64 v111 = At<u64>((void*)t48, 0x0);
                                u64 v112 = At<u64>(frame, 0x68);
                                u64 v113 = At<u64>((void*)v111, 0x30);
                                ((void (*)(u64, u64))v113)(t48, v112);
                            }
                        }
                        u64 v114 = At<u64>(frame, 0x38);
                        At<u32>(frame, 0x164) = (u32)v114;
                        u64 v115 = At<u64>(frame, 0x30);
                        At<u64>(frame, 0x68) = v115;
                    }
                }
                u64 v116 = At<u64>(frame, 0x68);
                u64 t49 = (u64)((u8*)v116) + (l3 << 2);
                At<u32>((void*)t49, 0x0) = m33;
                u64 v117 = (u64)(s32)At<u32>(frame, 0x154);
                if ((s64)l3 >= (s64)v117) {
                    u32 t50 = (u32)((u32)v117 << 1);
                    u32 t51 = (u32)(((u32)v117 == 0x0u) ? 0x4u : t50);
                    if (!((u32)v117 >= t51)) {
                        u64 t52 = (u64)((u64)((s64)(u64)((u64)t51 << 32) >> 32) << 1);
                        u64 r31 = Fn__ZnamPKcPv(t52, G_71013B3A56, 0x0);
                        At<u64>(frame, 0x38) = r31;
                        if (l3 != 0) {
                            u64 v118 = At<u64>(frame, 0x38);
                            u64 v119 = At<u64>(frame, 0x60);
                            u8* l13 = (u8*)(v119);
                            u64 l15 = v118;
                            u8* e14 = (u8*)((u64)(l13 + (l0)));
                            for (;;) {
                                u32 v120 = (u32)At<u16>(l13, 0x0);
                                At<u16>((void*)l15, 0x0) = (u16)v120;
                                u8* nl13 = l13 + 0x2;
                                if ((u8*)nl13 == (u8*)e14) {
                                    break;
                                } else {
                                    u64 nl15 = (u64)((u64)l15 + 0x2);
                                    l13 = nl13;
                                    l15 = nl15;
                                    continue;
                                }
                            }
                        }
                        u64 v121 = At<u64>(frame, 0x60);
                        if (v121 != 0) {
                            u64 v122 = At<u64>(frame, 0x60);
                            u64 v123 = At<u64>(G_710182C348, 0x10);
                            u64 v124 = At<u64>(G_710182C348, 0);
                            u64 t54 = (u64)(v122 - v124);
                            u64 t55 = (u64)(t54 >> 17);
                            u64 t56 = (u64)(t55 & 0x7FFFFFFFFFF8ull);
                            u64 t57 = (u64)((u8*)v123) + t56;
                            u64 v125 = At<u64>((void*)t57, 0x0);
                            u64 v126 = At<u64>(G_710182C348, 0x20);
                            u64 t58 = (u64)((v125 == 0x0ull) ? v126 : v125);
                            if (!(t58 == 0)) {
                                u64 v127 = At<u64>((void*)t58, 0x0);
                                u64 v128 = At<u64>(frame, 0x60);
                                u64 v129 = At<u64>((void*)v127, 0x30);
                                ((void (*)(u64, u64))v129)(t58, v128);
                            }
                        }
                        u64 v130 = At<u64>(frame, 0x38);
                        At<u32>(frame, 0x154) = t51;
                        At<u64>(frame, 0x60) = v130;
                    }
                }
                u64 v131 = At<u64>(frame, 0x78);
                u64 v132 = At<u64>(frame, 0x60);
                u64 t59 = (u64)((u8*)v132) + (l3 << 1);
                At<u16>((void*)t59, 0x0) = (u16)m42;
                if ((u32)(u64)((u64)l3 + 0x1) != (u32)v131) {
                    u64 nl0 = (u64)((u64)l0 + 0x2);
                    u64 nl1 = (u64)((u64)l1 + 0x18);
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u32 v133 = At<u32>(frame, 0x58);
            At<u32>(frame, 0x170) = (u32)(u64)((u64)l3 + 0x1);
            At<u32>(frame, 0x160) = (u32)(u64)((u64)l3 + 0x1);
            At<u32>(frame, 0x150) = (u32)(u64)((u64)l3 + 0x1);
            At<u32>(frame, 0x180) = (u32)(u64)((u64)l3 + 0x1);
            At<u32>(frame, 0x184) = v133;
            u64 v134 = At<u64>(frame, 0x80);
            u64 v135 = At<u64>(frame, 0x60);
            At<u64>(frame, 0x188) = v134;
            u64 v136 = At<u64>(frame, 0x70);
            At<u64>(frame, 0x158) = v135;
            At<u64>(frame, 0x178) = v136;
            u64 v137 = At<u64>(frame, 0x68);
            At<u64>(frame, 0x168) = v137;
        }
        u64 r33 = Fn__ZnwmPKcPv(0x68, G_71013B3A56, 0x0);
        u64 r34 = Fn_InitBA3F30(r33, (frame + 0x180), (frame + 0x170), (frame + 0x150), (frame + 0xE8), (frame + 0x160), (frame + 0xFC));
        u64 v138 = At<u64>(frame, 0x20);
        At<u64>((void*)v138, 0x0) = r33;
        u64 v139 = At<u64>(frame, 0xF0);
        u64 m133;
        if (v139 != 0) {
            u64 v140 = At<u64>(G_710182C348, 0x10);
            u64 v141 = At<u64>(G_710182C348, 0);
            u64 t60 = (u64)(v139 - v141);
            u64 t61 = (u64)(t60 >> 17);
            u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
            u64 t63 = (u64)((u8*)v140) + t62;
            u64 v142 = At<u64>((void*)t63, 0x0);
            u64 v143 = At<u64>(G_710182C348, 0x20);
            u64 t64 = (u64)((v142 == 0x0ull) ? v143 : v142);
            u64 m127;
            if (t64 == 0) {
                m127 = t64;
            } else {
                u64 v144 = At<u64>((void*)t64, 0x0);
                u64 v145 = At<u64>((void*)v144, 0x30);
                u64 r35 = ((u64 (*)(u64, u64))v145)(t64, v139);
                m127 = r35;
            }
            m133 = m127;
        } else {
            m133 = r34;
        }
        u64 v146 = At<u64>(frame, 0x158);
        u64 m145;
        if (v146 != 0) {
            u64 v147 = At<u64>(G_710182C348, 0x10);
            u64 v148 = At<u64>(G_710182C348, 0);
            u64 t65 = (u64)(v146 - v148);
            u64 t66 = (u64)(t65 >> 17);
            u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
            u64 t68 = (u64)((u8*)v147) + t67;
            u64 v149 = At<u64>((void*)t68, 0x0);
            u64 v150 = At<u64>(G_710182C348, 0x20);
            u64 t69 = (u64)((v149 == 0x0ull) ? v150 : v149);
            u64 m139;
            if (t69 == 0) {
                m139 = t69;
            } else {
                u64 v151 = At<u64>((void*)t69, 0x0);
                u64 v152 = At<u64>((void*)v151, 0x30);
                u64 r36 = ((u64 (*)(u64, u64))v152)(t69, v146);
                m139 = r36;
            }
            m145 = m139;
        } else {
            m145 = m133;
        }
        u64 v153 = At<u64>(frame, 0x168);
        u64 m157;
        u64 m158;
        if (v153 != 0) {
            u64 v154 = At<u64>(G_710182C348, 0x10);
            u64 v155 = At<u64>(G_710182C348, 0);
            u64 t70 = (u64)(v153 - v155);
            u64 t71 = (u64)(t70 >> 17);
            u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
            u64 t73 = (u64)((u8*)v154) + t72;
            u64 v156 = At<u64>((void*)t73, 0x0);
            u64 v157 = At<u64>(G_710182C348, 0x20);
            u64 t74 = (u64)((v156 == 0x0ull) ? v157 : v156);
            u64 m151;
            u64 m152;
            if (t74 == 0) {
                m151 = t74;
                m152 = v153;
            } else {
                u64 v158 = At<u64>((void*)t74, 0x0);
                u64 v159 = At<u64>((void*)v158, 0x30);
                Pair2 p37 = ((Pair2 (*)(u64, u64))v159)(t74, v153);
                u64 r37 = p37.x;
                u64 y37 = p37.y;
                m151 = r37;
                m152 = y37;
            }
            m157 = m151;
            m158 = m152;
        } else {
            m157 = m145;
            m158 = v153;
        }
        u64 v160 = At<u64>(frame, 0x178);
        u64 v161 = (u64)(s32)At<u32>(frame, 0x170);
        u64 m170;
        u64 m171;
        if ((u32)v161 == 0) {
            m170 = m157;
            m171 = m158;
        } else {
            u64 t75 = (u64)(v161 + (v161 << 1));
            u64 t76 = (u64)(t75 << 3);
            u64 m163;
            u64 m164;
            u64 l16 = m157;
            u8* l17 = (u8*)(v160);
            u8* e18 = (u8*)((u64)(l17 + (t76)));
            for (;;) {
                Pair2 p38 = Fn_7100019F00((u64)l17, 0x0);
                u64 r38 = p38.x;
                u64 y38 = p38.y;
                u8* nl17 = l17 + 0x18;
                if ((u8*)nl17 != (u8*)e18) {
                    u64 nl16 = r38;
                    l16 = nl16;
                    l17 = nl17;
                    continue;
                } else {
                    m163 = r38;
                    m164 = y38;
                    break;
                }
            }
            m170 = m163;
            m171 = m164;
        }
        u64 m184;
        u64 m185;
        if (v160 != 0) {
            u64 v162 = At<u64>(G_710182C348, 0x10);
            u64 v163 = At<u64>(G_710182C348, 0);
            u64 t78 = (u64)(v160 - v163);
            u64 t79 = (u64)(t78 >> 17);
            u64 t80 = (u64)(t79 & 0x7FFFFFFFFFF8ull);
            u64 t81 = (u64)((u8*)v162) + t80;
            u64 v164 = At<u64>((void*)t81, 0x0);
            u64 v165 = At<u64>(G_710182C348, 0x20);
            u64 t82 = (u64)((v164 == 0x0ull) ? v165 : v164);
            u64 m178;
            u64 m179;
            if (t82 == 0) {
                m178 = t82;
                m179 = m171;
            } else {
                u64 v166 = At<u64>((void*)t82, 0x0);
                u64 v167 = At<u64>((void*)v166, 0x30);
                Pair2 p39 = ((Pair2 (*)(u64, u64))v167)(t82, v160);
                u64 r39 = p39.x;
                u64 y39 = p39.y;
                m178 = r39;
                m179 = y39;
            }
            m184 = m178;
            m185 = m179;
        } else {
            m184 = m170;
            m185 = m171;
        }
        u64 v168 = At<u64>(frame, 0x188);
        u64 v169 = (u64)(s32)At<u32>(frame, 0x180);
        u64 m198;
        if ((u32)v169 == 0) {
            m198 = m185;
        } else {
            u64 t83 = (u64)(v169 + (v169 << 1));
            u64 t84 = (u64)(t83 << 3);
            u64 m191;
            u64 l19 = m184;
            u8* l20 = (u8*)(v168);
            u8* e21 = (u8*)((u64)(l20 + (t84)));
            for (;;) {
                Pair2 p40 = Fn_7100019F00((u64)l20, 0x0);
                u64 r40 = p40.x;
                u64 y40 = p40.y;
                u8* nl20 = l20 + 0x18;
                if ((u8*)nl20 != (u8*)e21) {
                    u64 nl19 = r40;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m191 = y40;
                    break;
                }
            }
            m198 = m191;
        }
        u64 m212;
        if (v168 == 0) {
            m212 = m198;
        } else {
            u64 v170 = At<u64>(G_710182C348, 0x10);
            u64 v171 = At<u64>(G_710182C348, 0);
            u64 t86 = (u64)(v168 - v171);
            u64 t87 = (u64)(t86 >> 17);
            u64 t88 = (u64)(t87 & 0x7FFFFFFFFFF8ull);
            u64 t89 = (u64)((u8*)v170) + t88;
            u64 v172 = At<u64>((void*)t89, 0x0);
            u64 v173 = At<u64>(G_710182C348, 0x20);
            u64 t90 = (u64)((v172 == 0x0ull) ? v173 : v172);
            u64 m206;
            if (t90 == 0) {
                m206 = m198;
            } else {
                u64 v174 = At<u64>((void*)t90, 0x0);
                u64 v175 = At<u64>((void*)v174, 0x30);
                Pair2 p41 = ((Pair2 (*)(u64, u64))v175)(t90, v168);
                u64 r41 = p41.x;
                u64 y41 = p41.y;
                m206 = y41;
            }
            m212 = m206;
        }
        m414 = m212;
    } else {
        u32 m385;
        u32 m389;
        if (m19 == 0) {
            At<u64>(frame, 0x68) = 0x0;
            At<u64>(frame, 0x70) = 0x0;
            At<u32>(frame, 0x60) = 0x0;
            m385 = 0x0;
            m389 = m19;
        } else {
            u64 t91 = (u64)((u64)(s64)(s32)m19 * (u64)(s64)(s32)0x98u);
            u64 r42 = Fn__ZnamPKcPv(t91, G_71013B3A56, 0x0);
            At<u64>(frame, 0x70) = r42;
            u64 t92 = (u64)((u64)((s64)(u64)((u64)m19 << 32) >> 32) << 2);
            u64 r43 = Fn__ZnamPKcPv(t92, G_71013B3A56, 0x0);
            At<u64>(frame, 0x68) = r43;
            u32 m376;
            u32 m381;
            if ((s32)m19 < (s32)0x1u) {
                At<u32>(frame, 0x60) = m19;
                m376 = 0x0;
                m381 = m19;
            } else {
                u64 t93 = (u64)((u64)(u64)((frame + 0x100)) | 0x4ull);
                At<u64>(frame, 0x48) = t93;
                At<void*>(frame, 0x50) = (frame + 0xA0);
                At<u64>(frame, 0x38) = (u64)m19;
                At<void*>(frame, 0x40) = (frame + 0x114);
                u64 v176 = At<u64>(G_7101822F28, 0);
                u64 v177 = At<u64>(G_7101822F30, 0);
                At<u32>(frame, 0x58) = m19;
                At<u32>(frame, 0x60) = m19;
                At<void*>(frame, 0x28) = (u8*)v177 + 0x10;
                At<void*>(frame, 0x30) = (u8*)v176 + 0x10;
                u64 l22 = 0x0;
                u64 l23 = (u64)(u64)G_71013B3A56;
                u64 l24 = 0x0;
                u64 l25 = 0x0;
                for (;;) {
                    u32 v178 = (u32)self->mUnk29;
                    At<u32>(frame, 0x100) = 0x0;
                    u32 m213;
                    if (v178 == 0) {
                        Fn_CInputStream_Read(self, (frame + 0x100), 0x4, 0x0);
                        u32 v179 = At<u32>(frame, 0x100);
                        m213 = v179;
                    } else {
                        u64 v180 = self->mUnk20;
                        u64 v181 = At<u64>(self, 0x8);
                        u64 t94 = (u64)((u8*)v180) + v181;
                        u32 v182 = At<u32>((void*)t94, 0x0);
                        At<void*>(self, 0x8) = (u8*)v181 + 0x4;
                        u64 v183 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v183 + 0x4;
                        m213 = v182;
                    }
                    u32 v184 = self->mUnk38;
                    u32 m214;
                    if (v184 == 0) {
                        u32 t95 = (u32)__builtin_bswap32(m213);
                        m214 = t95;
                    } else {
                        m214 = m213;
                    }
                    u64 v185 = At<u64>(self, 0x8);
                    u64 t96 = (u64)(s32)m214;
                    if (m214 == 0) {
                        u64 v186 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = v185;
                        u64 t97 = (u64)(v186 + t96);
                        At<u64>(self, 0x30) = t97;
                    } else {
                        u64 v187 = self->mUnk10;
                        u64 l26 = t96;
                        u64 l27 = v185;
                        for (;;) {
                            u64 t98 = (u64)(v187 - l27);
                            u64 t99 = (u64)((l26 < t98) ? l26 : t98);
                            if (t99 == 0) {
                                u64 v188 = self->mUnk00;
                                u64 v189 = At<u64>((void*)v188, 0x20);
                                u64 r45 = ((u64 (*)(void*, u64))v189)(self, l26);
                                if ((((u32)r45 >> 0) & 1) != 0) {
                                    u64 v190 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = l27;
                                    u64 t100 = (u64)(v190 + t96);
                                    At<u64>(self, 0x30) = t100;
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t101 = (u64)(t99 + l27);
                                u64 t102 = (u64)(l26 - t99);
                                if ((u8*)l26 != (u8*)t99) {
                                    u64 nl26 = t102;
                                    u64 nl27 = t101;
                                    l26 = nl26;
                                    l27 = nl27;
                                    continue;
                                } else {
                                    u64 v191 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = t101;
                                    u64 t103 = (u64)(v191 + t96);
                                    At<u64>(self, 0x30) = t103;
                                    break;
                                }
                            }
                        }
                    }
                    Fn_7100144F8C((frame + 0x180), self);
                    u64 r47 = Fn_7100144F8C((frame + 0x170), self);
                    u32 v192 = (u32)self->mUnk29;
                    At<u32>(frame, 0x100) = 0x0;
                    u32 m224;
                    u64 m222;
                    if (v192 == 0) {
                        u64 r48 = Fn_CInputStream_Read(self, (frame + 0x100), 0x4, 0x0);
                        u32 v193 = At<u32>(frame, 0x100);
                        m224 = v193;
                        m222 = r48;
                    } else {
                        u64 v194 = self->mUnk20;
                        u64 v195 = At<u64>(self, 0x8);
                        u64 t104 = (u64)((u8*)v194) + v195;
                        u32 v196 = At<u32>((void*)t104, 0x0);
                        At<void*>(self, 0x8) = (u8*)v195 + 0x4;
                        u64 v197 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v197 + 0x4;
                        m224 = v196;
                        m222 = r47;
                    }
                    u32 v198 = self->mUnk38;
                    u32 m225;
                    if (v198 == 0) {
                        u32 t105 = (u32)__builtin_bswap32(m224);
                        m225 = t105;
                    } else {
                        m225 = m224;
                    }
                    u32 v199 = (u32)self->mUnk29;
                    At<u32>(frame, 0x100) = 0x0;
                    u32 m233;
                    u64 m231;
                    if (v199 == 0) {
                        u64 r49 = Fn_CInputStream_Read(self, (frame + 0x100), 0x4, 0x0);
                        u32 v200 = At<u32>(frame, 0x100);
                        At<u32>(frame, 0x80) = v200;
                        u32 v201 = self->mUnk38;
                        if (!(v201 != 0)) {
                            u32 v202 = At<u32>(frame, 0x80);
                            u32 t106 = (u32)__builtin_bswap32(v202);
                            At<u32>(frame, 0x80) = t106;
                        }
                        m233 = v201;
                        m231 = r49;
                    } else {
                        u64 v203 = self->mUnk20;
                        u64 v204 = At<u64>(self, 0x8);
                        u64 t107 = (u64)((u8*)v203) + v204;
                        u32 v205 = At<u32>((void*)t107, 0x0);
                        At<u32>(frame, 0x80) = v205;
                        At<void*>(self, 0x8) = (u8*)v204 + 0x4;
                        u64 v206 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v206 + 0x4;
                        if (v198 == 0) {
                            u32 v207 = At<u32>(frame, 0x80);
                            u32 t108 = (u32)__builtin_bswap32(v207);
                            At<u32>(frame, 0x80) = t108;
                        }
                        m233 = v198;
                        m231 = m222;
                    }
                    u32 v208 = (u32)self->mUnk29;
                    At<u32>(frame, 0x100) = 0x0;
                    u32 m242;
                    u64 m240;
                    if (v208 == 0) {
                        u64 r50 = Fn_CInputStream_Read(self, (frame + 0x100), 0x4, 0x0);
                        u32 v209 = At<u32>(frame, 0x100);
                        u32 v210 = self->mUnk38;
                        u32 m234;
                        if (v210 != 0) {
                            m234 = v209;
                        } else {
                            u32 t109 = (u32)__builtin_bswap32(v209);
                            m234 = t109;
                        }
                        m242 = m234;
                        m240 = r50;
                    } else {
                        u64 v211 = self->mUnk20;
                        u64 v212 = At<u64>(self, 0x8);
                        u64 t110 = (u64)((u8*)v211) + v212;
                        u32 v213 = At<u32>((void*)t110, 0x0);
                        At<void*>(self, 0x8) = (u8*)v212 + 0x4;
                        u64 v214 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v214 + 0x4;
                        u32 m235;
                        if (m233 == 0) {
                            u32 t111 = (u32)__builtin_bswap32(v213);
                            m235 = t111;
                        } else {
                            m235 = v213;
                        }
                        m242 = m235;
                        m240 = m231;
                    }
                    u64 m251;
                    if (m242 == 0) {
                        m251 = 0x0;
                    } else {
                        u64 m246;
                        u64 l28 = m240;
                        u64 l29 = 0x0;
                        u64 l30 = (u64)m242;
                        for (;;) {
                            u64 r51 = Fn_InitB83680((frame + 0x100), self);
                            u32 t112 = (u32)(0x1u << ((u32)r51 & 31));
                            u32 t113 = (u32)((u32)l30 - 0x1u);
                            u64 t114 = (u64)((u64)t112 & 0xFFull);
                            u64 t115 = (u64)(l29 | t114);
                            if ((u32)l30 != 0x1u) {
                                u64 nl28 = r51;
                                u64 nl29 = t115;
                                u64 nl30 = (u64)t113;
                                l28 = nl28;
                                l29 = nl29;
                                l30 = nl30;
                                continue;
                            } else {
                                m246 = t115;
                                break;
                            }
                        }
                        m251 = m246;
                    }
                    At<u64>(frame, 0x160) = 0x0;
                    At<u64>(frame, 0x168) = 0x0;
                    Fn_Init3BC7F4((frame + 0x160), self);
                    Fn_fn_71003256E0((frame + 0xE8), self, a1, a2, (u64)(u64)(frame + 0x170), (u64)m225, 0x4147454C);
                    u64 v215 = At<u64>(frame, 0x30);
                    At<u64>(frame, 0x98) = v215;
                    u64 v216 = At<u64>(frame, 0x50);
                    At<u64>((void*)v216, 0x0) = 0x0;
                    At<u64>((void*)v216, 0x8) = 0x0;
                    At<u32>((void*)v216, 0x10) = 0x0;
                    u64 r54 = Fn_fn_7100131530((frame + 0x170));
                    u64 v217 = At<u64>(frame, 0x28);
                    At<u64>(frame, 0x128) = 0x0;
                    At<u32>(frame, 0xB4) = (u32)r54;
                    u64 v218 = At<u64>(frame, 0x40);
                    u64 v219 = At<u64>(frame, 0x48);
                    At<u64>(frame, 0x98) = v217;
                    At<u32>(frame, 0x100) = 0x4D54524C;
                    u64 v220 = At<u64>(frame, 0x180);
                    u64 v221 = At<u64>(frame, 0x188);
                    At<u64>((void*)v219, 0x0) = v220;
                    At<u64>((void*)v219, 0x8) = v221;
                    u64 v222 = At<u64>(a1, 0x0);
                    u64 v223 = At<u64>(a2, 0x0);
                    u64 v224 = At<u64>(a2, 0x8);
                    At<u64>((void*)v218, 0x0) = v223;
                    At<u64>((void*)v218, 0x8) = v224;
                    u64 v225 = At<u64>((void*)v222, 0x20);
                    new ((frame + 0x138)) Result(((Result (*)(void*, void*))v225)(a1, (frame + 0x100)));
                    Fn_AssetRef_C1ERKS_((frame + 0x150), (frame + 0x138));
                    Fn_7100019F00((u64)(u64)(frame + 0x138), 0x0);
                    At<u8>(frame, 0x148) = 0x1;
                    Fn_AssetRef_C1ERKS_((frame + 0x138), (frame + 0x150));
                    u32 v226 = At<u32>(frame, 0x58);
                    At<u32>(frame, 0x130) = 0x0;
                    At<u64>(frame, 0x120) = 0x0;
                    At<u64>(frame, 0x128) = 0x0;
                    At<u64>(frame, 0x110) = 0x0;
                    At<u64>(frame, 0x118) = 0x0;
                    At<u64>(frame, 0x100) = 0x0;
                    At<u64>(frame, 0x108) = 0x0;
                    u32 m281;
                    if ((s64)l24 >= (s64)(u64)(s32)v226) {
                        u32 v227 = At<u32>(frame, 0x58);
                        u32 t116 = (u32)(v227 << 1);
                        u32 t117 = (u32)((v227 == 0x0u) ? 0x4u : t116);
                        if (!(v227 >= t117)) {
                            u64 t118 = (u64)((u64)(s64)(s32)t117 * (u64)(s64)(s32)0x98u);
                            u64 r59 = Fn__ZnamPKcPv(t118, G_71013B3A56, 0x0);
                            At<u64>(frame, 0x18) = r59;
                            if (l24 != 0) {
                                u64 v228 = At<u64>(frame, 0x18);
                                At<u64>(frame, 0x58) = l25;
                                u64 v229 = At<u64>(frame, 0x70);
                                u64 m258;
                                u64 l31 = v228;
                                u64 l32 = v229;
                                for (;;) {
                                    At<u64>(frame, 0x10) = l31;
                                    u64 r60 = Fn_7100DA4E30(l31, l32);
                                    u64 v230 = At<u64>(frame, 0x10);
                                    u64 v231 = At<u64>(frame, 0x58);
                                    u64 t119 = (u64)(v231 - 0x98ull);
                                    At<u64>(frame, 0x58) = t119;
                                    if (v231 != 0x98ull) {
                                        u64 nl31 = (u64)((u64)v230 + 0x98);
                                        u64 nl32 = (u64)((u64)l32 + 0x98);
                                        l31 = nl31;
                                        l32 = nl32;
                                        continue;
                                    } else {
                                        m258 = r60;
                                        break;
                                    }
                                }
                                u64 l33 = m258;
                                u64 l34 = 0x0;
                                for (;;) {
                                    u64 v232 = At<u64>(frame, 0x70);
                                    u64 t120 = (u64)(v232 + l34);
                                    u64 r61 = Fn_710038AAE8(t120);
                                    if (l25 == (u64)((u64)l34 + 0x98)) {
                                        break;
                                    } else {
                                        u64 nl33 = r61;
                                        u64 nl34 = (u64)((u64)l34 + 0x98);
                                        l33 = nl33;
                                        l34 = nl34;
                                        continue;
                                    }
                                }
                            }
                            u64 v233 = At<u64>(frame, 0x70);
                            if (v233 != 0) {
                                u64 v234 = At<u64>(frame, 0x70);
                                u64 v235 = At<u64>(G_710182C348, 0x10);
                                u64 v236 = At<u64>(G_710182C348, 0);
                                u64 t121 = (u64)(v234 - v236);
                                u64 t122 = (u64)(t121 >> 17);
                                u64 t123 = (u64)(t122 & 0x7FFFFFFFFFF8ull);
                                u64 t124 = (u64)((u8*)v235) + t123;
                                u64 v237 = At<u64>((void*)t124, 0x0);
                                u64 v238 = At<u64>(G_710182C348, 0x20);
                                u64 t125 = (u64)((v237 == 0x0ull) ? v238 : v237);
                                if (!(t125 == 0)) {
                                    u64 v239 = At<u64>((void*)t125, 0x0);
                                    u64 v240 = At<u64>(frame, 0x70);
                                    u64 v241 = At<u64>((void*)v239, 0x30);
                                    ((void (*)(u64, u64))v241)(t125, v240);
                                }
                            }
                            u64 v242 = At<u64>(frame, 0x18);
                            At<u32>(frame, 0x58) = t117;
                            At<u64>(frame, 0x70) = v242;
                        }
                        m281 = t117;
                    } else {
                        m281 = m225;
                    }
                    u64 v243 = At<u64>(frame, 0x70);
                    u64 t126 = (u64)(v243 + l24 * 0x98ull);
                    u64 r63 = Fn_Init3BC680(t126, (frame + 0xE8), (frame + 0x98), (frame + 0x138), (frame + 0x160), (frame + 0x100), 0x8, m251, 0xFF, 0xFFFFFFFF);
                    u64 v244 = At<u64>(frame, 0x128);
                    u64 m294;
                    if (v244 != 0) {
                        u64 v245 = At<u64>(G_710182C348, 0x10);
                        u64 v246 = At<u64>(G_710182C348, 0);
                        u64 t127 = (u64)(v244 - v246);
                        u64 t128 = (u64)(t127 >> 17);
                        u64 t129 = (u64)(t128 & 0x7FFFFFFFFFF8ull);
                        u64 t130 = (u64)((u8*)v245) + t129;
                        u64 v247 = At<u64>((void*)t130, 0x0);
                        u64 v248 = At<u64>(G_710182C348, 0x20);
                        u64 t131 = (u64)((v247 == 0x0ull) ? v248 : v247);
                        u64 m288;
                        if (t131 == 0) {
                            m288 = t131;
                        } else {
                            u64 v249 = At<u64>((void*)t131, 0x0);
                            u64 v250 = At<u64>((void*)v249, 0x30);
                            u64 r64 = ((u64 (*)(u64, u64))v250)(t131, v244);
                            m288 = r64;
                        }
                        m294 = m288;
                    } else {
                        m294 = r63;
                    }
                    u64 v251 = At<u64>(frame, 0x118);
                    u64 v252 = (u64)(s32)At<u32>(frame, 0x110);
                    u64 m323;
                    if ((u32)v252 != 0) {
                        u64 t132 = (u64)(v252 + (v252 << 1));
                        u64 t133 = (u64)(t132 << 4);
                        u64 m304;
                        u64 l35 = m294;
                        u64 l36 = t133;
                        u64 l37 = v251;
                        for (;;) {
                            u64 v253 = At<u64>((void*)l37, 0x18);
                            u64 v254 = At<u64>((void*)l37, 0x8);
                            u64 m300;
                            if ((u8*)v254 != (u8*)v253) {
                                u64 m298;
                                if (v253 != 0) {
                                    u64 v255 = At<u64>(G_710182C348, 0x10);
                                    u64 v256 = At<u64>(G_710182C348, 0);
                                    u64 t134 = (u64)(v253 - v256);
                                    u64 t135 = (u64)(t134 >> 17);
                                    u64 t136 = (u64)(t135 & 0x7FFFFFFFFFF8ull);
                                    u64 t137 = (u64)((u8*)v255) + t136;
                                    u64 v257 = At<u64>((void*)t137, 0x0);
                                    u64 v258 = At<u64>(G_710182C348, 0x20);
                                    u64 t138 = (u64)((v257 == 0x0ull) ? v258 : v257);
                                    u64 m296;
                                    if (t138 == 0) {
                                        m296 = t138;
                                    } else {
                                        u64 v259 = At<u64>((void*)t138, 0x0);
                                        u64 v260 = At<u64>((void*)v259, 0x30);
                                        u64 r65 = ((u64 (*)(u64, u64))v260)(t138, v253);
                                        m296 = r65;
                                    }
                                    m298 = m296;
                                } else {
                                    m298 = l35;
                                }
                                m300 = m298;
                            } else {
                                At<u64>((void*)l37, 0x8) = l37;
                                m300 = l35;
                            }
                            u64 t139 = (u64)(l36 - 0x30ull);
                            if (l36 == 0x30ull) {
                                m304 = t139;
                                break;
                            } else {
                                u64 nl35 = m300;
                                u64 nl36 = t139;
                                u64 nl37 = (u64)((u64)l37 + 0x30);
                                l35 = nl35;
                                l36 = nl36;
                                l37 = nl37;
                                continue;
                            }
                        }
                        u64 v261 = At<u64>(frame, 0x118);
                        if (!(v261 == 0)) {
                            u64 v262 = At<u64>(G_710182C348, 0x10);
                            u64 v263 = At<u64>(G_710182C348, 0);
                            u64 t140 = (u64)(v261 - v263);
                            u64 t141 = (u64)(t140 >> 17);
                            u64 t142 = (u64)(t141 & 0x7FFFFFFFFFF8ull);
                            u64 t143 = (u64)((u8*)v262) + t142;
                            u64 v264 = At<u64>((void*)t143, 0x0);
                            u64 v265 = At<u64>(G_710182C348, 0x20);
                            u64 t144 = (u64)((v264 == 0x0ull) ? v265 : v264);
                            if (!(t144 == 0)) {
                                u64 v266 = At<u64>((void*)t144, 0x0);
                                u64 v267 = At<u64>((void*)v266, 0x30);
                                ((void (*)(u64, u64))v267)(t144, v261);
                            }
                        }
                        m323 = m304;
                    } else {
                        if (v251 != 0) {
                            u64 v268 = At<u64>(G_710182C348, 0x10);
                            u64 v269 = At<u64>(G_710182C348, 0);
                            u64 t145 = (u64)(v251 - v269);
                            u64 t146 = (u64)(t145 >> 17);
                            u64 t147 = (u64)(t146 & 0x7FFFFFFFFFF8ull);
                            u64 t148 = (u64)((u8*)v268) + t147;
                            u64 v270 = At<u64>((void*)t148, 0x0);
                            u64 v271 = At<u64>(G_710182C348, 0x20);
                            u64 t149 = (u64)((v270 == 0x0ull) ? v271 : v270);
                            if (!(t149 == 0)) {
                                u64 v272 = At<u64>((void*)t149, 0x0);
                                u64 v273 = At<u64>((void*)v272, 0x30);
                                ((void (*)(u64, u64))v273)(t149, v251);
                            }
                        }
                        m323 = (u64)m281;
                    }
                    u64 v274 = At<u64>(frame, 0x108);
                    u64 m328;
                    if (v274 != 0) {
                        u64 v275 = At<u64>(G_710182C348, 0x10);
                        u64 v276 = At<u64>(G_710182C348, 0);
                        u64 t150 = (u64)(v274 - v276);
                        u64 t151 = (u64)(t150 >> 17);
                        u64 t152 = (u64)(t151 & 0x7FFFFFFFFFF8ull);
                        u64 t153 = (u64)((u8*)v275) + t152;
                        u64 v277 = At<u64>((void*)t153, 0x0);
                        u64 v278 = At<u64>(G_710182C348, 0x20);
                        u64 t154 = (u64)((v277 == 0x0ull) ? v278 : v277);
                        u64 m326;
                        if (t154 == 0) {
                            m326 = v274;
                        } else {
                            u64 v279 = At<u64>((void*)t154, 0x0);
                            u64 v280 = At<u64>((void*)v279, 0x30);
                            Pair2 p68 = ((Pair2 (*)(u64, u64))v280)(t154, v274);
                            u64 r68 = p68.x;
                            u64 y68 = p68.y;
                            m326 = y68;
                        }
                        m328 = m326;
                    } else {
                        m328 = v274;
                    }
                    u32 v281 = (u32)At<u8>(frame, 0x148);
                    u64 m330;
                    if (v281 == 0) {
                        m330 = m328;
                    } else {
                        Pair2 p69 = Fn_7100019F00((u64)(u64)(frame + 0x138), m328);
                        u64 r69 = p69.x;
                        u64 y69 = p69.y;
                        m330 = y69;
                    }
                    u32 v282 = At<u32>(frame, 0x60);
                    u64 m342;
                    u64 m343;
                    if ((s64)l24 >= (s64)(u64)(s32)v282) {
                        u32 v283 = At<u32>(frame, 0x60);
                        u32 t155 = (u32)(v283 << 1);
                        u32 t156 = (u32)((v283 == 0x0u) ? 0x4u : t155);
                        u64 m338;
                        if (v283 >= t156) {
                            m338 = m330;
                        } else {
                            u64 t157 = (u64)((u64)((s64)(u64)((u64)t156 << 32) >> 32) << 2);
                            Pair2 p70 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t157, G_71013B3A56, 0x0);
                            u64 r70 = p70.x;
                            u64 y70 = p70.y;
                            if (!(l24 == 0)) {
                                u64 v284 = At<u64>(frame, 0x68);
                                u8* l38 = (u8*)(v284);
                                u64 l40 = r70;
                                u8* e39 = (u8*)((u64)(l38 + (l22)));
                                for (;;) {
                                    u32 v285 = At<u32>(l38, 0x0);
                                    At<u32>((void*)l40, 0x0) = v285;
                                    u8* nl38 = l38 + 0x4;
                                    if ((u8*)nl38 != (u8*)e39) {
                                        u64 nl40 = (u64)((u64)l40 + 0x4);
                                        l38 = nl38;
                                        l40 = nl40;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v286 = At<u64>(frame, 0x68);
                            u64 m336;
                            if (v286 != 0) {
                                u64 v287 = At<u64>(frame, 0x68);
                                u64 v288 = At<u64>(G_710182C348, 0x10);
                                u64 v289 = At<u64>(G_710182C348, 0);
                                u64 t159 = (u64)(v287 - v289);
                                u64 t160 = (u64)(t159 >> 17);
                                u64 t161 = (u64)(t160 & 0x7FFFFFFFFFF8ull);
                                u64 t162 = (u64)((u8*)v288) + t161;
                                u64 v290 = At<u64>((void*)t162, 0x0);
                                u64 v291 = At<u64>(G_710182C348, 0x20);
                                u64 t163 = (u64)((v290 == 0x0ull) ? v291 : v290);
                                u64 m334;
                                if (t163 == 0) {
                                    m334 = y70;
                                } else {
                                    u64 v292 = At<u64>((void*)t163, 0x0);
                                    u64 v293 = At<u64>(frame, 0x68);
                                    u64 v294 = At<u64>((void*)v292, 0x30);
                                    Pair2 p71 = ((Pair2 (*)(u64, u64))v294)(t163, v293);
                                    u64 r71 = p71.x;
                                    u64 y71 = p71.y;
                                    m334 = y71;
                                }
                                m336 = m334;
                            } else {
                                m336 = y70;
                            }
                            At<u32>(frame, 0x60) = t156;
                            At<u64>(frame, 0x68) = r70;
                            m338 = m336;
                        }
                        m342 = m338;
                        m343 = (u64)t156;
                    } else {
                        m342 = m330;
                        m343 = m323;
                    }
                    u64 v295 = At<u64>(frame, 0x68);
                    u32 v296 = At<u32>(frame, 0x80);
                    u64 t164 = (u64)((u8*)v295) + (l24 << 2);
                    At<u32>((void*)t164, 0x0) = v296;
                    Fn_7100019F00((u64)(u64)(frame + 0x150), m342);
                    u64 v297 = At<u64>(frame, 0xE8);
                    if (!(v297 == 0)) {
                        At<u64>(frame, 0xE8) = 0x0;
                        u64 v298 = At<u64>((void*)v297, 0x0);
                        u64 v299 = At<u64>((void*)v298, 0x8);
                        ((void (*)(u64))v299)(v297);
                    }
                    u64 v300 = At<u64>(frame, 0x168);
                    if (v300 != 0) {
                        u64 v301 = At<u64>(G_710182C348, 0x10);
                        u64 v302 = At<u64>(G_710182C348, 0);
                        u64 t165 = (u64)(v300 - v302);
                        u64 t166 = (u64)(t165 >> 17);
                        u64 t167 = (u64)(t166 & 0x7FFFFFFFFFF8ull);
                        u64 t168 = (u64)((u8*)v301) + t167;
                        u64 v303 = At<u64>((void*)t168, 0x0);
                        u64 v304 = At<u64>(G_710182C348, 0x20);
                        u64 t169 = (u64)((v303 == 0x0ull) ? v304 : v303);
                        if (!(t169 == 0)) {
                            u64 v305 = At<u64>((void*)t169, 0x0);
                            u64 v306 = At<u64>((void*)v305, 0x30);
                            ((void (*)(u64, u64))v306)(t169, v300);
                        }
                    }
                    u64 v307 = At<u64>(frame, 0x38);
                    if ((u8*)((u64)l24 + 0x1) != (u8*)v307) {
                        u64 nl22 = (u64)((u64)l22 + 0x4);
                        u64 nl23 = m343;
                        u64 nl24 = (u64)((u64)l24 + 0x1);
                        u64 nl25 = (u64)((u64)l25 + 0x98);
                        l22 = nl22;
                        l23 = nl23;
                        l24 = nl24;
                        l25 = nl25;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v308 = At<u64>(frame, 0x78);
                u32 v309 = At<u32>(frame, 0x58);
                m376 = (u32)v308;
                m381 = v309;
            }
            m385 = m376;
            m389 = m381;
        }
        u64 v310 = At<u64>(frame, 0x190);
        At<u32>(frame, 0x100) = 0x0;
        if (!(v310 == 0)) {
            At<u64>(frame, 0x108) = v310;
            At<u64>(frame, 0x190) = 0x0;
            At<u32>(frame, 0x100) = 0x1;
        }
        Pair2 p75 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x48, G_71013B3A56, 0x0);
        u64 r75 = p75.x;
        u64 y75 = p75.y;
        At<u16>((void*)r75, 0x8) = 0x0;
        u64 v311 = At<u64>(G_7101822F08, 0);
        At<u32>((void*)r75, 0x10) = 0x0;
        At<u32>((void*)r75, 0x28) = m385;
        At<u32>((void*)r75, 0x2C) = m389;
        At<void*>((void*)r75, 0x0) = (u8*)v311 + 0x10;
        u64 v312 = At<u64>(frame, 0x70);
        u64 v313 = (u64)(s32)At<u32>(frame, 0x100);
        At<u64>((void*)r75, 0x30) = v312;
        u32 v314 = At<u32>(frame, 0x60);
        At<u32>((void*)r75, 0x38) = m385;
        At<u32>((void*)r75, 0x3C) = v314;
        u64 v315 = At<u64>(frame, 0x68);
        At<u64>((void*)r75, 0x40) = v315;
        u64 m410;
        if ((u32)v313 != 0) {
            u64 t170 = (u64)(v313 << 3);
            u64 l41 = 0x0;
            u64 l42 = 0x0;
            for (;;) {
                u64 t171 = (u64)((u64)(u64)((frame + 0x100)) + l42);
                u64 v316 = At<u64>((void*)t171, 0x8);
                u64 m395;
                if (v316 == 0) {
                    m395 = l41;
                } else {
                    u64 v317 = At<u64>((void*)v316, 0x8);
                    u64 v318 = At<u64>((void*)v316, 0x10);
                    u64 t172 = (u64)(v317 | v318);
                    u64 m393;
                    if (t172 == 0) {
                        u32 v319 = At<u32>((void*)v316, 0x18);
                        u64 m392;
                        if (v319 != 0) {
                            At<u64>((void*)t171, 0x8) = 0x0;
                            u64 t173 = (u64)((u8*)r75 + 0x18) + ((u64)(s32)(u32)l41 << 3);
                            At<u64>((void*)t173, 0x0) = v316;
                            u32 v320 = At<u32>((void*)r75, 0x10);
                            u32 t174 = (u32)(v320 + 0x1u);
                            At<u32>((void*)r75, 0x10) = t174;
                            m392 = (u64)t174;
                        } else {
                            m392 = l41;
                        }
                        m393 = m392;
                    } else {
                        At<u64>((void*)t171, 0x8) = 0x0;
                        u64 t175 = (u64)((u8*)r75 + 0x18) + ((u64)(s32)(u32)l41 << 3);
                        At<u64>((void*)t175, 0x0) = v316;
                        u32 v321 = At<u32>((void*)r75, 0x10);
                        u32 t176 = (u32)(v321 + 0x1u);
                        At<u32>((void*)r75, 0x10) = t176;
                        m393 = (u64)t176;
                    }
                    m395 = m393;
                }
                if (t170 == (u64)((u64)l42 + 0x8)) {
                    break;
                } else {
                    u64 nl41 = m395;
                    u64 nl42 = (u64)((u64)l42 + 0x8);
                    l41 = nl41;
                    l42 = nl42;
                    continue;
                }
            }
            u32 v322 = At<u32>(frame, 0x100);
            u64 v323 = At<u64>(frame, 0x20);
            At<u64>((void*)v323, 0x0) = r75;
            u64 m406;
            if ((s32)v322 < (s32)0x1u) {
                m406 = y75;
            } else {
                u64 m403;
                u64 l43 = y75;
                u64 l44 = 0x0;
                u64 l45 = (u64)v322;
                for (;;) {
                    u64 t177 = (u64)((u64)(u64)((frame + 0x100)) + (l44 << 3));
                    u64 v324 = At<u64>((void*)t177, 0x8);
                    u64 m401;
                    u64 m400;
                    if (v324 == 0) {
                        m401 = l45;
                        m400 = l43;
                    } else {
                        At<u64>((void*)t177, 0x8) = 0x0;
                        u64 v325 = At<u64>((void*)v324, 0x0);
                        u64 v326 = At<u64>((void*)v325, 0x8);
                        Pair2 p76 = ((Pair2 (*)(u64))v326)(v324);
                        u64 r76 = p76.x;
                        u64 y76 = p76.y;
                        u32 v327 = At<u32>(frame, 0x100);
                        m401 = (u64)v327;
                        m400 = y76;
                    }
                    if ((s64)(u64)((u64)l44 + 0x1) >= (s64)(u64)(s32)(u32)m401) {
                        m403 = m400;
                        break;
                    } else {
                        u64 nl43 = m400;
                        u64 nl44 = (u64)((u64)l44 + 0x1);
                        u64 nl45 = m401;
                        l43 = nl43;
                        l44 = nl44;
                        l45 = nl45;
                        continue;
                    }
                }
                m406 = m403;
            }
            m410 = m406;
        } else {
            u64 v328 = At<u64>(frame, 0x20);
            At<u64>((void*)v328, 0x0) = r75;
            m410 = y75;
        }
        m414 = m410;
    }
    u64 v329 = At<u64>(frame, 0x190);
    u64 m419;
    if (v329 == 0) {
        m419 = v329;
    } else {
        At<u64>(frame, 0x190) = 0x0;
        u64 v330 = At<u64>((void*)v329, 0x0);
        u64 v331 = At<u64>((void*)v330, 0x8);
        u64 r77 = ((u64 (*)(u64, u64))v331)(v329, m414);
        m419 = r77;
    }
    return ret;
}
