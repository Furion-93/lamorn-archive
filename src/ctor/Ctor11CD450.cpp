// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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
extern u8 G_710182C000[] __asm__("g_710182C000");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_710074D280(u64, u64, u64) __asm__("Fn_710074D280");
void Fn_71007A0F60(void*, void*) __asm__("Fn_71007A0F60");
u64 Fn_7100C9E228(void*) __asm__("Fn_7100C9E228");
u64 Fn_7100C9E280(void*, void*) __asm__("Fn_7100C9E280");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj11CD450 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
};

u64 Init11CD450(Obj11CD450* self, u64 a1, u8* a2);

// 0x71011CD450
u64 Init11CD450(Obj11CD450* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x50];
    self->mUnk00 = 0x0;
    u64 r0 = Fn_7100C9E228((u8*)self + 0x10);
    self->mUnk28 = 0x0;
    u64 v0 = (u64)(s32)At<u32>(a2, 0x10);
    u64 m40;
    if ((u32)v0 == 0) {
        m40 = r0;
    } else {
        u64 v1 = At<u64>(a2, 0x18);
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x28u);
        u64 m35;
        u64 l0 = 0xFFFFFFFF;
        u64 l1 = v1;
        u64 l2 = 0x14;
        u64 l3 = t0;
        u64 l4 = 0x1;
        for (;;) {
            At<u8>(loc10, 0x38) = 0x0;
            At<u64>(loc10, 0x40) = l0;
            At<u8>(loc10, 0x48) = 0x0;
            u64 v2 = At<u64>((void*)l1, 0x14);
            u64 v3 = At<u64>((void*)l1, 0x1C);
            new ((loc10 + 0x0)) Result(Fn_710074D280(a1, v2, v3));
            u32 v4 = (u32)At<u8>(loc10, 0x18);
            u32 v5 = (u32)At<u8>(loc10, 0x38);
            if (v4 == 0) {
                if (v5 != 0) {
                    Fn_7100019F00((loc10 + 0x20));
                }
                At<u8>(loc10, 0x38) = 0x0;
            } else {
                u64 m4;
                if (v5 != 0) {
                    Fn_AssetRef_aSERKS_((loc10 + 0x20), (loc10 + 0x0));
                    u64 v6 = At<u64>(loc10, 0x10);
                    m4 = v6;
                } else {
                    u64 v7 = At<u64>(loc10, 0x0);
                    At<u64>(loc10, 0x0) = 0x0;
                    At<u8>(loc10, 0x38) = (u8)(u32)l4;
                    u32 v8 = (u32)At<u8>(loc10, 0x8);
                    At<u8>(loc10, 0x8) = 0x0;
                    At<u64>(loc10, 0x20) = v7;
                    u64 v9 = At<u64>(loc10, 0x10);
                    At<u8>(loc10, 0x28) = (u8)v8;
                    m4 = v9;
                }
                At<u64>(loc10, 0x10) = 0x0;
                At<u64>(loc10, 0x30) = m4;
            }
            u32 v10 = (u32)At<u8>(loc10, 0x18);
            if (!(v10 == 0)) {
                Fn_7100019F00((loc10 + 0x0));
            }
            u32 v11 = (u32)At<u8>((void*)l1, 0x24);
            At<u8>(loc10, 0x48) = (u8)v11;
            u64 v12 = (u64)(s32)self->mUnk00;
            Fn_71007A0F60(self, (u8*)v12 + 0x1);
            u32 v13 = self->mUnk00;
            u32 v14 = self->mUnk04;
            u32 m31;
            u64 m28;
            u64 m29;
            u64 m30;
            if ((s32)v13 >= (s32)v14) {
                u32 t1 = (u32)(v14 << 1);
                u32 t2 = (u32)((v14 == 0x0u) ? 0x4u : t1);
                At<u32>(loc0, 0xC) = t2;
                u32 m24;
                u64 m21;
                u64 m22;
                u64 m23;
                if (v14 >= t2) {
                    m24 = v13;
                    m21 = l2;
                    m22 = l3;
                    m23 = l4;
                } else {
                    u32 v15 = At<u32>(loc0, 0xC);  // warm 1
                    At<u64>(loc0, 0x0) = l3;  // warm 1
                    u64 t3 = (u64)((u64)(s64)(s32)v15 * (u64)(s64)(s32)(u32)l2);  // warm 1
                    u64 r6 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);  // warm 1
                    u64 v16 = self->mUnk08;  // warm 1
                    u64 v17 = (u64)(s32)self->mUnk00;  // warm 1
                    u64 m13;  // warm 1
                    if ((u32)v17 == 0) {  // warm 1
                        m13 = v16;  // warm 1
                    } else {  // warm 1
                        u64 t4 = (u64)(v17 + (v17 << 2));  // warm 1
                        u64 t5 = (u64)(t4 << 2);  // warm 1
                        u64 l5 = v16;  // warm 1
                        u64 l6 = t5;  // warm 1
                        u64 l7 = r6;  // warm 1
                        for (;;) {  // warm 1
                            u64 v18 = At<u64>((void*)l5, 0x0);  // warm 1
                            u64 v19 = At<u64>((void*)l5, 0x8);  // warm 1
                            u64 t6 = (u64)(l6 - 0x14ull);  // warm 1
                            u32 v20 = At<u32>((void*)l5, 0x10);  // warm 1
                            At<u32>((void*)l7, 0x10) = v20;  // warm 1
                            At<u64>((void*)l7, 0x0) = v18;  // warm 1
                            At<u64>((void*)l7, 0x8) = v19;  // warm 1
                            if (l6 != 0x14ull) {  // warm 1
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;  // warm 1
                                u64 nl6 = t6;  // warm 1
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x14;  // warm 1
                                l5 = nl5;  // warm 1
                                l6 = nl6;  // warm 1
                                l7 = nl7;  // warm 1
                                continue;  // warm 1
                            } else {  // warm 1
                                break;  // warm 1
                            }
                        }
                        u64 v21 = self->mUnk08;  // warm 1
                        m13 = v21;  // warm 1
                    }
                    if (!(m13 == 0)) {  // warm 1
                        HeapFree((void*)m13);  // warm 1
                    }
                    self->mUnk08 = r6;  // warm 1
                    u32 v28 = self->mUnk00;  // warm 1
                    u32 v29 = At<u32>(loc0, 0xC);  // warm 1
                    u64 v30 = At<u64>(loc0, 0x0);  // warm 1
                    self->mUnk04 = v29;  // warm 1
                    m24 = v28;  // warm 1
                    m21 = (u64)(u32)l2;  // warm 1
                    m22 = v30;  // warm 1
                    m23 = 0x1;  // warm 1
                }
                m31 = m24;
                m28 = m21;
                m29 = m22;
                m30 = m23;
            } else {
                m31 = v13;
                m28 = l2;
                m29 = l3;
                m30 = l4;
            }
            u64 v31 = self->mUnk08;
            u32 t12 = (u32)(m31 + 0x1u);
            self->mUnk00 = t12;
            u32 v32 = At<u32>((void*)l1, 0x10);
            u64 t13 = (u64)(v31 + (u64)(s64)(s32)m31 * (u64)(s64)(s32)(u32)m28);
            u64 v33 = At<u64>((void*)l1, 0x0);
            u64 v34 = At<u64>((void*)l1, 0x8);
            At<u32>((void*)t13, 0x10) = v32;
            At<u64>((void*)t13, 0x0) = v33;
            At<u64>((void*)t13, 0x8) = v34;
            u64 r8 = Fn_7100C9E280((u8*)self + 0x10, (loc10 + 0x20));
            u32 v35 = (u32)At<u8>(loc10, 0x38);
            u64 m33;
            if (v35 == 0) {
                m33 = r8;
            } else {
                u64 r9 = Fn_7100019F00((loc10 + 0x20));
                m33 = r9;
            }
            if ((u64)(u64)((u8*)l1 + 0x28) != m29) {
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                u64 nl2 = m28;
                u64 nl3 = m29;
                u64 nl4 = m30;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m35 = m33;
                break;
            }
        }
        m40 = m35;
    }
    return m40;
}
