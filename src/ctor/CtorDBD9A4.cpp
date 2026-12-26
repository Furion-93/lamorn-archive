// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710001E270(void*, void*, void*, u64, u32, u64, u64) __asm__("Fn_710001E270");
u64 BoundProgram(void*, void*, u64, void*, u64) __asm__("Fn_7100052C54");
u64 BoxesOverlap915098(void*, u64) __asm__("_Z18BoxesOverlap915098PK9Box915098S1_");
void InitListPairB7E0B8(void*, u64, u64) __asm__("_Z18InitListPairB7E0B8P14ListPairB7E0B8PK13SrcListAF66B8S3_");
u64 ViewTransforms_SetView(u64, u64) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjDBD9A4 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x88];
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
        m117 = (u64)self;
    } else {
        u32 v1 = self->mUnk90;
        u64 m89;
        if (v1 == 0) {
            m89 = (u64)self;
        } else {
            u8* v2 = (u8*)self->mUnkA8;
            u64 m62;
            if (v2 == 0) {
                m62 = (u64)self;
            } else {
                u64 r0 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0xB0))(self);
                u64 r1 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0xA8))(self);
                u64 r2 = BoxesOverlap915098((u8*)a3 + 0x10, r1);
                u64 m42;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m42 = r2;
                } else {
                    u64 v7 = (u64)(s8)At<u8>(a1, 0xC);
                    u64 t0 = (u64)a1 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2CCu;
                    u64 r3 = ViewTransforms_SetView(t0 + 0x10ull, r0);
                    u8* v8 = At<u8*>(v2, 0x18);
                    u64 v9 = At<u64>(v8, 0x8);
                    u64 m28;
                    if (v9 == 0) {
                        m28 = r3;
                    } else {
                        u64 v10 = At<u64>(v8, 0);
                        u64 m18;
                        u64 l0 = v10;
                        u64 l1 = v9 << 1;
                        for (;;) {
                            u64 v12 = At<u64>(a3, 0x8);
                            u32 v13 = At<u16>(l0, 0);
                            At<u32>(loc8, 0x10) = At<u32>(a2, 0x3B4);
                            u64 v14 = At<u64>(v2, 0x8);
                            At<u64>(loc8, 0x14) = 0xFFFFFFFF;
                            At<u32>(loc8, 0x40) = 0xFFFFFFFF;
                            At<u8>(loc8, 0x16C) = 0;
                            At<u64>(loc8, 0x48) = 1;
                            At<u64>(loc8, 0x50) = 0;
                            u64 r4 = BoundProgram(loc8 + 0x170, a1, v12, loc8 + 0x10, 0xFFFFFFFF);
                            u64 v15 = At<u64>(loc8, 0x178);
                            u64 m10;
                            if (v15 == 0) {
                                m10 = r4;
                            } else {
                                u8* t3 = (u8*)((u64)(v14 + ((u64)v13 << 4)));
                                u64 t4 = At<u64>(v2, 0x60) + (u64)(u32)At<u8>(t3, 0x2) * (u64)(u32)0x60u;
                                InitListPairB7E0B8(loc8 + 0x10, t4, 0);
                                u32 v18 = At<u8>(t3, 0x3);
                                u8* t5 = (u8*)((u64)(At<u64>(v2, 0x70) + (u64)(u32)v18 * (u64)(u32)0x28u));
                                At<u64>(loc8, 0) = At<u64>(t5, 0x8);
                                At<u32>(loc8, 0x8) = At<u32>(t5, 0x18);
                                At<u32>(loc8, 0xC) = At<u32>(t5, 0x20);
                                u32 v23 = At<u32>(t3, 0x4);
                                Fn_710001E270(a1, loc8 + 0x10, loc8, 3, 0, (u64)v23, (u64)At<u32>(t3, 0x8));
                                u64 v25 = At<u64>(loc8, 0x178);
                                u64 m4;
                                if (v25 == 0) {
                                    m4 = v25;
                                } else {
                                    u64 v27 = At<u64>(loc8, 0x170);
                                    u64 v28 = (u64)VtableEntry(v25, 0x58);
                                    u64 r7 = ((u64 (*)(u64, u64, void*))v28)(v25, v27, loc8 + 0x180);
                                    m4 = r7;
                                }
                                m10 = m4;
                            }
                            u64 t6 = l1 - 2;
                            if (l1 == 2) {
                                m18 = m10;
                                break;
                            }
                            l0 = (u64)l0 + 0x2;
                            l1 = t6;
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
