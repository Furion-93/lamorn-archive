// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D1A54[] __asm__("g_71013D1A54");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100FE94D0(void*, u64, u64, void*) __asm__("Fn_7100FE94D0") NOCAPTURE;
Floats4f Fn_7101030710(void*, u64, u64, void*) __asm__("Fn_7101030710");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_GetFE9328(void*, u64, void*) __asm__("_Z9GetFE9328P9ObjFE9328mmffff");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjFE8E8C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void InitFE8E8C(ObjFE8E8C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100FE8E8C
void InitFE8E8C(ObjFE8E8C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        goto tail0;
    } else {
        u32 v1 = (u32)At<u8>(a2, 0x0);
        f32 m206;
        f32 m207;
        f32 m208;
        f32 m209;
        if (v1 != 0x7u) {
            u32 v2 = self->mUnk18;
            Floats4f r0 = Fn_7101030710((u8*)self + 0x80, a1, (u64)v2, a2);
            u32 v3 = (u32)At<u8>(a2, 0x0);
            if (v3 > 0x7u) {
                goto tail0;
            } else {
                switch (v3) {
                case 7:
                    {
                        m206 = r0.f0;
                        m207 = r0.f1;
                        m208 = r0.f2;
                        m209 = r0.f3;
                        goto tail1;
                    }
                case 0:
                    {
                        u32 v4 = At<u32>(a2, 0x8);
                        u32 t1 = (u32)__builtin_bswap32(v4);
                        At<u32>(loc8, 0x0) = t1;
                        u32 v5 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v5 & 0xF8u);
                        if (!(t2 != 0xD8u)) {
                            Fn_7100FE94D0(self, a1, 0xAE4CBD74, (loc8 + 0x0));
                        }
                        goto tail0;
                    }
                case 1:
                    {
                        u32 v6 = At<u32>(a2, 0x8);
                        u32 t3 = (u32)__builtin_bswap32(v6);
                        At<u32>(loc8, 0x0) = t3;
                        u32 v7 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v7 & 0xF8u);
                        if (!(t4 != 0xD8u)) {
                            Fn_7100FE94D0(self, a1, 0x3E314939, (loc8 + 0x0));
                        }
                        goto tail0;
                    }
                case 2:
                    {
                        u64 v8 = self->mUnk20;
                        u32 v9 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v9;
                        u64 v10 = At<u64>((void*)v8, 0x38);
                        At<u8>(loc8, 0x34) = 0x1;
                        Fn_memcpy((loc8 + 0x4), v10, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v11 = self->mUnk10;
                        u64 v12 = (u64)(s32)At<u32>((void*)v11, 0x30);
                        if (!((u32)v12 == 0)) {
                            u64 v13 = At<u64>((void*)v11, 0x38);
                            u64 t9 = (u64)(v12 << 6);
                            u64 l0 = v13;
                            u64 l1 = t9;
                            for (;;) {
                                u32 v14 = At<u32>((void*)l0, 0x0);
                                if (!(v14 != 0x801A18B2u)) {
                                    Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                                }
                                u64 t10 = (u64)(l1 - 0x40ull);
                                if (l1 != 0x40ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x40);
                                    u64 nl1 = t10;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        ReleaseRefAtWarm1((u8*)loc8 + 0x40);
                        goto tail0;
                    }
                case 3:
                    {
                        u64 v19 = self->mUnk20;
                        u32 v20 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v20;
                        u64 v21 = At<u64>((void*)v19, 0x38);
                        At<u8>(loc8, 0x34) = 0x1;
                        Fn_memcpy((loc8 + 0x4), v21, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v22 = self->mUnk10;
                        u64 v23 = (u64)(s32)At<u32>((void*)v22, 0x30);
                        if (!((u32)v23 == 0)) {
                            u64 v24 = At<u64>((void*)v22, 0x38);
                            u64 t19 = (u64)(v23 << 6);
                            u64 l2 = v24;
                            u64 l3 = t19;
                            for (;;) {
                                u32 v25 = At<u32>((void*)l2, 0x0);
                                if (!(v25 != 0xD426F51Au)) {
                                    Fn_FireConnection(self, a1, l2, (loc8 + 0x38), (loc8 + 0x0));
                                }
                                u64 t20 = (u64)(l3 - 0x40ull);
                                if (l3 != 0x40ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x40);
                                    u64 nl3 = t20;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        ReleaseRefAtWarm1((u8*)loc8 + 0x40);
                        goto tail0;
                    }
                case 4:
                    {
                        u64 v30 = self->mUnk20;
                        u32 v31 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v31;
                        u64 v32 = At<u64>((void*)v30, 0x38);
                        At<u8>(loc8, 0x34) = 0x1;
                        Fn_memcpy((loc8 + 0x4), v32, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v33 = self->mUnk10;
                        u64 v34 = (u64)(s32)At<u32>((void*)v33, 0x30);
                        if (!((u32)v34 == 0)) {
                            u64 v35 = At<u64>((void*)v33, 0x38);
                            u64 t29 = (u64)(v34 << 6);
                            u64 l4 = v35;
                            u64 l5 = t29;
                            for (;;) {
                                u32 v36 = At<u32>((void*)l4, 0x0);
                                if (!(v36 != 0x4F4FE790u)) {
                                    Fn_FireConnection(self, a1, l4, (loc8 + 0x38), (loc8 + 0x0));
                                }
                                u64 t30 = (u64)(l5 - 0x40ull);
                                if (l5 != 0x40ull) {
                                    u64 nl4 = (u64)((u64)l4 + 0x40);
                                    u64 nl5 = t30;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        ReleaseRefAtWarm1((u8*)loc8 + 0x40);
                        goto tail0;
                    }
                case 5:
                    {
                        u64 v41 = self->mUnk20;
                        u32 v42 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v42;
                        u64 v43 = At<u64>((void*)v41, 0x38);
                        At<u8>(loc8, 0x34) = 0x1;
                        Fn_memcpy((loc8 + 0x4), v43, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v44 = self->mUnk10;
                        u64 v45 = (u64)(s32)At<u32>((void*)v44, 0x30);
                        if (!((u32)v45 == 0)) {
                            u64 v46 = At<u64>((void*)v44, 0x38);
                            u64 t39 = (u64)(v45 << 6);
                            u64 l6 = v46;
                            u64 l7 = t39;
                            for (;;) {
                                u32 v47 = At<u32>((void*)l6, 0x0);
                                if (!(v47 != 0xE8C3A21Fu)) {
                                    Fn_FireConnection(self, a1, l6, (loc8 + 0x38), (loc8 + 0x0));
                                }
                                u64 t40 = (u64)(l7 - 0x40ull);
                                if (l7 != 0x40ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x40);
                                    u64 nl7 = t40;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        ReleaseRefAtWarm1((u8*)loc8 + 0x40);
                        goto tail0;
                    }
                case 6:
                    {
                        u64 v52 = self->mUnk20;
                        u32 v53 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v53;
                        u64 v54 = At<u64>((void*)v52, 0x38);
                        At<u8>(loc8, 0x34) = 0x1;
                        Fn_memcpy((loc8 + 0x4), v54, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v55 = self->mUnk10;
                        u64 v56 = (u64)(s32)At<u32>((void*)v55, 0x30);
                        if (!((u32)v56 == 0)) {
                            u64 v57 = At<u64>((void*)v55, 0x38);
                            u64 t49 = (u64)(v56 << 6);
                            u64 l8 = v57;
                            u64 l9 = t49;
                            for (;;) {
                                u32 v58 = At<u32>((void*)l8, 0x0);
                                if (!(v58 != 0x56753772u)) {
                                    Fn_FireConnection(self, a1, l8, (loc8 + 0x38), (loc8 + 0x0));
                                }
                                u64 t50 = (u64)(l9 - 0x40ull);
                                if (l9 != 0x40ull) {
                                    u64 nl8 = (u64)((u64)l8 + 0x40);
                                    u64 nl9 = t50;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        ReleaseRefAtWarm1((u8*)loc8 + 0x40);
                        goto tail0;
                    }
                }
            }
        } else {
            m206 = f0;
            m207 = f1;
            m208 = f2;
            m209 = f3;
            goto tail1;
        }
        tail1:;
        {
            return (void)Fn_GetFE9328(self, a1, a2);
            return;
        }
    }
    tail0:;
    {
        return;
    }
}
