// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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
extern u8 G_71017C2E80[] __asm__("g_71017C2E80");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_7101874E00 __asm__("g_7101874E00");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710029FB38(void*, void*, void*, u64) __asm__("Fn_710029FB38");
void Fn_7100424B40(u64, u64, u64) __asm__("Fn_7100424B40");
void Fn_710049F65C(void*, u64, u32) __asm__("Fn_710049F65C");
void Fn_7100597098(void*, u64) __asm__("Fn_7100597098");
void Fn_71005FC500(void*, u64) __asm__("Fn_71005FC500");
Result Fn_71005FC57C(void*, void*) __asm__("Fn_71005FC57C");
u64 Fn_71005FC600(u64, u64, void*) __asm__("Fn_71005FC600");
void Fn_71005FC774(u64, u64) __asm__("Fn_71005FC774");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_aSEOS_(void*, void*) __asm__("_ZN8AssetRefaSEOS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj5FBF68 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

u32 Fn_71005FBF68(Obj5FBF68* self, u64 a1, u8* a2) __asm__("Fn_71005FBF68");

// 0x71005FBF68
u32 Fn_71005FBF68(Obj5FBF68* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x120];
    u32 v0 = (u32)self->mUnk58;
    u32 m265;
    if (v0 != 0) {
        goto tail0;
    }
    {
        u64 v1 = At<u64>(self, 0x4);
        if (!(v1 == 0)) {
            goto tail1;
        }
        {
            u64 v2 = At<u64>(self, 0xC);
            if (v2 != 0) {
                goto tail1;
            } else {
                goto tail2;
            }
            tail2:;
            {
            }
            goto tail4;
        }
        tail1:;
        {
            u64 v3 = G_7101874E00;  // cold
            u64 v4 = At<u64>((void*)v3, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x20);  // cold
            new ((loc10 + 0x20)) Result(((Result (*)(u64, void*))v5)(v3, self));  // cold
            u32 v6 = (u32)self->mUnk58;  // cold
            if (v6 != 0) {  // cold
                Fn_AssetRef_aSEOS_((u8*)self + 0x48, (loc10 + 0x20));  // cold
            } else {  // cold
                u64 v7 = At<u64>(loc10, 0x20);
                At<u64>(loc10, 0x20) = 0x0;
                self->mUnk48 = v7;
                u32 v8 = (u32)At<u8>(loc10, 0x28);
                At<u8>(loc10, 0x28) = 0x0;
                self->mUnk50 = (u8)v8;
                self->mUnk58 = 0x1;
            }
            Fn_7100019F00((loc10 + 0x20));  // cold
            u32 v9 = (u32)self->mUnk50;  // cold
            if (!(v9 != 0)) {  // cold
                u64 v10 = self->mUnk48;
                Fn_AcquireAsset(v10);
                self->mUnk50 = 0x1;
            }
            u32 v11 = (u32)self->mUnk58;  // cold
            if (v11 == 0) {  // cold
                goto tail5;  // warm 1
            } else {  // cold
                goto tail0;
            }
            tail5:;  // cold
            {
            }
        }
        tail4:;
        m265 = 0x0;
        goto tail7;
    }
    tail0:;
    {
        u64 v12 = self->mUnk48;
        u64 t0 = __atomic_load_n((u64*)((u8*)v12 + 0x38), __ATOMIC_ACQUIRE);
        u32 m240;
        if (t0 == 0) {
            goto tail8;  // warm 1
        }
        {
            u64 v13 = At<u64>((void*)t0, 0x0);
            if (v13 == 0) {
                goto tail8;  // warm 1
            }
            Fn_AssetRef_C1ERKS_((loc10 + 0xA8), (u8*)self + 0x48);
            u64 r5 = Fn_AssetRef_Get((loc10 + 0xA8));
            u64 v14 = At<u64>((void*)r5, 0x8);
            At<u32>(loc10, 0x20) = 0x0;
            At<u64>(loc0, 0x8) = v14;
            u64 v15 = At<u64>(a2, 0xB8);
            Fn_710029FB38((u8*)v15 + 0x18, (u8*)self + 0x30, (loc10 + 0x20), 0x1);
            u32 v16 = At<u32>(loc10, 0x20);
            if (!((s32)v16 < (s32)0x1u)) {
                At<void*>(loc0, 0x0) = (loc10 + 0x28);
                u64 v17 = (u64)Got_7101822E08;
                u64 v18 = At<u64>(loc10, 0x28);
                At<u64>(loc10, 0x10) = 0x0;
                At<u64>(loc10, 0x18) = v17;
                __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                new ((loc10 + 0x0)) Result(Fn_71005FC57C(a2, (u8*)self + 0x4));
                u64 v19 = At<u64>(loc10, 0x10);
                u64 v20 = At<u64>(loc10, 0x0);
                if (!(v19 == v20)) {
                    ReleaseRefAtWarm1((u8*)loc10 + 0x18);
                    u64 v25 = At<u64>(loc10, 0x0);
                    u64 v26 = At<u64>(loc10, 0x8);
                    At<u64>(loc10, 0x0) = 0x0;
                    At<u64>(loc10, 0x8) = v17;
                    At<u64>(loc10, 0x10) = v25;
                    At<u64>(loc10, 0x18) = v26;
                    __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                ReleaseRefAtWarm1((u8*)loc10 + 0x8);
                u64 v31 = At<u64>(loc10, 0x10);
                if (v31 != 0) {
                    u64 v32 = self->mUnk68;  // warm 1
                    if (v32 != 0) {  // warm 1
                        u32 v33 = self->mUnk70;  // warm 1
                        Fn_7100424B40(v31, v32, (u64)v33);  // warm 1
                    }
                    Fn_71005FC600(a1, v18, (loc10 + 0x10));  // warm 1
                } else {
                    u64 r12 = Fn__ZnwmPKcPv(0x3F0, G_71013B3A56, 0x0);
                    At<u32>((void*)r12, 0x8) = 0x1;
                    At<void*>((void*)r12, 0x0) = G_71017C2E80;
                    At<u8>((void*)r12, 0x10) = 0x0;
                    Fn_memset((u8*)r12 + 0x18, 0x0, 0x108);
                    At<u64>((void*)r12, 0x120) = v17;
                    __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r12, 0x110) = 0x0;
                    At<u64>((void*)r12, 0x128) = 0x0;
                    At<u64>((void*)r12, 0x130) = 0x0;
                    At<u64>((void*)r12, 0x138) = 0x0;
                    At<u64>((void*)r12, 0x140) = 0x0;
                    At<u64>((void*)r12, 0x148) = 0x0;
                    At<u64>((void*)r12, 0x150) = 0x0;
                    At<u64>((void*)r12, 0x157) = 0x0;
                    Fn_memset((u8*)r12 + 0x160, 0x0, 0x101);
                    Fn_memset((u8*)r12 + 0x268, 0x0, 0x181);
                    u64 v34 = At<u64>(loc0, 0x8);
                    At<void*>(loc10, 0x0) = (u8*)r12 + 0x10;
                    At<u64>(loc10, 0x8) = r12;
                    Fn_710049F65C((u8*)r12 + 0x10, v34, 0x0);
                    u64 v35 = At<u64>(a2, 0xB8);
                    Fn_71005FC774(v35, (u64)((u64)r12 + 0x10));
                    u64 v36 = At<u64>(a2, 0xB8);
                    Fn_7100597098((u8*)v36 + 0x3F8, (u64)((u64)r12 + 0x10));
                    Fn_71005FC500(a2, (u64)((u64)r12 + 0x10));
                    u64 v37 = self->mUnk68;
                    if (v37 != 0) {
                        u32 v38 = self->mUnk70;  // warm 1
                        Fn_7100424B40((u64)((u64)r12 + 0x10), v37, (u64)v38);  // warm 1
                    }
                    Fn_71005FC600(a1, v18, (loc10 + 0x0));
                    ReleaseRefAtWarm1((u8*)loc10 + 0x8);
                }
                u64 v43 = At<u64>(loc10, 0x18);
                u32 m122;
                u32 t26 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m122 = t26;
                if ((s32)m122 < (s32)0x1u) {
                    u64 v44 = At<u64>(loc10, 0x18);  // warm 1
                    u64 v45 = At<u64>((void*)v44, 0x0);  // warm 1
                    u64 v46 = At<u64>((void*)v45, 0x8);  // warm 1
                    ((u64 (*)(u64))v46)(v44);  // warm 1
                }
                u32 v47 = At<u32>(loc10, 0x20);
                if (!((s32)v47 <= (s32)0x1u)) {
                    u64 l1 = 0x1;
                    for (;;) {
                        u64 v48 = At<u64>(loc0, 0x0);
                        At<u64>(loc10, 0x10) = 0x0;
                        At<u64>(loc10, 0x18) = v17;
                        u64 t29 = (u64)((u8*)v48) + (l1 << 3);
                        u64 v49 = At<u64>((void*)t29, 0x0);
                        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v50 = At<u64>(loc10, 0x10);
                        if (v50 != 0) {
                            u64 v51 = self->mUnk68;  // warm 1
                            if (v51 != 0) {  // warm 1
                                u32 v52 = self->mUnk70;  // warm 1
                                Fn_7100424B40(v50, v51, (u64)v52);  // warm 1
                            }
                            Fn_71005FC600(a1, v49, (loc10 + 0x10));  // warm 1
                        } else {
                            u64 r26 = Fn__ZnwmPKcPv(0x3F0, G_71013B3A56, 0x0);
                            At<u32>((void*)r26, 0x8) = 0x1;
                            At<void*>((void*)r26, 0x0) = G_71017C2E80;
                            At<u8>((void*)r26, 0x10) = 0x0;
                            Fn_memset((u8*)r26 + 0x18, 0x0, 0x108);
                            At<u64>((void*)r26, 0x120) = v17;
                            __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r26, 0x110) = 0x0;
                            At<u64>((void*)r26, 0x128) = 0x0;
                            At<u64>((void*)r26, 0x130) = 0x0;
                            At<u64>((void*)r26, 0x138) = 0x0;
                            At<u64>((void*)r26, 0x140) = 0x0;
                            At<u64>((void*)r26, 0x148) = 0x0;
                            At<u64>((void*)r26, 0x150) = 0x0;
                            At<u64>((void*)r26, 0x157) = 0x0;
                            Fn_memset((u8*)r26 + 0x160, 0x0, 0x101);
                            Fn_memset((u8*)r26 + 0x268, 0x0, 0x181);
                            u64 v53 = At<u64>(loc0, 0x8);
                            At<void*>(loc10, 0x0) = (u8*)r26 + 0x10;
                            At<u64>(loc10, 0x8) = r26;
                            Fn_710049F65C((u8*)r26 + 0x10, v53, 0x0);
                            u64 v54 = At<u64>(a2, 0xB8);
                            u64 v55 = At<u64>(loc10, 0x0);
                            Fn_71005FC774(v54, v55);
                            u64 v56 = At<u64>(a2, 0xB8);
                            u64 v57 = At<u64>(loc10, 0x0);
                            Fn_7100597098((u8*)v56 + 0x3F8, v57);
                            u64 v58 = At<u64>(loc10, 0x0);
                            Fn_71005FC500(a2, v58);
                            u64 v59 = self->mUnk68;
                            if (v59 != 0) {
                                u64 v60 = At<u64>(loc10, 0x0);  // warm 1
                                u32 v61 = self->mUnk70;  // warm 1
                                Fn_7100424B40(v60, v59, (u64)v61);  // warm 1
                            }
                            Fn_71005FC600(a1, v49, (loc10 + 0x0));
                            ReleaseRefAtWarm1((u8*)loc10 + 0x8);
                        }
                        ReleaseRefAtWarm1((u8*)loc10 + 0x18);
                        u64 v70 = (u64)(s32)At<u32>(loc10, 0x20);
                        if ((s64)(u64)((u64)l1 + 0x1) >= (s64)v70) {
                            break;
                        } else {
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            l1 = nl1;
                            continue;
                        }
                    }
                }
            }
            self->mUnk60 = 0x1;
            Fn_7100019F00((loc10 + 0xA8));
            m240 = 0x1;
            goto tail9;
        }
        tail8:;
        {
            m240 = 0x0;
        }
        tail9:;
        m265 = m240;
    }
    tail7:;
    return m265;
}
