// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B54E0[] __asm__("g_71017B54E0");
extern u8 Vtable_71017B5540[] __asm__("g_71017B5540");
extern u8 G_71017B5570[] __asm__("g_71017B5570");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101826EA0[] __asm__("g_7101826EA0") __attribute__((aligned(8)));
extern u8 G_7101826EA8[] __asm__("g_7101826EA8") __attribute__((aligned(8)));
extern u8 G_7101875EC0[] __asm__("g_7101875EC0") __attribute__((aligned(8)));
extern u8 G_7101875EC8[] __asm__("g_7101875EC8") __attribute__((aligned(8)));
extern u8 G_7101875ED8[] __asm__("g_7101875ED8") __attribute__((aligned(8)));
extern u8 G_7101875EDC[] __asm__("g_7101875EDC") __attribute__((aligned(4)));
extern u8 G_7101875EE0[] __asm__("g_7101875EE0") __attribute__((aligned(8)));
void Fn_710029486C(void*) __asm__("Fn_710029486C");
void FreeList9FFD28_Grow(void*, u32) __asm__("_ZN14FreeList9FFD284GrowEj");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjE6D930;

struct RetE6D930 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetE6D930 Fn_7100E6D930(ObjE6D930* self, u32 a1) __asm__("Fn_7100E6D930");

// 0x7100E6D930
RetE6D930 Fn_7100E6D930(ObjE6D930* self, u32 a1) {
    alignas(8) u8 loc18[0x8];
    RetE6D930 ret;
    u64 v0 = At<u64>(G_7101875EC8, 0);
    u32 v1 = At<u32>(G_7101875ED8, 0);
    u32 v2 = At<u32>(G_7101875EDC, 0);
    if (((v0 != 0) ? v1 >= (u32)(u64)self : 0) ? v2 >= (u32)a1 : 0) {
        u32 v3 = At<u32>(G_7101875EE0, 0);  // cold
        u64 r0 = AllocTagged(0xB8, kAllocTag, 0);  // cold
        u64 v4 = At<u64>(G_7101875EC8, 0);  // cold
        u64 v5 = At<u64>(G_7101875EC8, 0x8);  // cold
        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        At<u64>((void*)r0, 0x10) = v5;  // cold
        At<void*>((void*)r0, 0) = Vtable_71017B54E0;  // cold
        At<u64>((void*)r0, 0x8) = v4;  // cold
        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        RawMemset((u8*)r0 + 0x18, 0, 0x90);  // cold
        u64 v6 = At<u64>((void*)r0, 0x8);  // cold
        At<u32>((void*)r0, 0xA8) = v3;  // cold
        At<u32>((void*)r0, 0xAC) = 0;  // cold
        At<u32>((void*)r0, 0xAF) = 0;  // cold
        u64 v8 = (u64)VtableEntry(v6, 0x10);  // cold
        u64 r2 = ((u64 (*)(u64, u64))v8)(v6, 1);  // cold
        if (r2 != 0) {  // cold
            u32 v9 = At<u32>((void*)r0, 0xAC);  // cold
            u32 t8 = (u32)(v9 + 1);  // cold
            At<u32>((void*)r0, 0xAC) = t8;  // cold
            u64 v10 = At<u64>((void*)r0, 0x20);  // cold
            At<u64>((void*)r2, 0) = v10;  // cold
            if (v10 != 0) {  // cold
                At<u64>((void*)v10, 0x8) = r2;  // cold
            }
            At<u64>((void*)r2, 0x8) = 0;  // cold
            At<void*>((void*)r0, 0x28) = At<u8*>((void*)r0, 0x28) + 0x1;  // cold
            u64 v12 = At<u64>((void*)r0, 0x18);  // cold
            if (v12 == 0) {  // cold
                At<u64>((void*)r0, 0x18) = r2;  // cold
            }
            u64 v13 = At<u64>((void*)r0, 0x20);  // cold
            if (v13 == v10) {  // cold
                At<u64>((void*)r0, 0x20) = r2;  // cold
            }
        }
        At<u64>(loc18, 0) = r0;  // cold
        u32 m4;  // cold
        u32 t10 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        m4 = t10;  // cold
        if (!((s32)m4 > 0)) {  // cold
            u8* v14 = At<u8*>((void*)v5, 0);  // cold
            ((void (*)(u64))At<u64>(v14, 0x8))(v5);  // cold
        }
        u64 v16 = At<u64>(loc18, 0);  // cold
        At<u64>(loc18, 0) = 0;  // cold
        ret.mUnk00 = v16;  // cold
        Fn_710029486C((loc18 + 0));  // cold
        return ret;  // cold
    }
    u64 r5 = AllocTagged(0x48, kAllocTag, 0);
    At<u64>((void*)r5, 0x20) = 0xC8;
    At<u64>((void*)r5, 0x28) = 0;
    At<void*>((void*)r5, 0) = Vtable_71017B5540;
    u64 v17 = At<u64>(G_7101875EC0, 0);
    At<u32>((void*)r5, 0x8) = 1;
    At<void*>((void*)r5, 0x10) = G_71017B5570;
    At<u64>((void*)r5, 0x18) = 8;
    u64 v18 = At<u64>(G_7101826EA0, 0);
    u64 v19 = At<u64>(G_7101826EA8, 0);
    At<u64>((void*)r5, 0x30) = v18;
    At<u64>((void*)r5, 0x38) = v19;
    FreeList9FFD28_Grow((u8*)r5 + 0x18, 0);
    At<u64>((void*)r5, 0x40) = 0;
    u64 r7 = ((u64 (*)(u64, u64))v17)((u64)(u32)(u64)self, (u64)(u32)a1);
    u64 v20 = At<u64>((void*)r5, 0x40);
    if (v20 != r7) {
        At<u64>((void*)r5, 0x40) = r7;
        if (v20 != 0) {
            u8* v21 = At<u8*>((void*)v20, 0);
            u64 v22 = At<u64>(v21, 0x8);
            ((void (*)(u64))v22)(v20);
        }
    }
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m27;
    u32 t18 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    m27 = t18;
    if (!((s32)m27 > 0)) {
        u64 v24 = (u64)VtableEntry(kEmptyOwner, 0x8);
        ((void (*)(void*))v24)(kEmptyOwner);
    }
    u64 r10 = AllocTagged(0xB8, kAllocTag, 0);
    __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u64>((void*)r10, 0x10) = r5;
    At<void*>((void*)r10, 0) = Vtable_71017B54E0;
    At<void*>((void*)r10, 0x8) = (u8*)r5 + 0x10;
    __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 1, __ATOMIC_ACQ_REL);
    RawMemset((u8*)r10 + 0x18, 0, 0x9B);
    u64 v25 = At<u64>((void*)r10, 0x8);
    u8* v26 = At<u8*>((void*)v25, 0);
    u64 r12 = ((u64 (*)(u64, u64))At<u64>(v26, 0x10))(v25, 1);
    if (r12 != 0) {
        u32 v28 = At<u32>((void*)r10, 0xAC);
        u32 t29 = (u32)(v28 + 1);
        At<u32>((void*)r10, 0xAC) = t29;
        u64 v29 = At<u64>((void*)r10, 0x20);
        At<u64>((void*)r12, 0) = v29;
        if (v29 != 0) {
            At<u64>((void*)v29, 0x8) = r12;
        }
        At<u64>((void*)r12, 0x8) = 0;
        u8* v30 = At<u8*>((void*)r10, 0x28);
        At<void*>((void*)r10, 0x28) = v30 + 0x1;
        if (At<u64>((void*)r10, 0x18) == 0) {
            At<u64>((void*)r10, 0x18) = r12;
        }
        u64 v32 = At<u64>((void*)r10, 0x20);
        if (v32 == v29) {
            At<u64>((void*)r10, 0x20) = r12;
        }
    }
    At<u64>(loc18, 0) = r10;
    u32 m38;
    u32 t31 = __atomic_sub_fetch((u32*)((u8*)r5 + 0x8), 1, __ATOMIC_ACQ_REL);
    m38 = t31;
    if (!((s32)m38 > 0)) {
        u8* v33 = At<u8*>((void*)r5, 0);
        u64 v34 = At<u64>(v33, 0x8);
        ((void (*)(u64))v34)(r5);
    }
    u64 v35 = At<u64>(loc18, 0);
    At<u64>(loc18, 0) = 0;
    ret.mUnk00 = v35;
    Fn_710029486C((loc18 + 0));
    u32 m46;
    u32 t35 = __atomic_sub_fetch((u32*)((u8*)r5 + 0x8), 1, __ATOMIC_ACQ_REL);
    m46 = t35;
    if ((s32)m46 > 0) {
        return ret;  // cold
    }
    u8* v36 = At<u8*>((void*)r5, 0);
    u64 v37 = At<u64>(v36, 0x8);
    ((void (*)(u64, u64))v37)(r5, v37);
    return ret;
}
