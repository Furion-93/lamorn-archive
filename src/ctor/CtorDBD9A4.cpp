// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710001E270(void*, void*, void*, u64, u32, u64, u64) __asm__("Fn_710001E270");
u64 Fn_7100052C54(void*, void*, u64, void*, u64) __asm__("Fn_7100052C54");
u64 Fn_BoxesOverlap915098(void*, u64) __asm__("_Z18BoxesOverlap915098PK9Box915098S1_");
void Fn_InitListPairB7E0B8(void*, u64, u64) __asm__("_Z18InitListPairB7E0B8P14ListPairB7E0B8PK13SrcListAF66B8S3_");
u64 Fn_ViewTransforms_SetView(u64, u64) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjDBD9A4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x88];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
};

u64 InitDBD9A4(ObjDBD9A4* self, u8* a1, u8* a2, u8* a3);

// 0x7100DBD9A4
u64 InitDBD9A4(ObjDBD9A4* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x348];
    u64 v0 = At<u64>(a3, 0x8);
    u64 m117;
    if (v0 == 0) {
        m117 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk90;
        u64 m89;
        if (v1 == 0) {
            m89 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnkA8;
            u64 m62;
            if (v2 == 0) {
                m62 = (u64)(u64)self;
            } else {
                u64 v3 = self->mUnk00;
                u64 v4 = At<u64>((void*)v3, 0xB0);
                u64 r0 = ((u64 (*)(void*))v4)(self);
                u64 v5 = self->mUnk00;
                u64 v6 = At<u64>((void*)v5, 0xA8);
                u64 r1 = ((u64 (*)(void*))v6)(self);
                u64 r2 = Fn_BoxesOverlap915098((u8*)a3 + 0x10, r1);
                u64 m42;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m42 = r2;
                } else {
                    u64 v7 = (u64)(s8)At<u8>(a1, 0xC);
                    u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2CCu);
                    u64 t1 = (u64)(t0 + 0x10ull);
                    u64 r3 = Fn_ViewTransforms_SetView(t1, r0);
                    u64 v8 = At<u64>((void*)v2, 0x18);
                    u64 v9 = At<u64>((void*)v8, 0x8);
                    u64 m28;
                    if (v9 == 0) {
                        m28 = r3;
                    } else {
                        u64 v10 = At<u64>((void*)v8, 0x0);
                        u64 t2 = (u64)(v9 << 1);
                        u64 m18;
                        u64 l0 = v10;
                        u64 l1 = t2;
                        for (;;) {
                            u32 v11 = At<u32>(a2, 0x3B4);
                            u64 v12 = At<u64>(a3, 0x8);
                            u32 v13 = (u32)At<u16>((void*)l0, 0x0);
                            At<u32>(loc8, 0x10) = v11;
                            u64 v14 = At<u64>((void*)v2, 0x8);
                            At<u64>(loc8, 0x14) = 0xFFFFFFFF;
                            At<u32>(loc8, 0x40) = 0xFFFFFFFF;
                            At<u8>(loc8, 0x16C) = 0x0;
                            At<u64>(loc8, 0x48) = 0x1;
                            At<u64>(loc8, 0x50) = 0x0;
                            u64 r4 = Fn_7100052C54((loc8 + 0x170), a1, v12, (loc8 + 0x10), 0xFFFFFFFF);
                            u64 v15 = At<u64>(loc8, 0x178);
                            u64 m10;
                            if (v15 == 0) {
                                m10 = r4;
                            } else {
                                u64 t3 = (u64)(v14 + ((u64)v13 << 4));
                                u64 v16 = At<u64>((void*)v2, 0x60);
                                u32 v17 = (u32)At<u8>((void*)t3, 0x2);
                                u64 t4 = (u64)(v16 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x60u);
                                Fn_InitListPairB7E0B8((loc8 + 0x10), t4, 0x0);
                                u32 v18 = (u32)At<u8>((void*)t3, 0x3);
                                u64 v19 = At<u64>((void*)v2, 0x70);
                                u64 t5 = (u64)(v19 + (u64)(u64)(u32)v18 * (u64)(u64)(u32)0x28u);
                                u64 v20 = At<u64>((void*)t5, 0x8);
                                At<u64>(loc8, 0x0) = v20;
                                u32 v21 = At<u32>((void*)t5, 0x18);
                                At<u32>(loc8, 0x8) = v21;
                                u32 v22 = At<u32>((void*)t5, 0x20);
                                At<u32>(loc8, 0xC) = v22;
                                u32 v23 = At<u32>((void*)t3, 0x4);
                                u32 v24 = At<u32>((void*)t3, 0x8);
                                Fn_710001E270(a1, (loc8 + 0x10), (loc8 + 0x0), 0x3, 0x0, (u64)v23, (u64)v24);
                                u64 v25 = At<u64>(loc8, 0x178);
                                u64 m4;
                                if (v25 == 0) {
                                    m4 = v25;
                                } else {
                                    u64 v26 = At<u64>((void*)v25, 0x0);
                                    u64 v27 = At<u64>(loc8, 0x170);
                                    u64 v28 = At<u64>((void*)v26, 0x58);
                                    u64 r7 = ((u64 (*)(u64, u64, void*))v28)(v25, v27, (loc8 + 0x180));
                                    m4 = r7;
                                }
                                m10 = m4;
                            }
                            u64 t6 = (u64)(l1 - 0x2ull);
                            if (l1 != 0x2ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;
                                u64 nl1 = t6;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m18 = m10;
                                break;
                            }
                        }
                        m28 = m18;
                    }
                    m42 = m28;
                }
                m62 = m42;
            }
            m89 = m62;
        }
        m117 = m89;
    }
    return m117;
}
