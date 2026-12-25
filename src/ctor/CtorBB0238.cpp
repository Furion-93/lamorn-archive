// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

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

extern u8 G_71013B8729[] __asm__("g_71013B8729");  // "world_root"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101874000[] __asm__("g_7101874000");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Result Fn_71004C3BC8(void*, void*) __asm__("Fn_71004C3BC8");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*, f32, f32, f32, f32) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_Init4C378C(void*, f32, f32, f32, f32) __asm__("_Z10Init4C378CP9Obj4C378C");
u64 Fn_LookupName632F00(u64, void*, u64, f32, f32, f32, f32) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjBB0238 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x34];
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
};

void GetBB0238(ObjBB0238* self, u8* a1, u8* a2);

// 0x7100BB0238
void GetBB0238(ObjBB0238* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x168];
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x8);
    if (!(v1 == 0)) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v0, 0x10);
        if (v2 != 0) {
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        u32 v3 = At<u32>(a2, 0x1C0);
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v3);
        if (ent0) {
            u64 v4 = (u64)ent0;
            u64 v7 = At<u64>((void*)v4, 0x20);
            if (!(v7 == 0)) {
                u64 v8 = At<u64>((void*)v7, 0x90);
                At<u32>(loc8, 0x18) = 0x43485052;
                u64 v9 = At<u64>((void*)v0, 0x8);
                u64 v10 = At<u64>((void*)v0, 0x10);
                u64 v11 = At<u64>(G_7101874E00, 0);
                At<u64>(loc8, 0x24) = v10;
                At<u64>(loc8, 0x1C) = v9;
                u64 v12 = At<u64>((void*)v8, 0x10);
                u64 v13 = At<u64>((void*)v8, 0x18);
                At<u64>(loc8, 0x40) = 0x0;
                At<u64>(loc8, 0x2C) = v12;
                At<u64>(loc8, 0x34) = v13;
                u64 v14 = At<u64>((void*)v11, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x20);
                new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v15)(v11, (loc8 + 0x18)));
                Floats4f r1 = Fn_AssetRef_C1ERKS_((loc8 + 0x100), (loc8 + 0x0));
                u64 r2 = Fn_AssetRef_Get((loc8 + 0x100), r1.f0, r1.f1, r1.f2, r1.f3);
                u64 v16 = At<u64>((void*)r2, 0x8);
                At<u64>(loc8, 0x110) = v16;
                Fn_7100019F00((loc8 + 0x0), 0.0f, 0.0f, 0.0f, 0.0f);
                u32 v17 = At<u32>((void*)v7, 0x18);
                At<void*>(loc8, 0x18) = (loc8 + 0x100);
                At<u8>(loc8, 0x20) = 0x1;
                At<u64>(loc8, 0x24) = 0x10001359;
                At<u64>(loc8, 0x2C) = 0xFFFFFFFFFFFFFFFF;
                At<u32>(loc8, 0x34) = v17;
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x40) = 0x0;
                u64 v18 = (u64)Got_7101822E08;
                At<u64>(loc8, 0x48) = v18;
                __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc8, 0x50) = 0x0;
                At<u64>(loc8, 0x58) = v18;
                __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc8, 0x60) = 0x0;
                At<u64>(loc8, 0x68) = v18;
                __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                Fn_memset((loc8 + 0x70), 0x0, 0x90);
                u64 v19 = At<u64>(a2, 0x20);
                At<u32>(loc8, 0x28) = 0x0;
                u64 v20 = At<u64>((void*)v19, 0x90);
                u64 v21 = At<u64>(loc8, 0x40);
                u64 v22 = At<u64>((void*)v20, 0x90);
                if (!(v21 == v22)) {
                    ReleaseRefAtWarm1((u8*)loc8 + 0x48);
                    u64 v27 = At<u64>((void*)v20, 0x90);
                    u64 v28 = At<u64>((void*)v20, 0x98);
                    At<u64>(loc8, 0x40) = v27;
                    At<u64>(loc8, 0x48) = v28;
                    __atomic_add_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u64 v29 = At<u64>(G_7101874E00, 0);
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x80);
                u64 r6 = ((u64 (*)(u64))v31)(v29);
                u64 v32 = self->mUnk18;
                At<u32>(loc8, 0x2C) = (u32)r6;
                u64 v33 = At<u64>(loc8, 0x38);
                if (!(v33 == v32)) {
                    if (!(v33 == 0)) {
                        u32 m31;
                        u32 t24 = __atomic_fetch_sub((u32*)((u8*)v33 + 0x48), 0x1u, __ATOMIC_ACQ_REL);
                        m31 = (u32)(t24 == 0x1u);
                        if (m31 != 0) {
                            HeapFree((void*)v33);  // cold
                        }
                    }
                    At<u64>(loc8, 0x38) = v32;
                    if (v32 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v32 + 0x48), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                    }
                }
                u32 v40 = At<u32>(a1, 0x8);
                At<u8>(loc8, 0x10) = 0x0;
                At<u32>(loc8, 0x30) = v40;
                new ((loc8 + 0x130)) Result(Fn_71004C3BC8((loc8 + 0x18), (loc8 + 0x0)));
                u64 v41 = At<u64>(loc8, 0x130);
                u64 v42 = self->mUnk20;
                u64 m90;
                f32 m83;
                f32 m84;
                f32 m85;
                f32 m86;
                if (v42 == v41) {
                    m90 = v41;
                    m83 = 0.0f;
                    m84 = 0.0f;
                    m85 = 0.0f;
                    m86 = 0.0f;
                } else {
                    f32 m69;
                    f32 m70;
                    f32 m71;
                    f32 m72;
                    if (v42 == 0) {
                        m69 = 0.0f;
                        m70 = 0.0f;
                        m71 = 0.0f;
                        m72 = 0.0f;
                    } else {
                        u32 m59;
                        u32 t37 = __atomic_fetch_sub((u32*)((u8*)v42 + 0x10), 0x1u, __ATOMIC_ACQ_REL);
                        m59 = (u32)(t37 == 0x1u);
                        f32 m60;
                        f32 m61;
                        f32 m62;
                        f32 m63;
                        if (m59 != 0) {
                            u64 v43 = At<u64>((void*)v42, 0x0);  // cold
                            u64 v44 = At<u64>((void*)v43, 0x8);  // cold
                            Floats4f r9 = ((Floats4f (*)(u64))v44)(v42);  // cold
                            m60 = r9.f0;  // cold
                            m61 = r9.f1;  // cold
                            m62 = r9.f2;  // cold
                            m63 = r9.f3;  // cold
                        } else {
                            m60 = 0.0f;
                            m61 = 0.0f;
                            m62 = 0.0f;
                            m63 = 0.0f;
                        }
                        m69 = m60;
                        m70 = m61;
                        m71 = m62;
                        m72 = m63;
                    }
                    self->mUnk20 = v41;
                    if (v41 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v41 + 0x10), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    }
                    u64 v45 = At<u64>(loc8, 0x130);
                    m90 = v45;
                    m83 = m69;
                    m84 = m70;
                    m85 = m71;
                    m86 = m72;
                }
                f32 m105;
                f32 m106;
                f32 m107;
                f32 m108;
                if (m90 == 0) {
                    m105 = m83;
                    m106 = m84;
                    m107 = m85;
                    m108 = m86;
                } else {
                    u32 m95;
                    u32 t45 = __atomic_fetch_sub((u32*)((u8*)m90 + 0x10), 0x1u, __ATOMIC_ACQ_REL);
                    m95 = (u32)(t45 == 0x1u);
                    f32 m96;
                    f32 m97;
                    f32 m98;
                    f32 m99;
                    if (m95 != 0) {
                        u64 v46 = At<u64>((void*)m90, 0x0);  // cold
                        u64 v47 = At<u64>((void*)v46, 0x8);  // cold
                        Floats4f r10 = ((Floats4f (*)(u64))v47)(m90);  // cold
                        m96 = r10.f0;  // cold
                        m97 = r10.f1;  // cold
                        m98 = r10.f2;  // cold
                        m99 = r10.f3;  // cold
                    } else {
                        m96 = m83;
                        m97 = m84;
                        m98 = m85;
                        m99 = m86;
                    }
                    m105 = m96;
                    m106 = m97;
                    m107 = m98;
                    m108 = m99;
                }
                u64 v48 = self->mUnk20;
                u64 v49 = At<u64>((void*)v48, 0x8);
                u64 v50 = At<u64>((void*)v49, 0x18);
                u64 v51 = At<u64>((void*)v50, 0x18);
                u64 v52 = At<u64>((void*)v51, 0x8);
                u32 v53 = (u32)At<u16>((void*)v52, 0x0);
                u64 m134;
                f32 m130;
                f32 m131;
                f32 m132;
                f32 m133;
                if ((u64)v53 == 0) {
                    goto tail2;
                }
                {
                    u64 m118;
                    f32 m114;
                    f32 m115;
                    f32 m116;
                    f32 m117;
                    u8* l0 = (u8*)v51 + 0x10;
                    u64 l1 = (u64)((u64)v52 + 0x8);
                    u8* e2 = (u8*)((u64)(l0 + ((u64)v53) * 0x4));
                    for (;;) {
                        u32 v54 = At<u32>((void*)l1, 0x0);
                        if (v54 == 0x1D88465Fu) {
                            u32 v55 = At<u32>(l0, 0x0);
                            self->mUnk5C = v55;
                            if ((u32)(v55 + 0x1u) == 0) {
                                At<void*>(loc8, 0x0) = G_71013B8729;
                                At<u64>(loc8, 0x8) = 0x0;
                                At<u64>(loc8, 0x10) = 0xA;
                                u64 r11 = Fn_LookupName632F00(v48, (loc8 + 0x0), 0x3, m105, m106, m107, m108);
                                self->mUnk5C = (u32)r11;
                                u64 v56 = self->mUnk20;
                                m118 = v56;
                                m114 = 0.0f;
                                m115 = 0.0f;
                                m116 = 0.0f;
                                m117 = 0.0f;
                                break;
                            } else {
                                m118 = v48;
                                m114 = m105;
                                m115 = m106;
                                m116 = m107;
                                m117 = m108;
                                break;
                            }
                        } else {
                            u8* nl0 = l0 + 0x4;
                            if (nl0 != e2) {
                                u64 nl1 = (u64)((u64)l1 + 0x4);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                goto tail2;
                            }
                        }
                    }
                    m134 = m118;
                    m130 = m114;
                    m131 = m115;
                    m132 = m116;
                    m133 = m117;
                    goto tail3;
                }
                tail2:;
                {
                    self->mUnk5C = 0xFFFFFFFF;
                    At<void*>(loc8, 0x0) = G_71013B8729;
                    At<u64>(loc8, 0x8) = 0x0;
                    At<u64>(loc8, 0x10) = 0xA;
                    u64 r12 = Fn_LookupName632F00(v48, (loc8 + 0x0), 0x3, m105, m106, m107, m108);
                    self->mUnk5C = (u32)r12;
                    u64 v57 = self->mUnk20;
                    m134 = v57;
                    m130 = 0.0f;
                    m131 = 0.0f;
                    m132 = 0.0f;
                    m133 = 0.0f;
                }
                tail3:;
                u64 v58 = At<u64>((void*)m134, 0x8);
                u64 v59 = At<u64>((void*)v58, 0x18);
                u64 v60 = At<u64>((void*)v59, 0x18);
                u64 v61 = At<u64>((void*)v60, 0x8);
                u32 v62 = (u32)At<u16>((void*)v61, 0x0);
                u32 m149;
                if ((u64)v62 == 0) {
                    m149 = 0xFFFFFFFF;  // cold
                } else {
                    u32 m144;
                    u8* l4 = (u8*)v60 + 0x10;
                    u64 l5 = (u64)((u64)v61 + 0x8);
                    u8* e3 = (u8*)((u64)(l4 + ((u64)v62) * 0x4));
                    for (;;) {
                        u32 v63 = At<u32>((void*)l5, 0x0);
                        if (v63 == 0x20FD0E45u) {
                            u32 v64 = At<u32>(l4, 0x0);
                            m144 = v64;
                            break;
                        } else {
                            u8* nl4 = l4 + 0x4;
                            if (nl4 != e3) {
                                u64 nl5 = (u64)((u64)l5 + 0x4);
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m144 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m149 = m144;
                }
                self->mUnk60 = m149;
                u64 v65 = At<u64>((void*)m134, 0x8);
                u64 v66 = At<u64>((void*)v65, 0x18);
                u64 v67 = At<u64>((void*)v66, 0x18);
                u64 v68 = At<u64>((void*)v67, 0x8);
                u32 v69 = (u32)At<u16>((void*)v68, 0x0);
                u32 m159;
                if ((u64)v69 == 0) {
                    m159 = 0xFFFFFFFF;  // cold
                } else {
                    u32 m154;
                    u8* l7 = (u8*)v67 + 0x10;
                    u64 l8 = (u64)((u64)v68 + 0x8);
                    u8* e6 = (u8*)((u64)(l7 + ((u64)v69) * 0x4));
                    for (;;) {
                        u32 v70 = At<u32>((void*)l8, 0x0);
                        if (v70 == 0x15079F16u) {
                            u32 v71 = At<u32>(l7, 0x0);
                            m154 = v71;
                            break;
                        } else {
                            u8* nl7 = l7 + 0x4;
                            if (nl7 != e6) {
                                u64 nl8 = (u64)((u64)l8 + 0x4);
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m154 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m159 = m154;
                }
                self->mUnk64 = m159;
                u64 v72 = At<u64>((void*)m134, 0x8);
                u64 v73 = At<u64>((void*)v72, 0x18);
                u64 v74 = At<u64>((void*)v73, 0x18);
                u64 v75 = At<u64>((void*)v74, 0x8);
                u32 v76 = (u32)At<u16>((void*)v75, 0x0);
                u32 m169;
                if ((u64)v76 == 0) {
                    m169 = 0xFFFFFFFF;  // cold
                } else {
                    u32 m164;
                    u64 l9 = (u64)v76;
                    u64 l10 = (u64)((u64)v74 + 0x10);
                    u64 l11 = (u64)((u64)v75 + 0x8);
                    for (;;) {
                        u32 v77 = At<u32>((void*)l11, 0x0);
                        if (v77 == 0x4AEDE50Du) {
                            u32 v78 = At<u32>((void*)l10, 0x0);
                            m164 = v78;
                            break;
                        } else {
                            u64 t52 = (u64)(l9 - 0x1ull);
                            if (l9 != 0x1ull) {
                                u64 nl9 = t52;
                                u64 nl10 = (u64)((u64)l10 + 0x4);
                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m164 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m169 = m164;
                }
                self->mUnk68 = m169;
                u64 v79 = At<u64>((void*)m134, 0x8);
                u64 v80 = At<u64>((void*)v79, 0x18);
                u64 v81 = At<u64>((void*)v80, 0x18);
                u64 v82 = At<u64>((void*)v81, 0x8);
                u32 v83 = (u32)At<u16>((void*)v82, 0x0);
                u32 m179;
                if ((u64)v83 == 0) {
                    m179 = 0xFFFFFFFF;  // cold
                } else {
                    u32 m174;
                    u64 l12 = (u64)v83;
                    u64 l13 = (u64)((u64)v81 + 0x10);
                    u64 l14 = (u64)((u64)v82 + 0x8);
                    for (;;) {
                        u32 v84 = At<u32>((void*)l14, 0x0);
                        if (v84 == 0x6726D93Bu) {
                            u32 v85 = At<u32>((void*)l13, 0x0);
                            m174 = v85;
                            break;
                        } else {
                            u64 t53 = (u64)(l12 - 0x1ull);
                            if (l12 != 0x1ull) {
                                u64 nl12 = t53;
                                u64 nl13 = (u64)((u64)l13 + 0x4);
                                u64 nl14 = (u64)((u64)l14 + 0x4);
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                m174 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m179 = m174;
                }
                self->mUnk6C = m179;
                u64 v86 = At<u64>((void*)m134, 0x8);
                u64 v87 = At<u64>((void*)v86, 0x18);
                u64 v88 = At<u64>((void*)v87, 0x18);
                u64 v89 = At<u64>((void*)v88, 0x8);
                u32 v90 = (u32)At<u16>((void*)v89, 0x0);
                u32 m189;
                if ((u64)v90 == 0) {
                    m189 = 0xFFFFFFFF;  // cold
                } else {
                    u32 m184;
                    u64 l15 = (u64)v90;
                    u64 l16 = (u64)((u64)v88 + 0x10);
                    u64 l17 = (u64)((u64)v89 + 0x8);
                    for (;;) {
                        u32 v91 = At<u32>((void*)l17, 0x0);
                        if (v91 == 0xEB40BF0Cu) {
                            u32 v92 = At<u32>((void*)l16, 0x0);
                            m184 = v92;
                            break;
                        } else {
                            u64 t54 = (u64)(l15 - 0x1ull);
                            if (l15 != 0x1ull) {
                                u64 nl15 = t54;
                                u64 nl16 = (u64)((u64)l16 + 0x4);
                                u64 nl17 = (u64)((u64)l17 + 0x4);
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                m184 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m189 = m184;
                }
                self->mUnk70 = m189;
                u64 v93 = At<u64>((void*)m134, 0x8);
                u64 v94 = At<u64>((void*)v93, 0x18);
                u64 v95 = At<u64>((void*)v94, 0x18);
                u64 v96 = At<u64>((void*)v95, 0x8);
                u32 v97 = (u32)At<u16>((void*)v96, 0x0);
                u32 m199;
                if ((u64)v97 == 0) {
                    m199 = 0xFFFFFFFF;  // cold
                } else {
                    u32 m194;
                    u64 l18 = (u64)v97;
                    u64 l19 = (u64)((u64)v95 + 0x10);
                    u64 l20 = (u64)((u64)v96 + 0x8);
                    for (;;) {
                        u32 v98 = At<u32>((void*)l20, 0x0);
                        if (v98 == 0x2141A389u) {
                            u32 v99 = At<u32>((void*)l19, 0x0);
                            m194 = v99;
                            break;
                        } else {
                            u64 t55 = (u64)(l18 - 0x1ull);
                            if (l18 != 0x1ull) {
                                u64 nl18 = t55;
                                u64 nl19 = (u64)((u64)l19 + 0x4);
                                u64 nl20 = (u64)((u64)l20 + 0x4);
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                m194 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m199 = m194;
                }
                self->mUnk74 = m199;
                u64 v100 = At<u64>((void*)m134, 0x8);
                u64 v101 = At<u64>((void*)v100, 0x18);
                u64 v102 = At<u64>((void*)v101, 0x18);
                u64 v103 = At<u64>((void*)v102, 0x8);
                u32 v104 = (u32)At<u16>((void*)v103, 0x0);
                u32 m209;
                if ((u64)v104 == 0) {
                    m209 = 0xFFFFFFFF;  // cold
                } else {
                    u32 m204;
                    u64 l21 = (u64)v104;
                    u64 l22 = (u64)((u64)v102 + 0x10);
                    u64 l23 = (u64)((u64)v103 + 0x8);
                    for (;;) {
                        u32 v105 = At<u32>((void*)l23, 0x0);
                        if (v105 == 0x4D43A24Bu) {
                            u32 v106 = At<u32>((void*)l22, 0x0);
                            m204 = v106;
                            break;
                        } else {
                            u64 t56 = (u64)(l21 - 0x1ull);
                            if (l21 != 0x1ull) {
                                u64 nl21 = t56;
                                u64 nl22 = (u64)((u64)l22 + 0x4);
                                u64 nl23 = (u64)((u64)l23 + 0x4);
                                l21 = nl21;
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            } else {
                                m204 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m209 = m204;
                }
                self->mUnk78 = m209;
                Floats4f r13 = Fn_Init4C378C((loc8 + 0x18), m130, m131, m132, m133);
                Fn_7100019F00((loc8 + 0x100), r13.f0, r13.f1, r13.f2, r13.f3);
            }
        }
    }
    tail1:;

}
