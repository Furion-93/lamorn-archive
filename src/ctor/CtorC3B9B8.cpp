// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71001C4968(void*, u64, void*, u64, u64, f32, f32, f32) __asm__("Fn_71001C4968");
void Fn_710026094C(void*, void*, u64, u64, u64) __asm__("Fn_710026094C");
u64 Fn_AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_Init260DD0(void*, void*, u64, u64) __asm__("_Z10Init260DD0P9Obj260DD0mPhS1_");
Result Fn_Values3EDDC0_Get(u64, u64, u64) __asm__("_ZNK12Values3EDDC03GetEjj");

struct ObjC3B9B8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0xFC];
    u32 mUnk1AC;  // 0x1AC
    u8 mUnk1B0;  // 0x1B0
};

void InitC3B9B8(ObjC3B9B8* self, u8* a1);

// 0x7100C3B9B8
void InitC3B9B8(ObjC3B9B8* self, u8* a1) {
    alignas(4) u8 locC[0x14];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 t0 = (u64)((u8*)v1) + 0x3E78ull;
    u32 v2 = (u32)At<u8>((void*)t0, 0x0);
    if (!(v2 == 0)) {
        u64 t1 = (u64)(v1 + 0x3E60ull);
        u64 r1 = Fn_AssetRef_Get(t1);
        u64 v3 = At<u64>((void*)r1, 0x8);
        if (!(v3 == 0)) {
            u64 t2 = (u64)((u8*)v3) + 0x23624ull;
            u32 v4 = At<u32>((void*)t2, 0x0);
            u64 v5 = self->mUnkA8;
            At<u32>((void*)v5, 0x10) = v4;
            u64 v6 = At<u64>((void*)v5, 0x8);
            if (v6 != 0) {
                At<u32>((void*)v6, 0x8) = v4;  // cold
            }
        }
    }
    u64 v7 = self->mUnk30;
    u32 v8 = (u32)At<u8>((void*)v7, 0xC4);
    if (v8 != 0) {
        u64 v9 = self->mUnk20;  // warm 300
        u64 v10 = self->mUnkA8;  // warm 300
        u64 v11 = At<u64>((void*)v9, 0x38);  // warm 300
        u64 v12 = At<u64>((void*)v10, 0x8);  // warm 300
        Fn_Init260DD0(a1, (u8*)v11 + 0x3C, v10, v12);  // warm 300
    }
    u64 v13 = At<u64>((void*)v1, 0x78);
    u64 t3 = (u64)(v1 + 0x3CE0ull);
    u64 t4 = (u64)((v13 == 0x0ull) ? t3 : (u64)((u64)v13 + 0x1B4));
    u32 v14 = At<u32>((void*)t4, 0x0);
    u32 t5 = (u32)(v14 - 0x1u);
    void* m12;
    if (t5 < 0x2u) {
        u64 v15 = self->mUnkA8;
        At<u8>((void*)v15, 0xD11) = 0x1;
        u64 v16 = At<u64>(a1, 0x10);
        u64 v17 = At<u64>((void*)v16, 0x8);
        u64 t6 = (u64)((u8*)v17) + 0x7F5D0ull;
        u64 v18 = At<u64>((void*)t6, 0x0);
        u64 v19 = self->mUnk20;
        u32 v20 = At<u32>((void*)v19, 0x18);
        f32 v21 = At<f32>(G_71013BEC88, 0);
        f32 v22 = At<f32>(G_71013BE780, 0);
        new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v18 + 0x338, (u64)v20, a1, 0x0, 0x0, 0.0f, v21, v22));
        u64 v23 = At<u64>(locC, 0x0);
        u64 v24 = At<u64>(locC, 0x8);
        At<u64>(self, 0x19C) = v23;
        At<u64>(self, 0x1A4) = v24;
        u32 v25 = (u32)self->mUnk1B0;
        u32 v26 = At<u32>(locC, 0x10);
        self->mUnk1AC = v26;
        if (!(v25 != 0)) {
            self->mUnk1B0 = 0x1;
        }
        m12 = a1;
    } else {
        u64 v27 = self->mUnk30;
        u32 v28 = (u32)At<u8>((void*)v27, 0xC5);
        void* m7;
        if (v28 != 0) {
            u64 v29 = self->mUnkA8;
            At<u8>((void*)v29, 0xD11) = 0x1;
            u64 v30 = At<u64>(a1, 0x10);
            u64 v31 = At<u64>((void*)v30, 0x8);
            u64 t7 = (u64)((u8*)v31) + 0x7F5D0ull;
            u64 v32 = At<u64>((void*)t7, 0x0);
            u64 v33 = self->mUnk20;
            u32 v34 = At<u32>((void*)v33, 0x18);
            f32 v35 = At<f32>(G_71013BEC88, 0);
            f32 v36 = At<f32>(G_71013BE780, 0);
            new ((locC + 0x0)) Result(Fn_71001C4968((u8*)v32 + 0x338, (u64)v34, a1, 0x0, 0x0, 0.0f, v35, v36));
            u64 v37 = At<u64>(locC, 0x0);
            u64 v38 = At<u64>(locC, 0x8);
            At<u64>(self, 0x19C) = v37;
            At<u64>(self, 0x1A4) = v38;
            u32 v39 = (u32)self->mUnk1B0;
            u32 v40 = At<u32>(locC, 0x10);
            self->mUnk1AC = v40;
            if (!(v39 != 0)) {
                self->mUnk1B0 = 0x1;
            }
            m7 = a1;
        } else {
            m7 = a1;
        }
        m12 = m7;
    }
    u64 v41 = self->mUnkA8;
    u32 v42 = (u32)At<u8>((void*)v41, 0xD13);
    if (v42 != 0) {
        Fn_710026094C(self, m12, 0x0, 0x0, 0x0);
    }
    u64 v43 = self->mUnk30;
    u32 v44 = (u32)At<u8>((void*)v43, 0xB6);
    if (!(v44 == 0)) {
        u64 v45 = self->mUnk20;
        u64 v46 = At<u64>((void*)v45, 0xF0);
        u64 v47 = (u64)(s32)At<u32>((void*)v45, 0xE8);
        u64 m27;
        if ((u32)v47 == 0) {
            u64 t8 = (u64)(v46 + (v47 << 2));
            u64 m16;
            if (v46 == t8) {
                m16 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v48 = At<u64>((void*)v45, 0xB0);
                u64 t9 = (u64)(v46 - v46);
                u64 t10 = (u64)(v48 + t9);
                m16 = t10;
            }
            m27 = m16;
        } else {
            u64 t11 = (u64)(v47 << 2);
            u64 m20;
            u64 l0 = v46;
            u64 l1 = t11;
            for (;;) {
                u32 v49 = At<u32>((void*)l0, 0x0);
                if (v49 == 0xBCA078F7u) {
                    u64 t12 = (u64)&((f32*)(v46))[v47];
                    if (l0 == t12) {
                        m20 = (u64)(u64)G_71013CE3C0;  // warm 2
                        break;
                    } else {
                        u64 v50 = At<u64>((void*)v45, 0xB0);
                        u64 t13 = (u64)(l0 - v46);
                        u64 t14 = (u64)(v50 + t13);
                        m20 = t14;
                        break;
                    }
                } else {
                    u64 t15 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t15;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m20 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m27 = m20;
        }
        u32 v51 = At<u32>((void*)m27, 0x0);
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)m12, v51, 0xBCA078F7u);
        if (ent0) {
            u64 v52 = (u64)ent0;
            At<u16>(self, 0x1E2) = 0x0;
            u64 v59 = At<u64>((void*)v52, 0x2E8);
            u64 v60 = At<u64>((void*)v59, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x8);
            u32 v62 = (u32)At<u16>((void*)v61, 0x14);
            u64 t20 = (u64)(v61 + (u64)v62);
            u64 v63 = At<u64>((void*)t20, 0x60);
            if (v63 == 0) {
                At<u8>(self, 0x1E2) = 0x0;
                At<u8>(self, 0x1E3) = 0x0;
            } else {
                u64 v64 = At<u64>((void*)v63, 0x8);
                u64 v65 = (u64)(s32)At<u32>((void*)v63, 0x0);
                u64 t21 = (u64)(v64 + (v65 << 6));
                u64 m38;
                if ((s32)(u32)v65 < (s32)0x1u) {
                    m38 = v64;
                } else {
                    u64 t22 = (u64)(v65 & 0x3FFFFFFFFFFFFFFull);
                    u64 m36;
                    u64 l2 = t22;
                    u64 l3 = v64;
                    for (;;) {
                        u64 t23 = (u64)(l2 >> 1);
                        u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t25 = (u64)(l2 + t24);
                        u64 t26 = (u64)(l3 + (t23 << 6));
                        u32 v66 = At<u32>((void*)t26, 0x0);
                        u64 t27 = (u64)(((s32)v66 < (s32)0x80C82835u) ? t25 : t23);
                        u64 t28 = (u64)(((s32)v66 < (s32)0x80C82835u) ? (u64)((u64)t26 + 0x40) : l3);
                        if ((s64)t27 > (s64)0x0ull) {
                            u64 nl2 = t27;
                            u64 nl3 = t28;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m36 = t28;
                            break;
                        }
                    }
                    m38 = m36;
                }
                if (m38 == t21) {
                    At<u8>(self, 0x1E2) = 0x0;
                    At<u8>(self, 0x1E3) = 0x0;
                } else {
                    u32 v67 = At<u32>((void*)m38, 0x0);
                    if ((s32)v67 <= (s32)0x80C82835u) {
                        if (m38 == t21) {  // warm 3
                            At<u8>(self, 0x1E2) = 0x0;  // warm 3
                            At<u8>(self, 0x1E3) = 0x0;  // warm 3
                        } else {
                            u32 v68 = At<u32>((void*)m38, 0x18);  // warm 4
                            if (v68 == 0) {  // warm 4
                                At<u8>(self, 0x1E2) = (u8)v68;  // warm 4
                                At<u8>(self, 0x1E3) = (u8)v68;  // warm 4
                            } else {
                                u64 l4 = 0x0;  // warm 5
                                u64 l5 = 0x0;  // warm 5
                                for (;;) {  // warm 5
                                    u64 v69 = At<u64>((void*)m38, 0x10);  // warm 5
                                    u64 v70 = At<u64>((void*)m38, 0x20);  // warm 5
                                    u64 t29 = (u64)(v70 + l4);  // warm 5
                                    u32 v71 = At<u32>((void*)v69, 0x64);  // warm 5
                                    new ((locC + 0x0)) Result(Fn_Values3EDDC0_Get(t29, 0x4, (u64)v71));  // warm 5
                                    u32 v72 = At<u32>(locC, 0x0);  // warm 5
                                    if (v72 == 0x1u) {  // warm 5
                                        At<u8>(self, 0x1E2) = 0x1;  // warm 5
                                    } else {
                                        u32 t30 = (u32)(v72 - 0x3u);  // warm 6
                                        if (t30 < 0x2u) {  // warm 6
                                            At<u8>(self, 0x1E3) = 0x1;  // warm 6
                                        } else {
                                            if (!((u32)(v72 + 0x2u) != 0)) {  // warm 7
                                                At<u16>(self, 0x1E2) = 0x101;  // warm 7
                                            }
                                        }
                                    }
                                    u32 v73 = At<u32>((void*)m38, 0x18);  // warm 8
                                    if ((u64)((u64)l5 + 0x1) < (u64)v73) {  // warm 8
                                        u64 nl4 = (u64)((u64)l4 + 0x28);  // warm 8
                                        u64 nl5 = (u64)((u64)l5 + 0x1);  // warm 8
                                        l4 = nl4;  // warm 8
                                        l5 = nl5;  // warm 8
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v74 = (u32)At<u8>(self, 0x1E2);  // warm 9
                                u32 v75 = (u32)At<u8>(self, 0x1E3);  // warm 9
                                u32 t31 = (u32)(v74 | v75);  // warm 9
                                if (!(t31 != 0)) {  // warm 9
                                    At<u8>(self, 0x1E2) = 0x1;  // warm 9
                                    At<u8>(self, 0x1E3) = 0x1;  // warm 9
                                }
                            }
                        }
                    } else {
                        At<u8>(self, 0x1E2) = 0x0;
                        At<u8>(self, 0x1E3) = 0x0;
                    }
                }
            }
        }
    }
}
