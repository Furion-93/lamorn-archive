// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C7000[] __asm__("g_71017C7000");
extern u8 Vtable_71017C7030[] __asm__("g_71017C7030");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7728[] __asm__("g_71017F7728");
extern u8 gBoxMidVtbl[] __asm__("g_71017F77B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018D3BEC[] __asm__("g_71018D3BEC") __attribute__((aligned(4)));
void Fn_710011B5A4(u64, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_71001A5414(void*, void*) __asm__("Fn_71001A5414");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void Fn_710033B5A0(void*, u64, void*, u64) __asm__("Fn_710033B5A0");
void Fn_710033BB38(u64, u64) __asm__("Fn_710033BB38");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void ReserveHeapShared37A6D8(void*,
                             u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
Pair2 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj33B150 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0xD8];
    u8 mUnk178;  // 0x178
    u8 mPad179[0x3];
    u8 mUnk17C;  // 0x17C
};

void Init33B150(Obj33B150* self, u8* a1);

// 0x710033B150
void Init33B150(Obj33B150* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    RemoveRegistryEntry(At<u8*>((u8*)self->mUnk20, 0x90) + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (v2 != 0) {
        ((void (*)(u64, void*, u32))(At<u64>(At<u8*>((void*)v2, 0), 0x10)))(v2, (u8*)self + 0x40, 0);
    }
    if (((u32)self->mUnk17C) == 0) {
        Pair2 p2 = AllocTagged(0x48, kAllocTag, 0);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        At<u32>((void*)r2, 0x8) = 1;
        At<void*>((void*)r2, 0) = Vtable_71017C7000;
        At<u8>((void*)r2, 0x14) = 0;
        At<u32>((void*)r2, 0x10) = 0;
        At<u32>((void*)r2, 0x18) = 0;
        At<void*>((void*)r2, 0x40) = (u8*)r2 + 0x20;
        At<u64>((void*)r2, 0x30) = 0;
        At<u64>((void*)r2, 0x38) = 0;
        u64 v6 = self->mUnk90;
        u64 v7 = (u64)Got_7101822E08;
        u64 m14;
        if (v6 == (u64)((u64)r2 + 0x10)) {
            m14 = r2;
        } else {
            ReleaseRefAtCold((u8*)self + 0x98);
            At<void*>(self, 0x90) = (u8*)r2 + 0x10;
            self->mUnk98 = r2;
            ADD_REF_COUNT(v7);
            m14 = v7;
        }
        ReleaseRefCold((void*)m14);
        u8* v14 = (u8*)self->mUnk30;
        if (((u32)At<u8>(v14, 0x78)) == 0) {
            u64 v16 = self->mUnk20;
            u32 v17 = (u32)self->mUnk178;
            void* m21;
            if (v17 != 0) {
                m21 = (u8*)self + 0x16C;  // warm 2
            } else {
                m21 = At<u8*>((void*)v16, 0x38) + 0x30;
            }
            Fn_710033B5A0(v14 + 0x20, v16, m21, self->mUnk90);
        } else {
            u8* v20 = (u8*)self->mUnk90;
            At<u64>(frame, 0) = 0;
            At<u32>(frame, 0x8) = 0;
            f32 v21 = At<f32>(v14, 0x4C);
            u32 v22 = At<u32>(v20, 0x8);
            At<u32>(v20, 0) = 0;
            if ((s32)v22 >= (s32)1) {
                u64 l2 = 0;  // warm 3
                for (;;) {  // warm 3
                    u8* t12 = (u8*)((u64)((u64)((u64)v20 + 0x10) + (l2 << 4)));  // warm 3
                    if ((s32)DROP_REF_COUNT(At<u64>(t12, 0x8)) <= 0) {  // warm 3
                        u64 v24 = At<u64>(t12, 0x8);  // warm 3
                        ((void (*)(u64))(At<u64>(At<u8*>((void*)v24, 0), 0x8)))(v24);  // warm 3
                    }
                    u64 v27 = (u64)(s32)At<u32>(v20, 0x8);  // warm 5
                    if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v27) {  // warm 5
                        break;
                    } else {
                        l2 = (u64)((u64)l2 + 0x1);  // warm 6
                        continue;
                    }
                }
            }
            u64 v28 = (u64)(s32)At<u32>(v20, 0x20);
            At<u32>(v20, 0x8) = 0;
            if ((u32)v28 != 0) {
                u64 v29 = At<u64>(v20, 0x28);
                u64 t17 = (u64)(v29 + (v28 << 4));
                u64 l5 = v29;
                for (;;) {
                    ReleaseRefAtCold((u8*)l5 + 0x8);
                    if ((u64)l5 + 0x10 != t17) {
                        l5 = (u64)((u64)l5 + 0x10);
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u32>(v20, 0x20) = 0;
            Fn_710033BB38(self->mUnk90, 1);
            u64 v35 = self->mUnk90;
            u64 r9 = ((u64 (*)(u64, void*, u64))AllocTagged)(0x38, kAllocTag, 0);
            At<u32>((void*)r9, 0x8) = 1;
            At<void*>((void*)r9, 0) = Vtable_71017C7030;
            ADD_REF_COUNT(v7);
            At<u64>((void*)r9, 0x20) = v7;
            At<void*>((void*)r9, 0x10) = G_71017E3790;
            At<u64>((void*)r9, 0x18) = 0;
            ADD_REF_COUNT(v7);
            At<void*>((void*)r9, 0x10) = gBoxMidVtbl;
            ReleaseRefWarm1((void*)v7);
            At<f32>((void*)r9, 0x34) = v21;
            At<void*>((void*)r9, 0x10) = G_71017F7728;
            At<u64>((void*)r9, 0x28) = At<u64>(frame, 0);
            At<u32>((void*)r9, 0x30) = At<u32>(frame, 0x8);
            u8* v40 = (u8*)((u64)(s32)At<u32>((void*)v35, 0));
            Fn_710011B5A4(v35, v40 + 0x1);
            if (((u32)At<u8>((void*)v35, 0x4)) != 0) {
                u32 v42 = At<u32>((void*)v35, 0x20);  // warm 10
                u32 v43 = At<u32>((void*)v35, 0x24);  // warm 10
                u32 m58;  // warm 10
                u64 m57;  // warm 10
                if ((s32)v42 >= (s32)v43) {  // warm 10
                    u32 t34 = (u32)(v43 << 1);  // warm 10
                    At<void*>(frame, 0x18) = (u8*)r9 + 0x10;  // warm 10
                    u32 t35 = (u32)((v43 == 0) ? 4 : t34);  // warm 10
                    u64 t36 = (u64)(s32)t35;  // warm 10
                    ReserveHeapShared37A6D8((u8*)v35 + 0x20, t36);  // warm 10
                    u64 v45 = At<u64>(frame, 0x18);  // warm 10
                    m58 = At<u32>((void*)v35, 0x20);  // warm 10
                    m57 = v45;  // warm 10
                } else {
                    m58 = v42;
                    m57 = (u64)((u64)r9 + 0x10);
                }
                u64 v46 = At<u64>((void*)v35, 0x28);  // warm 12
                u32 t37 = (u32)(m58 + 1);  // warm 12
                At<u32>((void*)v35, 0x20) = t37;  // warm 12
                u8* t38 = (u8*)((u64)(v46 + ((u64)(s32)m58 << 4)));  // warm 12
                At<u64>(t38, 0) = m57;  // warm 12
                At<u64>(t38, 0x8) = r9;  // warm 12
                ADD_REF_COUNT(v7);  // warm 12
                At<u64>((void*)v35, 0x30) = At<u64>((void*)v35, 0x28);  // warm 12
            } else {
                u64 v48 = (u64)(s32)At<u32>((void*)v35, 0x8);
                u8* t43 = (u8*)((u64)((u64)((u64)v35 + 0x8) + (v48 << 4)));
                At<void*>(t43, 0x8) = (u8*)r9 + 0x10;
                At<u64>(t43, 0x10) = r9;
                ADD_REF_COUNT(v7);
                u32 t48 = (u32)(At<u32>((void*)v35, 0x8) + 1);
                At<u32>((void*)v35, 0x8) = t48;
            }
            u32 t49 = (u32)(At<u32>((void*)v35, 0) + 1);
            At<u32>((void*)v35, 0) = t49;
            ReleaseRefCold((void*)v7);
        }
    }
    u32 t54 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t54 == 0xD8u) {
        Fn_71001A5414(self, a1);
    }
    FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)At<u32>(G_71018D3BEC, 0));
}
