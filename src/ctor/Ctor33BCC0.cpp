// Status M (gen_ctor draft, ctorbatch rule): equiv --solve 4 on generated inputs EQUAL (91 % / 93 % on 19.12.2026); earlier: EQUAL at 92 % / 93 % (after dropping made-up float arguments of the indirect calls); the mutation runs get no inputs at this size, so it needs a synth spec. 0x1BB8 vs 0x1948 bytes.
// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_71000FE854(void*, u64) __asm__("Fn_71000FE854");
u64 Fn_7100144F8C(void*, u64) __asm__("Fn_7100144F8C");
Result Fn_710033E140(u64, u64) __asm__("Fn_710033E140");
Pair2 Fn_710033E2A8(void*) __asm__("Fn_710033E2A8");
void Fn_710033E320(void*, void*) __asm__("Fn_710033E320");
void Fn_710033E5C8(void*, u64) __asm__("Fn_710033E5C8");
u64 Fn_710033E628(void*, u64) __asm__("Fn_710033E628");
void Fn_710033E864(void*, void*) __asm__("Fn_710033E864");
u64 Fn_710033E928(void*, void*) __asm__("Fn_710033E928");
void Fn_710033E990(u64, u64) __asm__("Fn_710033E990");
Pair2 Fn_710033EA0C(void*) __asm__("Fn_710033EA0C");
void Fn_710033EA88(void*, void*) __asm__("Fn_710033EA88");
u64 Fn_710033EBA8(void*, u64) __asm__("Fn_710033EBA8");
Pair2 Fn_710033EC3C(void*, u64) __asm__("Fn_710033EC3C");
Pair2 Fn_710033ECD0(void*, u64) __asm__("Fn_710033ECD0");
void Fn_710033EE90(void*, u64) __asm__("Fn_710033EE90");
u64 Fn_710033EF48(void*, u64) __asm__("Fn_710033EF48");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_AssetRef_C1EOS_(u64, u64) __asm__("_ZN8AssetRefC1EOS_");
void Fn_AssetRef_C1ERKS_(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 Fn_CInputStream_Read(u64, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init33DAD4(void*, u64, u64) __asm__("_Z10Init33DAD4P9Obj33DAD4Ph");
void Fn_Init33DC34(void*, u64) __asm__("_Z10Init33DC34P9Obj33DC34Ph");
u64 Fn_Init33DDA0(void*, u64) __asm__("_Z10Init33DDA0P9Obj33DDA0Ph");
void Fn_Init33DF54(void*, u64) __asm__("_Z10Init33DF54P9Obj33DF54Ph");
Pair2 Fn_PeekLongAEDB68(u64, u64) __asm__("_Z14PeekLongAEDB68P12CInputStream");
void Fn_ReadTransform34(void*, u64) __asm__("_Z15ReadTransform34P11Transform34R12CInputStream");
u64 Fn_ReadU32x4(void*, u64) __asm__("_Z9ReadU32x4PjR12CInputStream");
void Fn_ReserveAssetRefs33F004(void*, u64) __asm__("_Z22ReserveAssetRefs33F004P20AssetRefVector33F004m");
void Fn_ReserveTaggedPodElems33EB18(void*, u64) __asm__("_Z27ReserveTaggedPodElems33EB18P12PodElemArrayILm16EEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj33BCC0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

u64 Init33BCC0(Obj33BCC0* self, u8* a1);

// 0x710033BCC0
u64 Init33BCC0(Obj33BCC0* self, u8* a1) {
    // frame: entry sp - 0x150
    alignas(16) u8 frame[0x150];
    u64 v0 = At<u64>(a1, 0x0);
    u64 r0 = Fn_71000FE854((frame + 0xC8), v0);
    u32 v1 = (u32)At<u8>((void*)v0, 0x29);
    At<u32>(frame, 0x48) = 0x0;
    u32 m6;
    u64 m4;
    if (v1 == 0) {
        u64 r1 = Fn_CInputStream_Read(v0, (frame + 0x48), 0x4, 0x0);
        u32 v2 = At<u32>(frame, 0x48);
        m6 = v2;
        m4 = r1;
    } else {
        u64 v3 = At<u64>((void*)v0, 0x20);
        u64 v4 = At<u64>((void*)v0, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>((void*)v0, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>((void*)v0, 0x30);
        At<void*>((void*)v0, 0x30) = (u8*)v6 + 0x4;
        m6 = v5;
        m4 = r0;
    }
    u32 v7 = At<u32>((void*)v0, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v7 != 0x0u) ? m6 : t1);
    u32 v8 = (u32)At<u8>(a1, 0x44);
    void* m40;
    u64 m38;
    if (v8 == 0) {
        m40 = self;
        m38 = m4;
    } else {
        u64 v9 = (u64)(s32)self->mUnk0C;
        u64 m36;
        if (v9 < (u64)(u32)t2) {
            u64 t3 = (u64)((u64)t2 << 4);
            u64 r2 = Fn_AllocTagged(t3, 0x402, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v10 = self->mUnk10;
            u64 v11 = (u64)(s32)self->mUnk08;
            u64 m31;
            u64 m29;
            if ((u32)v11 != 0) {
                u64 t4 = (u64)(v11 << 4);
                u64 m11;
                u64 l0 = v10;
                u64 l1 = r2;
                u64 l2 = t4;
                for (;;) {
                    u64 r3 = Fn_AssetRef_C1EOS_(l1, l0);
                    u64 t5 = (u64)(l2 - 0x10ull);
                    if (l2 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        u64 nl2 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m11 = r3;
                        break;
                    }
                }
                u64 v12 = self->mUnk10;
                u64 v13 = (u64)(s32)self->mUnk08;
                u64 m27;
                u64 m25;
                if ((u32)v13 == 0) {
                    m27 = v12;
                    m25 = m11;
                } else {
                    u64 t6 = (u64)(v13 << 4);
                    u64 m18;
                    u64 l3 = m11;
                    u64 l4 = v12;
                    u64 l5 = t6;
                    for (;;) {
                        u64 r4 = Fn_7100019F00(l4);
                        u64 t7 = (u64)(l5 - 0x10ull);
                        if (l5 != 0x10ull) {
                            u64 nl3 = r4;
                            u64 nl4 = (u64)((u64)l4 + 0x10);
                            u64 nl5 = t7;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m18 = r4;
                            break;
                        }
                    }
                    u64 v14 = self->mUnk10;
                    m27 = v14;
                    m25 = m18;
                }
                m31 = m27;
                m29 = m25;
            } else {
                m31 = v10;
                m29 = r2;
            }
            u64 m34;
            if (m31 != 0) {
                u64 v15 = At<u64>(G_710182C348, 0x10);
                u64 v16 = At<u64>(G_710182C348, 0);
                u64 t8 = (u64)(m31 - v16);
                u64 t9 = (u64)(t8 >> 17);
                u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
                u64 t11 = (u64)((u8*)v15) + t10;
                u64 v17 = At<u64>((void*)t11, 0x0);
                u64 v18 = At<u64>(G_710182C368, 0);
                u64 t12 = (u64)((v17 == 0x0ull) ? v18 : v17);
                u64 m32;
                if (t12 == 0) {
                    m32 = t12;
                } else {
                    u64 v19 = At<u64>((void*)t12, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x30);
                    u64 r5 = ((u64 (*)(u64, u64))v20)(t12, m31);
                    m32 = r5;
                }
                m34 = m32;
            } else {
                m34 = m29;
            }
            self->mUnk10 = r2;
            self->mUnk0C = t2;
            m36 = m34;
        } else {
            m36 = m4;
        }
        m40 = self;
        m38 = m36;
    }
    u64 m61;
    if (t2 == 0) {
        m61 = m38;
    } else {
        u64 t13 = (u64)((u64)(u64)((frame + 0x48)) | 0x4ull);
        u64 m58;
        u64 l6 = m38;
        u64 l7 = (u64)t2;
        for (;;) {
            u64 r6 = Fn_7100144F8C((frame + 0x88), v0);
            u32 v21 = (u32)At<u8>(a1, 0x44);
            u64 m52;
            if (v21 == 0) {
                m52 = r6;
            } else {
                u64 v22 = At<u64>(frame, 0x88);
                u64 v23 = At<u64>(frame, 0x90);
                At<u32>(frame, 0x48) = 0x434D444C;
                u64 v24 = At<u64>(a1, 0x8);
                At<u64>(frame, 0x70) = 0x0;
                At<u64>((void*)t13, 0x0) = v22;
                At<u64>((void*)t13, 0x8) = v23;
                u64 v25 = At<u64>(a1, 0x24);
                u64 v26 = At<u64>(a1, 0x2C);
                At<u64>(frame, 0x5C) = v25;
                At<u64>(frame, 0x64) = v26;
                u64 v27 = At<u64>((void*)v24, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x20);
                new ((frame + 0xB8)) Result(((Result (*)(u64, void*))v28)(v24, (frame + 0x48)));
                Fn_AssetRef_Lock((frame + 0xB8));
                u32 v29 = At<u32>((void*)m40, 0x8);
                u32 v30 = At<u32>((void*)m40, 0xC);
                u32 m47;
                if ((s32)v29 >= (s32)v30) {
                    u32 t14 = (u32)(v30 << 1);
                    u32 t15 = (u32)((v30 == 0x0u) ? 0x4u : t14);
                    u64 t16 = (u64)(s32)t15;
                    Fn_ReserveAssetRefs33F004((u8*)m40 + 0x8, t16);
                    u32 v31 = At<u32>((void*)m40, 0x8);
                    m47 = v31;
                } else {
                    m47 = v29;
                }
                u64 v32 = At<u64>((void*)m40, 0x10);
                u32 t17 = (u32)(m47 + 0x1u);
                At<u32>((void*)m40, 0x8) = t17;
                u64 t18 = (u64)(v32 + ((u64)(s32)m47 << 4));
                Fn_AssetRef_C1ERKS_(t18, (frame + 0xB8));
                u64 r11 = Fn_7100019F00((u64)(u64)(frame + 0xB8));
                m52 = r11;
            }
            u32 t19 = (u32)((u32)l7 - 0x1u);
            if ((u32)l7 != 0x1u) {
                u64 nl6 = m52;
                u64 nl7 = (u64)t19;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m58 = m52;
                break;
            }
        }
        m61 = m58;
    }
    u32 v33 = (u32)At<u8>((void*)v0, 0x29);
    At<u32>(frame, 0x48) = 0x0;
    u32 m66;
    u64 m64;
    if (v33 == 0) {
        u64 r12 = Fn_CInputStream_Read(v0, (frame + 0x48), 0x4, 0x0);
        u32 v34 = At<u32>(frame, 0x48);
        m66 = v34;
        m64 = r12;
    } else {
        u64 v35 = At<u64>((void*)v0, 0x20);
        u64 v36 = At<u64>((void*)v0, 0x8);
        u64 t20 = (u64)((u8*)v35) + v36;
        u32 v37 = At<u32>((void*)t20, 0x0);
        At<void*>((void*)v0, 0x8) = (u8*)v36 + 0x4;
        u64 v38 = At<u64>((void*)v0, 0x30);
        At<void*>((void*)v0, 0x30) = (u8*)v38 + 0x4;
        m66 = v37;
        m64 = m61;
    }
    u32 v39 = At<u32>((void*)v0, 0x38);
    u32 m67;
    if (v39 == 0) {
        u32 t21 = (u32)__builtin_bswap32(m66);
        m67 = t21;
    } else {
        m67 = m66;
    }
    u64 v40 = (u64)(s32)At<u32>((void*)m40, 0x1C);
    u64 m97;
    if (v40 < (u64)(u32)m67) {
        u64 t22 = (u64)((u64)m67 << 4);
        u64 r13 = Fn_AllocTagged(t22, 0x402, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v41 = At<u64>((void*)m40, 0x20);
        u64 v42 = (u64)(s32)At<u32>((void*)m40, 0x18);
        u64 m92;
        u64 m90;
        if ((u32)v42 != 0) {
            u64 t23 = (u64)(v42 << 4);
            u64 m72;
            u64 l8 = v41;
            u64 l9 = r13;
            u64 l10 = t23;
            for (;;) {
                u64 r14 = Fn_AssetRef_C1EOS_(l9, l8);
                u64 t24 = (u64)(l10 - 0x10ull);
                if (l10 != 0x10ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x10);
                    u64 nl9 = (u64)((u64)l9 + 0x10);
                    u64 nl10 = t24;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m72 = r14;
                    break;
                }
            }
            u64 v43 = At<u64>((void*)m40, 0x20);
            u64 v44 = (u64)(s32)At<u32>((void*)m40, 0x18);
            u64 m88;
            u64 m86;
            if ((u32)v44 == 0) {
                m88 = v43;
                m86 = m72;
            } else {
                u64 t25 = (u64)(v44 << 4);
                u64 m79;
                u64 l11 = m72;
                u64 l12 = v43;
                u64 l13 = t25;
                for (;;) {
                    u64 r15 = Fn_7100019F00(l12);
                    u64 t26 = (u64)(l13 - 0x10ull);
                    if (l13 != 0x10ull) {
                        u64 nl11 = r15;
                        u64 nl12 = (u64)((u64)l12 + 0x10);
                        u64 nl13 = t26;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m79 = r15;
                        break;
                    }
                }
                u64 v45 = At<u64>((void*)m40, 0x20);
                m88 = v45;
                m86 = m79;
            }
            m92 = m88;
            m90 = m86;
        } else {
            m92 = v41;
            m90 = r13;
        }
        u64 m95;
        if (m92 != 0) {
            u64 v46 = At<u64>(G_710182C348, 0x10);
            u64 v47 = At<u64>(G_710182C348, 0);
            u64 t27 = (u64)(m92 - v47);
            u64 t28 = (u64)(t27 >> 17);
            u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
            u64 t30 = (u64)((u8*)v46) + t29;
            u64 v48 = At<u64>((void*)t30, 0x0);
            u64 v49 = At<u64>(G_710182C368, 0);
            u64 t31 = (u64)((v48 == 0x0ull) ? v49 : v48);
            u64 m93;
            if (t31 == 0) {
                m93 = t31;
            } else {
                u64 v50 = At<u64>((void*)t31, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x30);
                u64 r16 = ((u64 (*)(u64, u64))v51)(t31, m92);
                m93 = r16;
            }
            m95 = m93;
        } else {
            m95 = m90;
        }
        At<u64>((void*)m40, 0x20) = r13;
        At<u32>((void*)m40, 0x1C) = m67;
        m97 = m95;
    } else {
        m97 = m64;
    }
    u64 m112;
    if (m67 != 0) {
        u64 m109;
        u64 l14 = m97;
        u64 l15 = (u64)m67;
        for (;;) {
            u64 r17 = Fn_7100144F8C((frame + 0x88), v0);
            u32 v52 = (u32)At<u8>(a1, 0x44);
            u64 m103;
            if (v52 == 0) {
                m103 = r17;
            } else {
                u64 v53 = At<u64>(frame, 0x88);
                u64 v54 = At<u64>(frame, 0x90);
                At<u32>(frame, 0x48) = 0x574D444C;
                u64 v55 = At<u64>(a1, 0x8);
                At<u64>(frame, 0x70) = 0x0;
                At<u64>(frame, 0x4C) = v53;
                u64 v56 = At<u64>(a1, 0x24);
                At<u64>(frame, 0x54) = v54;
                At<u64>(frame, 0x5C) = v56;
                u64 v57 = At<u64>(a1, 0x2C);
                At<u64>(frame, 0x64) = v57;
                u64 v58 = At<u64>((void*)v55, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x20);
                new ((frame + 0xB8)) Result(((Result (*)(u64, void*))v59)(v55, (frame + 0x48)));
                Fn_AssetRef_Lock((frame + 0xB8));
                Fn_710033E864((u8*)m40 + 0x18, (frame + 0xB8));
                u64 r21 = Fn_7100019F00((u64)(u64)(frame + 0xB8));
                m103 = r21;
            }
            u32 t32 = (u32)((u32)l15 - 0x1u);
            if ((u32)l15 == 0x1u) {
                m109 = m103;
                break;
            } else {
                u64 nl14 = m103;
                u64 nl15 = (u64)t32;
                l14 = nl14;
                l15 = nl15;
                continue;
            }
        }
        m112 = m109;
    } else {
        m112 = m97;
    }
    u32 v60 = (u32)At<u8>((void*)v0, 0x29);
    At<u64>(frame, 0x88) = 0x0;
    At<u64>(frame, 0x90) = 0x0;
    At<u32>(frame, 0x48) = 0x0;
    u32 m117;
    u64 m115;
    if (v60 == 0) {
        u64 r22 = Fn_CInputStream_Read(v0, (frame + 0x48), 0x4, 0x0);
        u32 v61 = At<u32>(frame, 0x48);
        m117 = v61;
        m115 = r22;
    } else {
        u64 v62 = At<u64>((void*)v0, 0x20);
        u64 v63 = At<u64>((void*)v0, 0x8);
        u64 t33 = (u64)((u8*)v62) + v63;
        u32 v64 = At<u32>((void*)t33, 0x0);
        At<void*>((void*)v0, 0x8) = (u8*)v63 + 0x4;
        u64 v65 = At<u64>((void*)v0, 0x30);
        At<void*>((void*)v0, 0x30) = (u8*)v65 + 0x4;
        m117 = v64;
        m115 = m112;
    }
    u32 v66 = At<u32>((void*)v0, 0x38);
    u32 m118;
    if (v66 == 0) {
        u32 t34 = (u32)__builtin_bswap32(m117);
        m118 = t34;
    } else {
        m118 = m117;
    }
    u32 m146;
    u64 m143;
    if (m118 == 0) {
        m146 = 0x0;
        m143 = m115;
    } else {
        u64 t35 = (u64)((u64)((s64)(u64)((u64)m118 << 32) >> 32) << 4);
        u64 r23 = Fn_AllocTagged(t35, 0x402, 0x1, 0x8, G_71013B3A56, G_710139F555);
        At<u64>(frame, 0x90) = r23;
        At<u32>(frame, 0x8C) = m118;
        u32 m141;
        u64 m138;
        if ((s32)m118 < (s32)0x1u) {
            m141 = 0x0;
            m138 = r23;
        } else {
            u32 m135;
            u64 m131;
            u64 l16 = r23;
            u64 l17 = (u64)m118;
            u64 l18 = 0x0;
            for (;;) {
                u64 r24 = Fn_ReadU32x4((frame + 0x48), v0);
                f32 v67 = At<f32>(frame, 0x48);
                f32 v68 = At<f32>(frame, 0x4C);
                u32 v69 = At<u32>(frame, 0x8C);
                f32 v70 = At<f32>(frame, 0x50);
                f32 v71 = At<f32>(frame, 0x54);
                u64 m126;
                u64 m125;
                f32 m121;
                f32 m122;
                f32 m119;
                f32 m120;
                u64 m123;
                if ((s32)(u32)l18 >= (s32)v69) {
                    u32 t36 = (u32)(v69 << 1);
                    At<f32>(frame, 0x20) = v67;
                    At<f32>(frame, 0x24) = v70;
                    u32 t37 = (u32)((v69 == 0x0u) ? 0x4u : t36);
                    At<f32>(frame, 0x14) = v68;
                    At<f32>(frame, 0x18) = v71;
                    u64 t38 = (u64)(s32)t37;
                    u64 r25 = Fn_710033EBA8((frame + 0x88), t38);
                    f32 v72 = At<f32>(frame, 0x14);
                    f32 v73 = At<f32>(frame, 0x18);
                    u32 v74 = At<u32>(frame, 0x88);
                    f32 v75 = At<f32>(frame, 0x20);
                    f32 v76 = At<f32>(frame, 0x24);
                    u64 v77 = At<u64>(frame, 0x90);
                    m126 = (u64)v74;
                    m125 = v77;
                    m121 = v75;
                    m122 = v72;
                    m119 = v76;
                    m120 = v73;
                    m123 = r25;
                } else {
                    m126 = l18;
                    m125 = l16;
                    m121 = v67;
                    m122 = v68;
                    m119 = v70;
                    m120 = v71;
                    m123 = r24;
                }
                u32 t39 = (u32)((u32)m126 + 0x1u);
                u64 t40 = (u64)(m125 + ((u64)(s32)(u32)m126 << 4));
                u32 t41 = (u32)((u32)l17 - 0x1u);
                At<u32>(frame, 0x88) = t39;
                At<f32>((void*)t40, 0x0) = m121;
                At<f32>((void*)t40, 0x4) = m122;
                At<f32>((void*)t40, 0x8) = m119;
                At<f32>((void*)t40, 0xC) = m120;
                if ((u32)l17 != 0x1u) {
                    u64 nl16 = m125;
                    u64 nl17 = (u64)t41;
                    u64 nl18 = (u64)t39;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    m135 = t39;
                    m131 = m123;
                    break;
                }
            }
            m141 = m135;
            m138 = m131;
        }
        m146 = m141;
        m143 = m138;
    }
    u64 v78 = At<u64>((void*)m40, 0x30);
    At<u32>((void*)m40, 0x28) = 0x0;
    u64 m150;
    if (v78 != 0) {
        u64 v79 = At<u64>(G_710182C348, 0x10);
        u64 v80 = At<u64>(G_710182C348, 0);
        u64 t42 = (u64)(v78 - v80);
        u64 t43 = (u64)(t42 >> 17);
        u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
        u64 t45 = (u64)((u8*)v79) + t44;
        u64 v81 = At<u64>((void*)t45, 0x0);
        u64 v82 = At<u64>(G_710182C368, 0);
        u64 t46 = (u64)((v81 == 0x0ull) ? v82 : v81);
        u64 m148;
        if (t46 == 0) {
            m148 = t46;
        } else {
            u64 v83 = At<u64>((void*)t46, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x30);
            u64 r26 = ((u64 (*)(u64, u64))v84)(t46, v78);
            m148 = r26;
        }
        m150 = m148;
    } else {
        m150 = m143;
    }
    u32 v85 = At<u32>(frame, 0x8C);
    At<u32>(frame, 0x48) = 0x0;
    At<u32>((void*)m40, 0x28) = m146;
    At<u32>((void*)m40, 0x2C) = v85;
    u64 v86 = At<u64>(frame, 0x90);
    At<u64>((void*)m40, 0x30) = v86;
    u32 v87 = (u32)At<u8>((void*)v0, 0x29);
    u32 m154;
    u64 m152;
    if (v87 == 0) {
        u64 r27 = Fn_CInputStream_Read(v0, (frame + 0x48), 0x4, 0x0);
        u32 v88 = At<u32>(frame, 0x48);
        m154 = v88;
        m152 = r27;
    } else {
        u64 v89 = At<u64>((void*)v0, 0x20);
        u64 v90 = At<u64>((void*)v0, 0x8);
        u64 t47 = (u64)((u8*)v89) + v90;
        u32 v91 = At<u32>((void*)t47, 0x0);
        At<void*>((void*)v0, 0x8) = (u8*)v90 + 0x4;
        u64 v92 = At<u64>((void*)v0, 0x30);
        At<void*>((void*)v0, 0x30) = (u8*)v92 + 0x4;
        m154 = v91;
        m152 = m150;
    }
    u32 v93 = At<u32>((void*)v0, 0x38);
    u32 m155;
    if (v93 == 0) {
        u32 t48 = (u32)__builtin_bswap32(m154);
        m155 = t48;
    } else {
        m155 = m154;
    }
    u64 v94 = (u64)(s32)At<u32>((void*)m40, 0x3C);
    u64 m171;
    if (v94 >= (u64)(u32)m155) {
        m171 = m152;
    } else {
        u64 t49 = (u64)((u64)m155 + ((u64)m155 << 1));
        u64 t50 = (u64)(t49 << 4);
        u64 r28 = Fn_AllocTagged(t50, 0x402, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v95 = At<u64>((void*)m40, 0x40);
        u64 v96 = (u64)(s32)At<u32>((void*)m40, 0x38);
        u64 m165;
        u64 m163;
        if ((u32)v96 != 0) {
            u64 t51 = (u64)(v96 + (v96 << 1));
            u64 t52 = (u64)(t51 << 4);
            u64 m160;
            u64 l19 = v95;
            u64 l20 = r28;
            u64 l21 = t52;
            for (;;) {
                u64 r29 = Fn_memcpy(l20, l19, 0x30);
                u64 t53 = (u64)(l21 - 0x30ull);
                if (l21 != 0x30ull) {
                    u64 nl19 = (u64)((u64)l19 + 0x30);
                    u64 nl20 = (u64)((u64)l20 + 0x30);
                    u64 nl21 = t53;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    m160 = r29;
                    break;
                }
            }
            u64 v97 = At<u64>((void*)m40, 0x40);
            m165 = v97;
            m163 = m160;
        } else {
            m165 = v95;
            m163 = r28;
        }
        u64 m169;
        if (m165 != 0) {
            u64 v98 = At<u64>(G_710182C348, 0x10);
            u64 v99 = At<u64>(G_710182C348, 0);
            u64 t54 = (u64)(m165 - v99);
            u64 t55 = (u64)(t54 >> 17);
            u64 t56 = (u64)(t55 & 0x7FFFFFFFFFF8ull);
            u64 t57 = (u64)((u8*)v98) + t56;
            u64 v100 = At<u64>((void*)t57, 0x0);
            u64 v101 = At<u64>(G_710182C368, 0);
            u64 t58 = (u64)((v100 == 0x0ull) ? v101 : v100);
            u64 m167;
            if (t58 == 0) {
                m167 = t58;
            } else {
                u64 v102 = At<u64>((void*)t58, 0x0);
                u64 v103 = At<u64>((void*)v102, 0x30);
                u64 r30 = ((u64 (*)(u64, u64))v103)(t58, m165);
                m167 = r30;
            }
            m169 = m167;
        } else {
            m169 = m163;
        }
        At<u64>((void*)m40, 0x40) = r28;
        At<u32>((void*)m40, 0x3C) = m155;
        m171 = m169;
    }
    u64 m189;
    if (m155 == 0) {
        m189 = m171;
    } else {
        u64 m186;
        u64 l22 = m171;
        u64 l23 = (u64)m155;
        for (;;) {
            Fn_ReadTransform34((frame + 0x48), v0);
            Fn_memcpy((u64)(u64)(frame + 0x88), (u64)(u64)(frame + 0x48), 0x30);
            u32 v104 = At<u32>((void*)m40, 0x38);
            u32 v105 = At<u32>((void*)m40, 0x3C);
            u32 m181;
            if ((s32)v104 >= (s32)v105) {
                u32 t59 = (u32)(v105 << 1);
                u32 t60 = (u32)((v105 == 0x0u) ? 0x4u : t59);
                u64 t61 = (u64)(s32)t60;
                Fn_710033EE90((u8*)m40 + 0x38, t61);
                u32 v106 = At<u32>((void*)m40, 0x38);
                m181 = v106;
            } else {
                m181 = v104;
            }
            u64 v107 = At<u64>((void*)m40, 0x40);
            u32 t62 = (u32)(m181 + 0x1u);
            At<u32>((void*)m40, 0x38) = t62;
            u64 t63 = (u64)(v107 + (u64)(s64)(s32)m181 * (u64)(s64)(s32)0x30u);
            u64 r34 = Fn_memcpy(t63, (u64)(u64)(frame + 0x88), 0x30);
            u32 t64 = (u32)((u32)l23 - 0x1u);
            if ((u32)l23 != 0x1u) {
                u64 nl22 = r34;
                u64 nl23 = (u64)t64;
                l22 = nl22;
                l23 = nl23;
                continue;
            } else {
                m186 = r34;
                break;
            }
        }
        m189 = m186;
    }
    u32 v108 = (u32)At<u8>((void*)v0, 0x29);
    At<u32>(frame, 0x48) = 0x0;
    u32 m196;
    u64 m194;
    if (v108 == 0) {
        u64 r35 = Fn_CInputStream_Read(v0, (frame + 0x48), 0x4, 0x0);
        u32 v109 = At<u32>(frame, 0x48);
        m196 = v109;
        m194 = r35;
    } else {
        u64 v110 = At<u64>((void*)v0, 0x20);
        u64 v111 = At<u64>((void*)v0, 0x8);
        u64 t65 = (u64)((u8*)v110) + v111;
        u32 v112 = At<u32>((void*)t65, 0x0);
        At<void*>((void*)v0, 0x8) = (u8*)v111 + 0x4;
        u64 v113 = At<u64>((void*)v0, 0x30);
        At<void*>((void*)v0, 0x30) = (u8*)v113 + 0x4;
        m196 = v112;
        m194 = m189;
    }
    u32 v114 = At<u32>((void*)v0, 0x38);
    u32 t66 = (u32)__builtin_bswap32(m196);
    u32 t67 = (u32)((v114 != 0x0u) ? m196 : t66);
    u64 v115 = (u64)(s32)At<u32>((void*)m40, 0x4C);
    u64 m208;
    if (v115 < (u64)(u32)t67) {
        u64 t68 = (u64)((u64)t67 << 6);
        u64 r36 = Fn_AllocTagged(t68, 0x402, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v116 = At<u64>((void*)m40, 0x50);
        u64 v117 = (u64)(s32)At<u32>((void*)m40, 0x48);
        u64 m206;
        if ((u32)v117 == 0) {
            m206 = v116;
        } else {
            u64 t69 = (u64)(v117 << 6);
            u64 l24 = v116;
            u64 l25 = r36;
            u64 l26 = t69;
            for (;;) {
                Fn_memcpy(l25, l24, 0x40);
                u64 t70 = (u64)(l26 - 0x40ull);
                if (l26 != 0x40ull) {
                    u64 nl24 = (u64)((u64)l24 + 0x40);
                    u64 nl25 = (u64)((u64)l25 + 0x40);
                    u64 nl26 = t70;
                    l24 = nl24;
                    l25 = nl25;
                    l26 = nl26;
                    continue;
                } else {
                    break;
                }
            }
            u64 v118 = At<u64>((void*)m40, 0x50);
            m206 = v118;
        }
        u64 r38 = Fn_Free(m206);
        At<u64>((void*)m40, 0x50) = r36;
        At<u32>((void*)m40, 0x4C) = t67;
        m208 = r38;
    } else {
        m208 = m194;
    }
    u64 m219;
    if (t67 != 0) {
        u64 m216;
        u64 l27 = m208;
        u64 l28 = (u64)t67;
        for (;;) {
            Fn_7100144F8C((frame + 0xB8), v0);
            Fn_ReadTransform34((frame + 0x88), v0);
            u64 v119 = At<u64>(frame, 0xB8);
            u64 v120 = At<u64>(frame, 0xC0);
            At<u64>(frame, 0x48) = v119;
            At<u64>(frame, 0x50) = v120;
            Fn_memcpy((u64)(u64)(frame + 0x58), (u64)(u64)(frame + 0x88), 0x30);
            u64 r42 = Fn_710033E928((u8*)m40 + 0x48, (frame + 0x48));
            u32 t71 = (u32)((u32)l28 - 0x1u);
            if ((u32)l28 == 0x1u) {
                m216 = r42;
                break;
            } else {
                u64 nl27 = r42;
                u64 nl28 = (u64)t71;
                l27 = nl27;
                l28 = nl28;
                continue;
            }
        }
        m219 = m216;
    } else {
        m219 = m208;
    }
    u32 v121 = (u32)At<u8>((void*)v0, 0x29);
    At<u32>(frame, 0x48) = 0x0;
    u32 m224;
    u64 m222;
    if (v121 == 0) {
        u64 r43 = Fn_CInputStream_Read(v0, (frame + 0x48), 0x4, 0x0);
        u32 v122 = At<u32>(frame, 0x48);
        m224 = v122;
        m222 = r43;
    } else {
        u64 v123 = At<u64>((void*)v0, 0x20);
        u64 v124 = At<u64>((void*)v0, 0x8);
        u64 t72 = (u64)((u8*)v123) + v124;
        u32 v125 = At<u32>((void*)t72, 0x0);
        At<void*>((void*)v0, 0x8) = (u8*)v124 + 0x4;
        u64 v126 = At<u64>((void*)v0, 0x30);
        At<void*>((void*)v0, 0x30) = (u8*)v126 + 0x4;
        m224 = v125;
        m222 = m219;
    }
    u32 v127 = At<u32>((void*)v0, 0x38);
    u32 m225;
    if (v127 == 0) {
        u32 t73 = (u32)__builtin_bswap32(m224);
        m225 = t73;
    } else {
        m225 = m224;
    }
    if (m225 != 0) {
        At<u32>(frame, 0x14) = m225;
        u64 l29 = m222;
        u64 l30 = 0x0;
        u64 l31 = 0x28;
        for (;;) {
            u32 v128 = (u32)At<u8>((void*)v0, 0x29);
            At<u32>(frame, 0x48) = 0x0;
            u32 m227;
            u64 m226;
            if (v128 == 0) {
                u64 r44 = Fn_CInputStream_Read(v0, (frame + 0x48), 0x4, 0x0);
                u32 v129 = At<u32>(frame, 0x48);
                m227 = v129;
                m226 = r44;
            } else {
                u64 v130 = At<u64>((void*)v0, 0x20);
                u64 v131 = At<u64>((void*)v0, 0x8);
                u64 t74 = (u64)((u8*)v130) + v131;
                u32 v132 = At<u32>((void*)t74, 0x0);
                At<void*>((void*)v0, 0x8) = (u8*)v131 + 0x4;
                u64 v133 = At<u64>((void*)v0, 0x30);
                At<void*>((void*)v0, 0x30) = (u8*)v133 + 0x4;
                m227 = v132;
                m226 = l29;
            }
            u32 v134 = At<u32>((void*)v0, 0x38);
            u32 m228;
            if (v134 == 0) {
                u32 t75 = (u32)__builtin_bswap32(m227);
                m228 = t75;
            } else {
                m228 = m227;
            }
            u32 v135 = (u32)At<u8>((void*)v0, 0x29);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x50) = 0x0;
            At<u32>(frame, 0x88) = 0x0;
            u32 m231;
            u32 m230;
            u64 m229;
            if (v135 == 0) {
                u64 r45 = Fn_CInputStream_Read(v0, (frame + 0x88), 0x4, 0x0);
                u32 v136 = At<u32>(frame, 0x88);
                u32 v137 = At<u32>((void*)v0, 0x38);
                m231 = v137;
                m230 = v136;
                m229 = r45;
            } else {
                u64 v138 = At<u64>((void*)v0, 0x20);
                u64 v139 = At<u64>((void*)v0, 0x8);
                u64 t76 = (u64)((u8*)v138) + v139;
                u32 v140 = At<u32>((void*)t76, 0x0);
                At<void*>((void*)v0, 0x8) = (u8*)v139 + 0x4;
                u64 v141 = At<u64>((void*)v0, 0x30);
                At<void*>((void*)v0, 0x30) = (u8*)v141 + 0x4;
                m231 = v134;
                m230 = v140;
                m229 = m226;
            }
            u32 m232;
            if (m231 == 0) {
                u32 t77 = (u32)__builtin_bswap32(m230);
                m232 = t77;
            } else {
                m232 = m230;
            }
            u32 v142 = (u32)At<u8>((void*)v0, 0x29);
            At<u64>(frame, 0x88) = 0x0;
            At<u64>(frame, 0x90) = 0x0;
            At<u32>(frame, 0x38) = 0x0;
            At<u64>(frame, 0xB8) = 0x0;
            At<u64>(frame, 0xC0) = 0x0;
            u32 m235;
            u32 m234;
            u64 m233;
            if (v142 == 0) {
                u64 r46 = Fn_CInputStream_Read(v0, (frame + 0x38), 0x4, 0x0);
                u32 v143 = At<u32>(frame, 0x38);
                u32 v144 = At<u32>((void*)v0, 0x38);
                m235 = v144;
                m234 = v143;
                m233 = r46;
            } else {
                u64 v145 = At<u64>((void*)v0, 0x20);
                u64 v146 = At<u64>((void*)v0, 0x8);
                u64 t78 = (u64)((u8*)v145) + v146;
                u32 v147 = At<u32>((void*)t78, 0x0);
                At<void*>((void*)v0, 0x8) = (u8*)v146 + 0x4;
                u64 v148 = At<u64>((void*)v0, 0x30);
                At<void*>((void*)v0, 0x30) = (u8*)v148 + 0x4;
                m235 = m231;
                m234 = v147;
                m233 = m229;
            }
            At<u32>(frame, 0x24) = (u32)l30;
            u32 m236;
            if (m235 == 0) {
                u32 t79 = (u32)__builtin_bswap32(m234);
                m236 = t79;
            } else {
                m236 = m234;
            }
            u64 m256;
            if (m236 == 0) {
                m256 = m233;
            } else {
                u64 t80 = (u64)((u64)((s64)(u64)((u64)m236 << 32) >> 32) << 2);
                Pair2 p47 = ((Pair2 (*)(u64, u64, u64, u64, void*, void*))Fn_AllocTagged)(t80, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 r47 = p47.x;
                u64 y47 = p47.y;
                At<u64>(frame, 0xC0) = r47;
                At<u32>(frame, 0xBC) = m236;
                u64 m252;
                if ((s32)m236 < (s32)0x1u) {
                    m252 = r47;
                } else {
                    u64 m245;
                    u64 l32 = r47;
                    u64 l33 = y47;
                    u64 l34 = (u64)m236;
                    u64 l35 = 0x0;
                    u64 l36 = r47;
                    for (;;) {
                        u32 v149 = (u32)At<u8>((void*)v0, 0x29);
                        At<u32>(frame, 0x38) = 0x0;
                        u32 m239;
                        u64 m237;
                        u64 m238;
                        if (v149 == 0) {
                            Pair2 p48 = ((Pair2 (*)(u64, void*, u64, u64))Fn_CInputStream_Read)(v0, (frame + 0x38), 0x4, 0x0);
                            u64 r48 = p48.x;
                            u64 y48 = p48.y;
                            u32 v150 = At<u32>(frame, 0x38);
                            m239 = v150;
                            m237 = r48;
                            m238 = y48;
                        } else {
                            u64 v151 = At<u64>((void*)v0, 0x20);
                            u64 v152 = At<u64>((void*)v0, 0x8);
                            u64 t81 = (u64)((u8*)v151) + v152;
                            u32 v153 = At<u32>((void*)t81, 0x0);
                            At<void*>((void*)v0, 0x8) = (u8*)v152 + 0x4;
                            u64 v154 = At<u64>((void*)v0, 0x30);
                            At<void*>((void*)v0, 0x30) = (u8*)v154 + 0x4;
                            m239 = v153;
                            m237 = l32;
                            m238 = l33;
                        }
                        u32 v155 = At<u32>((void*)v0, 0x38);
                        u32 m240;
                        if (v155 == 0) {
                            u32 t82 = (u32)__builtin_bswap32(m239);
                            m240 = t82;
                        } else {
                            m240 = m239;
                        }
                        u32 v156 = At<u32>(frame, 0xBC);
                        u64 m243;
                        u64 m244;
                        u64 m241;
                        u64 m242;
                        if ((s32)(u32)l35 >= (s32)v156) {
                            u32 t83 = (u32)(v156 << 1);
                            u32 t84 = (u32)((v156 == 0x0u) ? 0x4u : t83);
                            u64 t85 = (u64)(s32)t84;
                            Pair2 p49 = Fn_710033ECD0((frame + 0xB8), t85);
                            u64 r49 = p49.x;
                            u64 y49 = p49.y;
                            u32 v157 = At<u32>(frame, 0xB8);
                            u64 v158 = At<u64>(frame, 0xC0);
                            m243 = (u64)v157;
                            m244 = v158;
                            m241 = r49;
                            m242 = y49;
                        } else {
                            m243 = l35;
                            m244 = l36;
                            m241 = m237;
                            m242 = m238;
                        }
                        u32 t86 = (u32)((u32)m243 + 0x1u);
                        u32 t87 = (u32)((u32)l34 - 0x1u);
                        At<u32>(frame, 0xB8) = t86;
                        u64 t88 = (u64)((u8*)m244) + ((u64)(s32)(u32)m243 << 2);
                        At<u32>((void*)t88, 0x0) = m240;
                        if ((u32)l34 != 0x1u) {
                            u64 nl32 = m241;
                            u64 nl33 = m242;
                            u64 nl34 = (u64)t87;
                            u64 nl35 = (u64)t86;
                            u64 nl36 = m244;
                            l32 = nl32;
                            l33 = nl33;
                            l34 = nl34;
                            l35 = nl35;
                            l36 = nl36;
                            continue;
                        } else {
                            m245 = m241;
                            break;
                        }
                    }
                    m252 = m245;
                }
                m256 = m252;
            }
            u64 v159 = At<u64>(frame, 0x48);
            u64 v160 = At<u64>(frame, 0x50);
            u64 v161 = At<u64>((void*)m40, 0x178);
            At<u64>(frame, 0x38) = v159;
            At<u64>(frame, 0x40) = v160;
            u32 v162 = At<u32>((void*)m40, 0x170);
            u64 v163 = At<u64>(frame, 0x88);
            u64 v164 = At<u64>(frame, 0x90);
            At<u64>(frame, 0x28) = v163;
            At<u64>(frame, 0x30) = v164;
            u64 m274;
            if ((s32)v162 < (s32)0x1u) {
                m274 = v161;
            } else {
                u64 m270;
                u64 l37 = (u64)v162;
                u64 l38 = v161;
                u64 l39 = v160;
                for (;;) {
                    u64 t89 = (u64)(l37 >> 1);
                    u64 t90 = (u64)(l38 + t89 * l31);
                    u32 v165 = At<u32>((void*)t90, 0x0);
                    u64 m266;
                    u64 m265;
                    if (v165 < m228) {
                        u64 t91 = (u64)(~t89);
                        u64 t92 = (u64)(t90 + 0x28ull);
                        u64 t93 = (u64)(l37 + t91);
                        m266 = t93;
                        m265 = t92;
                    } else {
                        u64 m263;
                        u64 m262;
                        if (v165 != m228) {
                            m263 = t89;
                            m262 = l38;
                        } else {
                            u64 t94 = (u64)(l38 + t89 * l31);
                            u32 v166 = At<u32>((void*)t94, 0x14);
                            u64 m260;
                            u64 m259;
                            if (v166 >= m232) {
                                m260 = t89;
                                m259 = l38;
                            } else {
                                u64 t95 = (u64)(~t89);
                                u64 t96 = (u64)(t90 + 0x28ull);
                                u64 t97 = (u64)(l37 + t95);
                                m260 = t97;
                                m259 = t96;
                            }
                            m263 = m260;
                            m262 = m259;
                        }
                        m266 = m263;
                        m265 = m262;
                    }
                    if ((s64)m266 > (s64)0x0ull) {
                        u64 nl37 = m266;
                        u64 nl38 = m265;
                        u64 nl39 = m266;
                        l37 = nl37;
                        l38 = nl38;
                        l39 = nl39;
                        continue;
                    } else {
                        m270 = m265;
                        break;
                    }
                }
                m274 = m270;
            }
            u64 v167 = (u64)(s32)At<u32>((void*)m40, 0x174);
            u32 t98 = (u32)(v162 + 0x1u);
            u64 t99 = (u64)(s32)v162;
            u64 v168 = At<u64>((void*)m40, 0x188);
            At<u32>(frame, 0x20) = m232;
            At<u64>(frame, 0x18) = v168;
            u64 m302;
            u64 m303;
            u64 m301;
            u64 m304;
            u32 m306;
            if (t98 <= (u32)v167) {
                m302 = v161;
                m303 = t99;
                m301 = m256;
                m304 = v161;
                m306 = m228;
            } else {
                u64 t100 = (u64)(t99 + 0x1ull);
                At<u32>(frame, 0x10) = m228;
                u64 m296;
                u64 m297;
                u64 m295;
                u64 m298;
                if (t100 <= v167) {
                    m296 = v161;
                    m297 = t99;
                    m295 = m256;
                    m298 = v161;
                } else {
                    u32 t101 = (u32)((u32)v167 << 1);
                    u32 t102 = (u32)((t101 > 0x1u) ? t101 : 0x0u + 1);
                    u64 t103 = (u64)(s32)t102;
                    u64 l40 = t103;
                    for (;;) {
                        u64 t104 = (u64)(l40 << 1);
                        if (l40 < t100) {
                            l40 = t104;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t105 = (u64)(l40 + (l40 << 2));
                    u64 t106 = (u64)(t105 << 3);
                    u32 m280;
                    u64 m281;
                    u64 m278;
                    u64 m277;
                    u64 m279;
                    if (t106 == 0) {
                        m280 = v162;
                        m281 = t99;
                        m278 = 0x0;
                        m277 = t106;
                        m279 = v161;
                    } else {
                        u64 r50 = Fn_AllocTagged(t106, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        u32 v169 = At<u32>((void*)m40, 0x170);
                        u64 t107 = (u64)(s32)v169;
                        u64 v170 = At<u64>((void*)m40, 0x178);
                        m280 = v169;
                        m281 = t107;
                        m278 = r50;
                        m277 = r50;
                        m279 = v170;
                    }
                    u64 m292;
                    u64 m290;
                    u64 m291;
                    u64 m289;
                    if (m280 == 0) {
                        m292 = m279;
                        m290 = v161;
                        m291 = t99;
                        m289 = m277;
                    } else {
                        u64 t108 = (u64)(m281 + (m281 << 2));
                        At<u64>(frame, 0x0) = t99;
                        At<u64>(frame, 0x8) = v161;
                        u64 t109 = (u64)(t108 << 3);
                        u64 m286;
                        u64 l41 = m277;
                        u64 l42 = t109;
                        u64 l43 = m279;
                        u64 l44 = m278;
                        for (;;) {
                            u64 r51 = Fn_memcpy(l44, l43, l31);
                            u64 t110 = (u64)(l42 - 0x28ull);
                            if (l42 != 0x28ull) {
                                u64 nl41 = r51;
                                u64 nl42 = t110;
                                u64 nl43 = (u64)((u64)l43 + 0x28);
                                u64 nl44 = (u64)((u64)l44 + 0x28);
                                l41 = nl41;
                                l42 = nl42;
                                l43 = nl43;
                                l44 = nl44;
                                continue;
                            } else {
                                m286 = r51;
                                break;
                            }
                        }
                        u64 v171 = At<u64>((void*)m40, 0x178);
                        u64 v172 = At<u64>(frame, 0x0);
                        u64 v173 = At<u64>(frame, 0x8);
                        m292 = v171;
                        m290 = v173;
                        m291 = v172;
                        m289 = m286;
                    }
                    u64 m294;
                    if (m292 != 0) {
                        u64 v174 = At<u64>(G_710182C348, 0x10);
                        u64 v175 = At<u64>(G_710182C348, 0);
                        u64 t111 = (u64)(m292 - v175);
                        u64 t112 = (u64)(t111 >> 17);
                        u64 t113 = (u64)(t112 & 0x7FFFFFFFFFF8ull);
                        u64 t114 = (u64)((u8*)v174) + t113;
                        u64 v176 = At<u64>((void*)t114, 0x0);
                        u64 v177 = At<u64>(G_710182C368, 0);
                        u64 t115 = (u64)((v176 == 0x0ull) ? v177 : v176);
                        u64 m293;
                        if (t115 == 0) {
                            m293 = t115;
                        } else {
                            u64 v178 = At<u64>((void*)t115, 0x0);
                            u64 v179 = At<u64>((void*)v178, 0x30);
                            u64 r52 = ((u64 (*)(u64, u64))v179)(t115, m292);
                            m293 = r52;
                        }
                        m294 = m293;
                    } else {
                        m294 = m289;
                    }
                    At<u64>((void*)m40, 0x178) = m278;
                    At<u32>((void*)m40, 0x174) = (u32)l40;
                    m296 = m290;
                    m297 = m291;
                    m295 = m294;
                    m298 = m278;
                }
                u32 v180 = At<u32>(frame, 0x10);
                m302 = m296;
                m303 = m297;
                m301 = m295;
                m304 = m298;
                m306 = v180;
            }
            u64 t116 = (u64)(m274 - m302);
            u64 t117 = (u64)(((__int128)(s64)t116 * (__int128)(s64)0x6666666666666667ull) >> 64);
            u64 t118 = (u64)((s64)t117 >> 4);
            u64 t119 = (u64)(t118 + (t117 >> 63));
            u64 t120 = (u64)(~t119);
            u64 m317;
            u64 m314;
            if ((s64)(u64)(t120 + m303) < 0) {
                m317 = m304;
                m314 = m301;
            } else {
                u64 t121 = (u64)(m303 + (m303 << 2));
                u64 t122 = (u64)(t119 - m303);
                u64 t123 = (u64)(t121 << 3);
                u64 m311;
                u64 l45 = m301;
                u64 l46 = t122;
                u64 l47 = t123;
                for (;;) {
                    u64 v181 = At<u64>((void*)m40, 0x178);
                    u64 t124 = (u64)(v181 + l47);
                    u64 t125 = (u64)(t124 - 0x28ull);
                    u64 r53 = Fn_memcpy(t124, t125, l31);
                    u64 t126 = (u64)(l46 + 0x1ull);
                    if (!((u64)(l46 + 0x1ull) < l46)) {
                        u64 nl45 = r53;
                        u64 nl46 = t126;
                        u64 nl47 = (u64)((u64)l47 - 0x28);
                        l45 = nl45;
                        l46 = nl46;
                        l47 = nl47;
                        continue;
                    } else {
                        m311 = r53;
                        break;
                    }
                }
                u64 v182 = At<u64>((void*)m40, 0x178);
                m317 = v182;
                m314 = m311;
            }
            u64 t127 = (u64)(m317 + t119 * l31);
            u32 v183 = At<u32>(frame, 0x20);
            At<u32>((void*)t127, 0x0) = m306;
            u64 v184 = At<u64>(frame, 0x38);
            u64 v185 = At<u64>(frame, 0x40);
            At<u32>((void*)t127, 0x14) = v183;
            At<u64>((void*)t127, 0xC) = v185;
            At<u64>((void*)t127, 0x4) = v184;
            u64 v186 = At<u64>(frame, 0x28);
            u64 v187 = At<u64>(frame, 0x30);
            At<u64>((void*)t127, 0x18) = v186;
            At<u64>((void*)t127, 0x20) = v187;
            u32 v188 = At<u32>((void*)m40, 0x170);
            u64 v189 = (u64)(s32)At<u32>((void*)m40, 0x184);
            u64 v190 = At<u64>((void*)m40, 0x188);
            u32 t128 = (u32)(v188 + 0x1u);
            At<u32>((void*)m40, 0x170) = t128;
            u32 v191 = At<u32>((void*)m40, 0x180);
            u32 t129 = (u32)(v191 + 0x1u);
            u64 t130 = (u64)(s32)v191;
            u64 m349;
            u64 m351;
            u64 m352;
            if (t129 <= (u32)v189) {
                m349 = m314;
                m351 = v190;
                m352 = l31;
            } else {
                u64 t131 = (u64)(t130 + 0x1ull);
                u64 m344;
                u64 m346;
                if (t131 <= v189) {
                    m344 = m314;
                    m346 = v190;
                } else {
                    u32 t132 = (u32)((u32)v189 << 1);
                    u32 t133 = (u32)((t132 > 0x1u) ? t132 : 0x0u + 1);
                    u64 t134 = (u64)(s32)t133;
                    u64 l48 = t134;
                    for (;;) {
                        u64 t135 = (u64)(l48 << 1);
                        if (l48 < t131) {
                            l48 = t135;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t136 = (u64)(l48 << 4);
                    u32 m322;
                    u64 m320;
                    u64 m323;
                    u64 m321;
                    u64 m319;
                    if (t136 == 0) {
                        m322 = v191;
                        m320 = v190;
                        m323 = t130;
                        m321 = 0x0;
                        m319 = t136;
                    } else {
                        u64 r54 = Fn_AllocTagged(t136, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        u32 v192 = At<u32>((void*)m40, 0x180);
                        u64 t137 = (u64)(s32)v192;
                        u64 v193 = At<u64>((void*)m40, 0x188);
                        m322 = v192;
                        m320 = v193;
                        m323 = t137;
                        m321 = r54;
                        m319 = r54;
                    }
                    u64 m337;
                    u64 m336;
                    if (m322 == 0) {
                        m337 = m320;
                        m336 = m319;
                    } else {
                        u64 t138 = (u64)(m320 + (m323 << 4));
                        u64 l49 = m320;
                        u64 l50 = m321;
                        for (;;) {
                            u32 v194 = At<u32>((void*)l49, 0x0);
                            At<u32>((void*)l50, 0x0) = v194;
                            u32 v195 = At<u32>((void*)l49, 0x4);
                            At<u32>((void*)l50, 0x4) = v195;
                            u64 v196 = At<u64>((void*)l49, 0x8);
                            At<u64>((void*)l50, 0x8) = v196;
                            At<u64>((void*)l49, 0x0) = 0x0;
                            At<u64>((void*)l49, 0x8) = 0x0;
                            if ((u64)((u64)l49 + 0x10) != t138) {
                                u64 nl49 = (u64)((u64)l49 + 0x10);
                                u64 nl50 = (u64)((u64)l50 + 0x10);
                                l49 = nl49;
                                l50 = nl50;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v197 = At<u64>((void*)m40, 0x188);
                        u64 v198 = (u64)(s32)At<u32>((void*)m40, 0x180);
                        u64 m333;
                        u64 m332;
                        if ((u32)v198 == 0) {
                            m333 = v197;
                            m332 = m319;
                        } else {
                            u64 t139 = (u64)(v198 << 4);
                            u64 m329;
                            u64 l51 = m319;
                            u64 l52 = t139;
                            u64 l53 = (u64)((u64)v197 + 0x8);
                            for (;;) {
                                u64 v199 = At<u64>((void*)l53, 0x0);
                                u64 m327;
                                if (v199 != 0) {
                                    u64 v200 = At<u64>(G_710182C348, 0x10);
                                    u64 v201 = At<u64>(G_710182C348, 0);
                                    u64 t140 = (u64)(v199 - v201);
                                    u64 t141 = (u64)(t140 >> 17);
                                    u64 t142 = (u64)(t141 & 0x7FFFFFFFFFF8ull);
                                    u64 t143 = (u64)((u8*)v200) + t142;
                                    u64 v202 = At<u64>((void*)t143, 0x0);
                                    u64 v203 = At<u64>(G_710182C368, 0);
                                    u64 t144 = (u64)((v202 == 0x0ull) ? v203 : v202);
                                    u64 m325;
                                    if (t144 == 0) {
                                        m325 = t144;
                                    } else {
                                        u64 v204 = At<u64>((void*)t144, 0x0);
                                        u64 v205 = At<u64>((void*)v204, 0x30);
                                        u64 r55 = ((u64 (*)(u64, u64))v205)(t144, v199);
                                        m325 = r55;
                                    }
                                    m327 = m325;
                                } else {
                                    m327 = l51;
                                }
                                u64 t145 = (u64)(l52 - 0x10ull);
                                if (l52 != 0x10ull) {
                                    u64 nl51 = m327;
                                    u64 nl52 = t145;
                                    u64 nl53 = (u64)((u64)l53 + 0x10);
                                    l51 = nl51;
                                    l52 = nl52;
                                    l53 = nl53;
                                    continue;
                                } else {
                                    m329 = m327;
                                    break;
                                }
                            }
                            u64 v206 = At<u64>((void*)m40, 0x188);
                            m333 = v206;
                            m332 = m329;
                        }
                        m337 = m333;
                        m336 = m332;
                    }
                    u64 m342;
                    if (m337 != 0) {
                        u64 v207 = At<u64>(G_710182C348, 0x10);
                        u64 v208 = At<u64>(G_710182C348, 0);
                        u64 t146 = (u64)(m337 - v208);
                        u64 t147 = (u64)(t146 >> 17);
                        u64 t148 = (u64)(t147 & 0x7FFFFFFFFFF8ull);
                        u64 t149 = (u64)((u8*)v207) + t148;
                        u64 v209 = At<u64>((void*)t149, 0x0);
                        u64 v210 = At<u64>(G_710182C368, 0);
                        u64 t150 = (u64)((v209 == 0x0ull) ? v210 : v209);
                        u64 m340;
                        if (t150 == 0) {
                            m340 = t150;
                        } else {
                            u64 v211 = At<u64>((void*)t150, 0x0);
                            u64 v212 = At<u64>((void*)v211, 0x30);
                            u64 r56 = ((u64 (*)(u64, u64))v212)(t150, m337);
                            m340 = r56;
                        }
                        m342 = m340;
                    } else {
                        m342 = m336;
                    }
                    At<u64>((void*)m40, 0x188) = m321;
                    At<u32>((void*)m40, 0x184) = (u32)l48;
                    m344 = m342;
                    m346 = m321;
                }
                m349 = m344;
                m351 = m346;
                m352 = 0x28;
            }
            u64 v213 = At<u64>(frame, 0x18);
            u64 t151 = (u64)(v213 + (t119 << 4));
            u64 t152 = (u64)(t151 - v190);
            u64 t153 = (u64)((s64)t152 >> 4);
            u64 t154 = (u64)(~t153);
            u64 m364;
            u64 m361;
            if ((s64)(u64)(t154 + t130) < 0) {
                m364 = m351;
                m361 = m349;
            } else {
                u64 t155 = (u64)(t153 - t130);
                u64 t156 = (u64)(t130 << 4);
                u64 m358;
                u64 l54 = m349;
                u64 l55 = t156;
                u64 l56 = t155;
                for (;;) {
                    u64 v214 = At<u64>((void*)m40, 0x188);
                    u64 t157 = (u64)(v214 + l55);
                    u32 v215 = At<u32>((void*)t157, -0x10);
                    u32 v216 = At<u32>((void*)t157, -0xC);
                    At<u32>((void*)t157, 0x0) = v215;
                    At<u32>((void*)t157, 0x4) = v216;
                    u64 v217 = At<u64>((void*)t157, -0x8);
                    At<u64>((void*)t157, -0x10) = 0x0;
                    At<u64>((void*)t157, -0x8) = 0x0;
                    At<u64>((void*)t157, 0x8) = v217;
                    u64 v218 = At<u64>((void*)m40, 0x188);
                    u64 t158 = (u64)(v218 + l55);
                    u64 v219 = At<u64>((void*)t158, -0x8);
                    u64 m356;
                    if (v219 != 0) {
                        u64 v220 = At<u64>(G_710182C348, 0x10);
                        u64 v221 = At<u64>(G_710182C348, 0);
                        u64 t159 = (u64)(v219 - v221);
                        u64 t160 = (u64)(t159 >> 17);
                        u64 t161 = (u64)(t160 & 0x7FFFFFFFFFF8ull);
                        u64 t162 = (u64)((u8*)v220) + t161;
                        u64 v222 = At<u64>((void*)t162, 0x0);
                        u64 v223 = At<u64>(G_710182C368, 0);
                        u64 t163 = (u64)((v222 == 0x0ull) ? v223 : v222);
                        u64 m354;
                        if (t163 == 0) {
                            m354 = t163;
                        } else {
                            u64 v224 = At<u64>((void*)t163, 0x0);
                            u64 v225 = At<u64>((void*)v224, 0x30);
                            u64 r57 = ((u64 (*)(u64, u64))v225)(t163, v219);
                            m354 = r57;
                        }
                        m356 = m354;
                    } else {
                        m356 = l54;
                    }
                    u64 t164 = (u64)(l56 + 0x1ull);
                    if (!((u64)(l56 + 0x1ull) < l56)) {
                        u64 nl54 = m356;
                        u64 nl55 = (u64)((u64)l55 - 0x10);
                        u64 nl56 = t164;
                        l54 = nl54;
                        l55 = nl55;
                        l56 = nl56;
                        continue;
                    } else {
                        m358 = m356;
                        break;
                    }
                }
                u64 v226 = At<u64>((void*)m40, 0x188);
                m364 = v226;
                m361 = m358;
            }
            u32 v227 = At<u32>(frame, 0xB8);
            u64 t165 = (u64)(m364 + (t153 << 4));
            At<u32>((void*)t165, 0x0) = v227;
            u32 v228 = At<u32>(frame, 0x24);
            u32 t166 = (u32)(v228 + 0x1u);
            u32 v229 = At<u32>(frame, 0xBC);
            At<u32>((void*)t165, 0x4) = v229;
            u64 v230 = At<u64>(frame, 0xC0);
            At<u64>((void*)t165, 0x8) = v230;
            u32 v231 = At<u32>((void*)m40, 0x180);
            u32 t167 = (u32)(v231 + 0x1u);
            At<u32>((void*)m40, 0x180) = t167;
            u32 v232 = At<u32>(frame, 0x14);
            if (t166 == v232) {
                break;
            } else {
                u64 nl29 = m361;
                u64 nl30 = (u64)t166;
                u64 nl31 = m352;
                l29 = nl29;
                l30 = nl30;
                l31 = nl31;
                continue;
            }
        }
    }
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    Fn_Init33DAD4((frame + 0x48), v0, 0x0);
    u64 v233 = At<u64>((void*)m40, 0x80);
    At<u32>((void*)m40, 0x78) = 0x0;
    if (v233 != 0) {
        u64 v234 = At<u64>(G_710182C348, 0x10);
        u64 v235 = At<u64>(G_710182C348, 0);
        u64 t168 = (u64)(v233 - v235);
        u64 t169 = (u64)(t168 >> 17);
        u64 t170 = (u64)(t169 & 0x7FFFFFFFFFF8ull);
        u64 t171 = (u64)((u8*)v234) + t170;
        u64 v236 = At<u64>((void*)t171, 0x0);
        u64 v237 = At<u64>(G_710182C368, 0);
        u64 t172 = (u64)((v236 == 0x0ull) ? v237 : v236);
        if (!(t172 == 0)) {
            u64 v238 = At<u64>((void*)t172, 0x0);
            u64 v239 = At<u64>((void*)v238, 0x30);
            ((void (*)(u64, u64))v239)(t172, v233);
        }
    }
    u32 v240 = At<u32>(frame, 0x48);
    u32 v241 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0x78) = v240;
    At<u32>((void*)m40, 0x7C) = v241;
    u64 v242 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0x80) = v242;
    Fn_Init33DAD4((frame + 0x48), v0, 0x0);
    u64 v243 = At<u64>((void*)m40, 0x90);
    At<u32>((void*)m40, 0x88) = 0x0;
    if (v243 != 0) {
        u64 v244 = At<u64>(G_710182C348, 0x10);
        u64 v245 = At<u64>(G_710182C348, 0);
        u64 t173 = (u64)(v243 - v245);
        u64 t174 = (u64)(t173 >> 17);
        u64 t175 = (u64)(t174 & 0x7FFFFFFFFFF8ull);
        u64 t176 = (u64)((u8*)v244) + t175;
        u64 v246 = At<u64>((void*)t176, 0x0);
        u64 v247 = At<u64>(G_710182C368, 0);
        u64 t177 = (u64)((v246 == 0x0ull) ? v247 : v246);
        if (!(t177 == 0)) {
            u64 v248 = At<u64>((void*)t177, 0x0);
            u64 v249 = At<u64>((void*)v248, 0x30);
            ((void (*)(u64, u64))v249)(t177, v243);
        }
    }
    u32 v250 = At<u32>(frame, 0x48);
    u32 v251 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0x88) = v250;
    At<u32>((void*)m40, 0x8C) = v251;
    u64 v252 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0x90) = v252;
    Fn_Init33DAD4((frame + 0x48), v0, 0x0);
    u64 v253 = At<u64>((void*)m40, 0xA0);
    At<u32>((void*)m40, 0x98) = 0x0;
    if (v253 != 0) {
        u64 v254 = At<u64>(G_710182C348, 0x10);
        u64 v255 = At<u64>(G_710182C348, 0);
        u64 t178 = (u64)(v253 - v255);
        u64 t179 = (u64)(t178 >> 17);
        u64 t180 = (u64)(t179 & 0x7FFFFFFFFFF8ull);
        u64 t181 = (u64)((u8*)v254) + t180;
        u64 v256 = At<u64>((void*)t181, 0x0);
        u64 v257 = At<u64>(G_710182C368, 0);
        u64 t182 = (u64)((v256 == 0x0ull) ? v257 : v256);
        if (!(t182 == 0)) {
            u64 v258 = At<u64>((void*)t182, 0x0);
            u64 v259 = At<u64>((void*)v258, 0x30);
            ((void (*)(u64, u64))v259)(t182, v253);
        }
    }
    u32 v260 = At<u32>(frame, 0x48);
    u32 v261 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0x98) = v260;
    At<u32>((void*)m40, 0x9C) = v261;
    u64 v262 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0xA0) = v262;
    Fn_Init33DAD4((frame + 0x48), v0, 0x0);
    u64 v263 = At<u64>((void*)m40, 0xB0);
    At<u32>((void*)m40, 0xA8) = 0x0;
    if (v263 != 0) {
        u64 v264 = At<u64>(G_710182C348, 0x10);
        u64 v265 = At<u64>(G_710182C348, 0);
        u64 t183 = (u64)(v263 - v265);
        u64 t184 = (u64)(t183 >> 17);
        u64 t185 = (u64)(t184 & 0x7FFFFFFFFFF8ull);
        u64 t186 = (u64)((u8*)v264) + t185;
        u64 v266 = At<u64>((void*)t186, 0x0);
        u64 v267 = At<u64>(G_710182C368, 0);
        u64 t187 = (u64)((v266 == 0x0ull) ? v267 : v266);
        if (!(t187 == 0)) {
            u64 v268 = At<u64>((void*)t187, 0x0);
            u64 v269 = At<u64>((void*)v268, 0x30);
            ((void (*)(u64, u64))v269)(t187, v263);
        }
    }
    u32 v270 = At<u32>(frame, 0x48);
    u32 v271 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0xA8) = v270;
    At<u32>((void*)m40, 0xAC) = v271;
    u64 v272 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0xB0) = v272;
    Fn_Init33DAD4((frame + 0x48), v0, 0x0);
    u64 v273 = At<u64>((void*)m40, 0xC0);
    At<u32>((void*)m40, 0xB8) = 0x0;
    if (v273 != 0) {
        u64 v274 = At<u64>(G_710182C348, 0x10);
        u64 v275 = At<u64>(G_710182C348, 0);
        u64 t188 = (u64)(v273 - v275);
        u64 t189 = (u64)(t188 >> 17);
        u64 t190 = (u64)(t189 & 0x7FFFFFFFFFF8ull);
        u64 t191 = (u64)((u8*)v274) + t190;
        u64 v276 = At<u64>((void*)t191, 0x0);
        u64 v277 = At<u64>(G_710182C368, 0);
        u64 t192 = (u64)((v276 == 0x0ull) ? v277 : v276);
        if (!(t192 == 0)) {
            u64 v278 = At<u64>((void*)t192, 0x0);
            u64 v279 = At<u64>((void*)v278, 0x30);
            ((void (*)(u64, u64))v279)(t192, v273);
        }
    }
    u32 v280 = At<u32>(frame, 0x48);
    u32 v281 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0xB8) = v280;
    At<u32>((void*)m40, 0xBC) = v281;
    u64 v282 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0xC0) = v282;
    Fn_Init33DF54((frame + 0x48), v0);
    u64 v283 = At<u64>((void*)m40, 0xD0);
    At<u32>((void*)m40, 0xC8) = 0x0;
    if (v283 != 0) {
        u64 v284 = At<u64>(G_710182C348, 0x10);
        u64 v285 = At<u64>(G_710182C348, 0);
        u64 t193 = (u64)(v283 - v285);
        u64 t194 = (u64)(t193 >> 17);
        u64 t195 = (u64)(t194 & 0x7FFFFFFFFFF8ull);
        u64 t196 = (u64)((u8*)v284) + t195;
        u64 v286 = At<u64>((void*)t196, 0x0);
        u64 v287 = At<u64>(G_710182C368, 0);
        u64 t197 = (u64)((v286 == 0x0ull) ? v287 : v286);
        if (!(t197 == 0)) {
            u64 v288 = At<u64>((void*)t197, 0x0);
            u64 v289 = At<u64>((void*)v288, 0x30);
            ((void (*)(u64, u64))v289)(t197, v283);
        }
    }
    u32 v290 = At<u32>(frame, 0x48);
    u32 v291 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0xC8) = v290;
    At<u32>((void*)m40, 0xCC) = v291;
    u64 v292 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0xD0) = v292;
    Fn_Init33DF54((frame + 0x48), v0);
    u64 v293 = At<u64>((void*)m40, 0xE0);
    At<u32>((void*)m40, 0xD8) = 0x0;
    if (v293 != 0) {
        u64 v294 = At<u64>(G_710182C348, 0x10);
        u64 v295 = At<u64>(G_710182C348, 0);
        u64 t198 = (u64)(v293 - v295);
        u64 t199 = (u64)(t198 >> 17);
        u64 t200 = (u64)(t199 & 0x7FFFFFFFFFF8ull);
        u64 t201 = (u64)((u8*)v294) + t200;
        u64 v296 = At<u64>((void*)t201, 0x0);
        u64 v297 = At<u64>(G_710182C368, 0);
        u64 t202 = (u64)((v296 == 0x0ull) ? v297 : v296);
        if (!(t202 == 0)) {
            u64 v298 = At<u64>((void*)t202, 0x0);
            u64 v299 = At<u64>((void*)v298, 0x30);
            ((void (*)(u64, u64))v299)(t202, v293);
        }
    }
    u32 v300 = At<u32>(frame, 0x48);
    u32 v301 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0xD8) = v300;
    At<u32>((void*)m40, 0xDC) = v301;
    u64 v302 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0xE0) = v302;
    Fn_Init33DAD4((frame + 0x48), v0, 0x0);
    u64 v303 = At<u64>((void*)m40, 0xF0);
    At<u32>((void*)m40, 0xE8) = 0x0;
    if (v303 != 0) {
        u64 v304 = At<u64>(G_710182C348, 0x10);
        u64 v305 = At<u64>(G_710182C348, 0);
        u64 t203 = (u64)(v303 - v305);
        u64 t204 = (u64)(t203 >> 17);
        u64 t205 = (u64)(t204 & 0x7FFFFFFFFFF8ull);
        u64 t206 = (u64)((u8*)v304) + t205;
        u64 v306 = At<u64>((void*)t206, 0x0);
        u64 v307 = At<u64>(G_710182C368, 0);
        u64 t207 = (u64)((v306 == 0x0ull) ? v307 : v306);
        if (!(t207 == 0)) {
            u64 v308 = At<u64>((void*)t207, 0x0);
            u64 v309 = At<u64>((void*)v308, 0x30);
            ((void (*)(u64, u64))v309)(t207, v303);
        }
    }
    u32 v310 = At<u32>(frame, 0x48);
    u32 v311 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0xE8) = v310;
    At<u32>((void*)m40, 0xEC) = v311;
    u64 v312 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0xF0) = v312;
    Fn_Init33DAD4((frame + 0x48), v0, 0x0);
    u64 v313 = At<u64>((void*)m40, 0x100);
    At<u32>((void*)m40, 0xF8) = 0x0;
    if (v313 != 0) {
        u64 v314 = At<u64>(G_710182C348, 0x10);
        u64 v315 = At<u64>(G_710182C348, 0);
        u64 t208 = (u64)(v313 - v315);
        u64 t209 = (u64)(t208 >> 17);
        u64 t210 = (u64)(t209 & 0x7FFFFFFFFFF8ull);
        u64 t211 = (u64)((u8*)v314) + t210;
        u64 v316 = At<u64>((void*)t211, 0x0);
        u64 v317 = At<u64>(G_710182C368, 0);
        u64 t212 = (u64)((v316 == 0x0ull) ? v317 : v316);
        if (!(t212 == 0)) {
            u64 v318 = At<u64>((void*)t212, 0x0);
            u64 v319 = At<u64>((void*)v318, 0x30);
            ((void (*)(u64, u64))v319)(t212, v313);
        }
    }
    u32 v320 = At<u32>(frame, 0x48);
    u32 v321 = At<u32>(frame, 0x4C);
    At<u32>(frame, 0x88) = 0x0;
    At<u32>((void*)m40, 0xF8) = v320;
    At<u32>((void*)m40, 0xFC) = v321;
    u64 v322 = At<u64>(frame, 0x50);
    At<u64>((void*)m40, 0x100) = v322;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    u32 v323 = (u32)At<u8>((void*)v0, 0x29);
    u32 m493;
    if (v323 == 0) {
        Fn_CInputStream_Read(v0, (frame + 0x88), 0x4, 0x0);
        u32 v324 = At<u32>(frame, 0x88);
        m493 = v324;
    } else {
        u64 v325 = At<u64>((void*)v0, 0x20);
        u64 v326 = At<u64>((void*)v0, 0x8);
        u64 t213 = (u64)((u8*)v325) + v326;
        u32 v327 = At<u32>((void*)t213, 0x0);
        At<void*>((void*)v0, 0x8) = (u8*)v326 + 0x4;
        u64 v328 = At<u64>((void*)v0, 0x30);
        At<void*>((void*)v0, 0x30) = (u8*)v328 + 0x4;
        m493 = v327;
    }
    u32 v329 = At<u32>((void*)v0, 0x38);
    u32 m494;
    if (v329 == 0) {
        u32 t214 = (u32)__builtin_bswap32(m493);
        m494 = t214;
    } else {
        m494 = m493;
    }
    u32 m516;
    if (m494 == 0) {
        m516 = 0x0;
    } else {
        u64 t215 = (u64)((u64)((s64)(u64)((u64)m494 << 32) >> 32) << 2);
        Pair2 p77 = ((Pair2 (*)(u64, u64, u64, u64, void*, void*))Fn_AllocTagged)(t215, 0x402, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 r77 = p77.x;
        u64 y77 = p77.y;
        At<u64>(frame, 0x50) = r77;
        At<u32>(frame, 0x4C) = m494;
        u32 m511;
        if ((s32)m494 < (s32)0x1u) {
            m511 = 0x0;
        } else {
            u32 m506;
            u64 l57 = y77;
            u64 l58 = r77;
            u64 l59 = (u64)m494;
            u64 l60 = 0x0;
            for (;;) {
                u32 v330 = (u32)At<u8>((void*)v0, 0x29);
                At<u32>(frame, 0x88) = 0x0;
                u32 m496;
                u64 m495;
                if (v330 == 0) {
                    Pair2 p78 = ((Pair2 (*)(u64, void*, u64, u64))Fn_CInputStream_Read)(v0, (frame + 0x88), 0x4, 0x0);
                    u64 r78 = p78.x;
                    u64 y78 = p78.y;
                    u32 v331 = At<u32>(frame, 0x88);
                    m496 = v331;
                    m495 = y78;
                } else {
                    u64 v332 = At<u64>((void*)v0, 0x20);
                    u64 v333 = At<u64>((void*)v0, 0x8);
                    u64 t216 = (u64)((u8*)v332) + v333;
                    u32 v334 = At<u32>((void*)t216, 0x0);
                    At<void*>((void*)v0, 0x8) = (u8*)v333 + 0x4;
                    u64 v335 = At<u64>((void*)v0, 0x30);
                    At<void*>((void*)v0, 0x30) = (u8*)v335 + 0x4;
                    m496 = v334;
                    m495 = l57;
                }
                u32 v336 = At<u32>((void*)v0, 0x38);
                u32 m497;
                if (v336 == 0) {
                    u32 t217 = (u32)__builtin_bswap32(m496);
                    m497 = t217;
                } else {
                    m497 = m496;
                }
                u32 v337 = At<u32>(frame, 0x4C);
                u64 m500;
                u64 m499;
                u64 m498;
                if ((s32)(u32)l60 >= (s32)v337) {
                    u32 t218 = (u32)(v337 << 1);
                    u32 t219 = (u32)((v337 == 0x0u) ? 0x4u : t218);
                    u64 t220 = (u64)(s32)t219;
                    Pair2 p79 = Fn_710033EC3C((frame + 0x48), t220);
                    u64 r79 = p79.x;
                    u64 y79 = p79.y;
                    u32 v338 = At<u32>(frame, 0x48);
                    u64 v339 = At<u64>(frame, 0x50);
                    m500 = (u64)v338;
                    m499 = v339;
                    m498 = y79;
                } else {
                    m500 = l60;
                    m499 = l58;
                    m498 = m495;
                }
                u32 t221 = (u32)((u32)m500 + 0x1u);
                u32 t222 = (u32)((u32)l59 - 0x1u);
                At<u32>(frame, 0x48) = t221;
                u64 t223 = (u64)((u8*)m499) + ((u64)(s32)(u32)m500 << 2);
                At<u32>((void*)t223, 0x0) = m497;
                if ((u32)l59 != 0x1u) {
                    u64 nl57 = m498;
                    u64 nl58 = m499;
                    u64 nl59 = (u64)t222;
                    u64 nl60 = (u64)t221;
                    l57 = nl57;
                    l58 = nl58;
                    l59 = nl59;
                    l60 = nl60;
                    continue;
                } else {
                    m506 = t221;
                    break;
                }
            }
            m511 = m506;
        }
        m516 = m511;
    }
    u64 v340 = At<u64>((void*)m40, 0x110);
    At<u32>((void*)m40, 0x108) = 0x0;
    if (v340 != 0) {
        u64 v341 = At<u64>(G_710182C348, 0x10);
        u64 v342 = At<u64>(G_710182C348, 0);
        u64 t224 = (u64)(v340 - v342);
        u64 t225 = (u64)(t224 >> 17);
        u64 t226 = (u64)(t225 & 0x7FFFFFFFFFF8ull);
        u64 t227 = (u64)((u8*)v341) + t226;
        u64 v343 = At<u64>((void*)t227, 0x0);
        u64 v344 = At<u64>(G_710182C368, 0);
        u64 t228 = (u64)((v343 == 0x0ull) ? v344 : v343);
        if (!(t228 == 0)) {
            u64 v345 = At<u64>((void*)t228, 0x0);
            u64 v346 = At<u64>((void*)v345, 0x30);
            ((void (*)(u64, u64))v346)(t228, v340);
        }
    }
    u32 v347 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0x108) = m516;
    At<u32>((void*)m40, 0x10C) = v347;
    u64 v348 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0x110) = v348;
    Fn_Init33DC34((frame + 0x48), v0);
    u64 v349 = At<u64>((void*)m40, 0x120);
    At<u32>((void*)m40, 0x118) = 0x0;
    if (v349 != 0) {
        u64 v350 = At<u64>(G_710182C348, 0x10);
        u64 v351 = At<u64>(G_710182C348, 0);
        u64 t229 = (u64)(v349 - v351);
        u64 t230 = (u64)(t229 >> 17);
        u64 t231 = (u64)(t230 & 0x7FFFFFFFFFF8ull);
        u64 t232 = (u64)((u8*)v350) + t231;
        u64 v352 = At<u64>((void*)t232, 0x0);
        u64 v353 = At<u64>(G_710182C368, 0);
        u64 t233 = (u64)((v352 == 0x0ull) ? v353 : v352);
        if (!(t233 == 0)) {
            u64 v354 = At<u64>((void*)t233, 0x0);
            u64 v355 = At<u64>((void*)v354, 0x30);
            ((void (*)(u64, u64))v355)(t233, v349);
        }
    }
    u32 v356 = At<u32>(frame, 0x48);
    u32 v357 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0x118) = v356;
    u64 v358 = At<u64>(frame, 0x50);
    At<u32>((void*)m40, 0x11C) = v357;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0x120) = v358;
    Fn_Init33DC34((frame + 0x48), v0);
    u64 v359 = At<u64>((void*)m40, 0x130);
    At<u32>((void*)m40, 0x128) = 0x0;
    if (v359 != 0) {
        u64 v360 = At<u64>(G_710182C348, 0x10);
        u64 v361 = At<u64>(G_710182C348, 0);
        u64 t234 = (u64)(v359 - v361);
        u64 t235 = (u64)(t234 >> 17);
        u64 t236 = (u64)(t235 & 0x7FFFFFFFFFF8ull);
        u64 t237 = (u64)((u8*)v360) + t236;
        u64 v362 = At<u64>((void*)t237, 0x0);
        u64 v363 = At<u64>(G_710182C368, 0);
        u64 t238 = (u64)((v362 == 0x0ull) ? v363 : v362);
        if (!(t238 == 0)) {
            u64 v364 = At<u64>((void*)t238, 0x0);
            u64 v365 = At<u64>((void*)v364, 0x30);
            ((void (*)(u64, u64))v365)(t238, v359);
        }
    }
    u32 v366 = At<u32>(frame, 0x48);
    u32 v367 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0x128) = v366;
    u64 v368 = At<u64>(frame, 0x50);
    At<u32>((void*)m40, 0x12C) = v367;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0x130) = v368;
    Fn_Init33DDA0((frame + 0x48), v0);
    u64 v369 = At<u64>((void*)m40, 0x60);
    At<u32>((void*)m40, 0x58) = 0x0;
    if (v369 != 0) {
        u64 v370 = At<u64>(G_710182C348, 0x10);
        u64 v371 = At<u64>(G_710182C348, 0);
        u64 t239 = (u64)(v369 - v371);
        u64 t240 = (u64)(t239 >> 17);
        u64 t241 = (u64)(t240 & 0x7FFFFFFFFFF8ull);
        u64 t242 = (u64)((u8*)v370) + t241;
        u64 v372 = At<u64>((void*)t242, 0x0);
        u64 v373 = At<u64>(G_710182C368, 0);
        u64 t243 = (u64)((v372 == 0x0ull) ? v373 : v372);
        if (!(t243 == 0)) {
            u64 v374 = At<u64>((void*)t243, 0x0);
            u64 v375 = At<u64>((void*)v374, 0x30);
            ((void (*)(u64, u64))v375)(t243, v369);
        }
    }
    u32 v376 = At<u32>(frame, 0x48);
    u32 v377 = At<u32>(frame, 0x4C);
    At<u32>((void*)m40, 0x58) = v376;
    At<u32>((void*)m40, 0x5C) = v377;
    u64 v378 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>((void*)m40, 0x60) = v378;
    u64 r87 = Fn_Init33DDA0((frame + 0x48), v0);
    u64 v379 = At<u64>((void*)m40, 0x70);
    At<u32>((void*)m40, 0x68) = 0x0;
    u64 m567;
    u64 m566;
    if (v379 != 0) {
        u64 v380 = At<u64>(G_710182C348, 0x10);
        u64 v381 = At<u64>(G_710182C348, 0);
        u64 t244 = (u64)(v379 - v381);
        u64 t245 = (u64)(t244 >> 17);
        u64 t246 = (u64)(t245 & 0x7FFFFFFFFFF8ull);
        u64 t247 = (u64)((u8*)v380) + t246;
        u64 v382 = At<u64>((void*)t247, 0x0);
        u64 v383 = At<u64>(G_710182C368, 0);
        u64 t248 = (u64)((v382 == 0x0ull) ? v383 : v382);
        u64 m561;
        u64 m560;
        if (t248 == 0) {
            m561 = v379;
            m560 = t248;
        } else {
            u64 v384 = At<u64>((void*)t248, 0x0);
            u64 v385 = At<u64>((void*)v384, 0x30);
            Pair2 p88 = ((Pair2 (*)(u64, u64))v385)(t248, v379);
            u64 r88 = p88.x;
            u64 y88 = p88.y;
            m561 = y88;
            m560 = r88;
        }
        m567 = m561;
        m566 = m560;
    } else {
        m567 = v379;
        m566 = r87;
    }
    u32 v386 = At<u32>(frame, 0x48);
    u32 v387 = At<u32>(frame, 0x4C);
    At<u32>(frame, 0x48) = 0x0;
    At<u32>((void*)m40, 0x68) = v386;
    At<u32>((void*)m40, 0x6C) = v387;
    u64 v388 = At<u64>(frame, 0x50);
    At<u64>((void*)m40, 0x70) = v388;
    u32 v389 = (u32)At<u8>((void*)v0, 0x29);
    u32 m574;
    u64 m573;
    u64 m572;
    if (v389 == 0) {
        Pair2 p89 = ((Pair2 (*)(u64, void*, u64, u64))Fn_CInputStream_Read)(v0, (frame + 0x48), 0x4, 0x0);
        u64 r89 = p89.x;
        u64 y89 = p89.y;
        u32 v390 = At<u32>(frame, 0x48);
        m574 = v390;
        m573 = y89;
        m572 = r89;
    } else {
        u64 v391 = At<u64>((void*)v0, 0x20);
        u64 v392 = At<u64>((void*)v0, 0x8);
        u64 t249 = (u64)((u8*)v391) + v392;
        u32 v393 = At<u32>((void*)t249, 0x0);
        At<void*>((void*)v0, 0x8) = (u8*)v392 + 0x4;
        u64 v394 = At<u64>((void*)v0, 0x30);
        At<void*>((void*)v0, 0x30) = (u8*)v394 + 0x4;
        m574 = v393;
        m573 = m567;
        m572 = m566;
    }
    u32 v395 = At<u32>((void*)v0, 0x38);
    u32 m575;
    if (v395 == 0) {
        u32 t250 = (u32)__builtin_bswap32(m574);
        m575 = t250;
    } else {
        m575 = m574;
    }
    At<u32>((void*)m40, 0x160) = m575;
    u64 m581;
    u64 m580;
    if (m575 != 0) {
        new ((frame + 0x48)) Result(Fn_710033E140(v0, m573));
        Fn_710033E320((u8*)m40 + 0x168, (frame + 0x48));
        Pair2 p92 = Fn_710033E2A8((frame + 0x48));
        u64 r92 = p92.x;
        u64 y92 = p92.y;
        m581 = y92;
        m580 = r92;
    } else {
        m581 = m573;
        m580 = m572;
    }
    u32 v396 = At<u32>((void*)v0, 0x38);
    u32 m592;
    u64 m591;
    u64 m590;
    if (v396 == 0) {
        Pair2 p93 = Fn_PeekLongAEDB68(v0, m581);
        u64 r93 = p93.x;
        u64 y93 = p93.y;
        u32 t251 = (u32)__builtin_bswap32((u32)r93);
        m592 = t251;
        m591 = y93;
        m590 = r93;
    } else {
        u32 v397 = (u32)At<u8>((void*)v0, 0x29);
        At<u32>(frame, 0x48) = 0x0;
        u32 m588;
        u64 m587;
        u64 m586;
        if (v397 == 0) {
            Pair2 p94 = ((Pair2 (*)(u64, void*, u64, u64))Fn_CInputStream_Read)(v0, (frame + 0x48), 0x4, 0x1);
            u64 r94 = p94.x;
            u64 y94 = p94.y;
            u32 v398 = At<u32>((void*)v0, 0x38);
            u32 v399 = At<u32>(frame, 0x48);
            u32 t252 = (u32)__builtin_bswap32(v399);
            u32 t253 = (u32)((v398 == 0x0u) ? t252 : v399);
            m588 = t253;
            m587 = y94;
            m586 = r94;
        } else {
            u64 v400 = At<u64>((void*)v0, 0x20);
            u64 v401 = At<u64>((void*)v0, 0x8);
            u64 t254 = (u64)((u8*)v400) + v401;
            u32 v402 = At<u32>((void*)t254, 0x0);
            m588 = v402;
            m587 = m581;
            m586 = m580;
        }
        m592 = m588;
        m591 = m587;
        m590 = m586;
    }
    u64 m594;
    u64 m593;
    if (m592 == 0x4256434Du) {
        Fn_71000FE854((frame + 0x48), v0);
        u64 r96 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
        Fn_710033E990(r96, v0);
        At<u64>(frame, 0x88) = r96;
        Fn_710033EA88((u8*)m40 + 0x138, (frame + 0x88));
        Pair2 p99 = Fn_710033EA0C((frame + 0x88));
        u64 r99 = p99.x;
        u64 y99 = p99.y;
        m594 = y99;
        m593 = r99;
    } else {
        m594 = m591;
        m593 = m590;
    }
    u32 v403 = At<u32>(a1, 0x40);
    u64 m635;
    if (v403 < 0x13u) {
        m635 = m593;
    } else {
        u32 v404 = At<u32>((void*)v0, 0x38);
        u32 m601;
        u64 m599;
        if (v404 == 0) {
            u64 r100 = ((u64 (*)(u64, u64))Fn_PeekLongAEDB68)(v0, m594);
            u32 t255 = (u32)__builtin_bswap32((u32)r100);
            m601 = t255;
            m599 = r100;
        } else {
            u32 v405 = (u32)At<u8>((void*)v0, 0x29);
            At<u32>(frame, 0x48) = 0x0;
            u32 m597;
            u64 m595;
            if (v405 == 0) {
                u64 r101 = Fn_CInputStream_Read(v0, (frame + 0x48), 0x4, 0x1);
                u32 v406 = At<u32>((void*)v0, 0x38);
                u32 v407 = At<u32>(frame, 0x48);
                u32 t256 = (u32)__builtin_bswap32(v407);
                u32 t257 = (u32)((v406 == 0x0u) ? t256 : v407);
                m597 = t257;
                m595 = r101;
            } else {
                u64 v408 = At<u64>((void*)v0, 0x20);
                u64 v409 = At<u64>((void*)v0, 0x8);
                u64 t258 = (u64)((u8*)v408) + v409;
                u32 v410 = At<u32>((void*)t258, 0x0);
                m597 = v410;
                m595 = m593;
            }
            m601 = m597;
            m599 = m595;
        }
        u64 m630;
        if (m601 == 0x4444434Du) {
            Fn_71000FE854((frame + 0x48), v0);
            u64 r103 = Fn_CInputStream_ReadLong(v0);
            u64 r104 = Fn_CInputStream_ReadShort(v0);
            Fn_CInputStream_ReadShort(v0);
            Fn_CInputStream_ReadLong(v0);
            Fn_CInputStream_ReadLong(v0);
            u64 t259 = (u64)((u64)(u32)r104 & 0xFFFFull);
            Fn_ReserveTaggedPodElems33EB18((u8*)m40 + 0x150, t259);
            u32 t260 = (u32)((u32)r104 & 0xFFFFu);
            if (!((u32)((u32)r104 & 0xFFFFu) == 0)) {
                u64 l61 = (u64)t260;
                for (;;) {
                    Fn_710033E5C8((u8*)m40 + 0x150, v0);
                    u32 t261 = (u32)((u32)l61 - 0x1u);
                    if ((u32)l61 != 0x1u) {
                        l61 = (u64)t261;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 r110 = Fn_710033EF48((u8*)m40 + 0x140, (u64)(u32)r103);
            u64 m627;
            if ((u32)r103 == 0) {
                m627 = r110;
            } else {
                u64 m620;
                u64 l62 = (u64)(u32)r103;
                for (;;) {
                    u64 r111 = Fn_710033E628((u8*)m40 + 0x140, v0);
                    u32 t262 = (u32)((u32)l62 - 0x1u);
                    if ((u32)l62 != 0x1u) {
                        l62 = (u64)t262;
                        continue;
                    } else {
                        m620 = r111;
                        break;
                    }
                }
                m627 = m620;
            }
            m630 = m627;
        } else {
            m630 = m599;
        }
        m635 = m630;
    }
    return m635;
}
