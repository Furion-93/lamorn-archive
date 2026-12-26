// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B2170[] __asm__("g_71017B2170");
extern u8 G_71017B7098[] __asm__("g_71017B7098");
extern u8 Vtable_71017B7128[] __asm__("g_71017B7128");
extern u8 G_71017B71D8[] __asm__("g_71017B71D8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void NotifyListeners(void*, void*, u64) __asm__("Fn_7100BB4900");
void EventQueue_PushBack(u64, void*) __asm__("_ZN10EventQueue8PushBackERK5Event");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj11F2F34 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
};

u64 Init11F2F34(Obj11F2F34* self, u8* a1, u64 a2);

// 0x71011F2F34
u64 Init11F2F34(Obj11F2F34* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    u64 r0 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0x50))(self);
    u8* v2 = (u8*)self->mUnk38;
    u64 m64;
    if (v2 == 0) {
        m64 = r0;
    } else {
        u8* t0 = (u8*)((u64)(At<u8*>(At<u8*>(v2, 0x10), 0x8)) + 0x7F5D0ull);
        u8* v5 = At<u8*>(t0, 0);
        u32 v6 = self->mUnk50;
        u32 v7 = At<u32>(v5, 0x160);
        u64 m54;
        if ((v7 == 0) ? (s32)v6 < (s32)1 : 0) {
            m54 = r0;
        } else {
            NotifyListeners(self, a1, a2);
            u32 v8 = self->mUnk50;
            u32 v9 = self->mUnk54;
            u32 t1 = (u32)(((s32)v8 > (s32)1) ? v8 : 0 + 1);
            u32 t2 = (u32)(t1 - 1);
            self->mUnk50 = t2;
            u32 t3 = (u32)(v9 - 1);
            if ((s32)v9 < (s32)1) {
                f32 v10 = At<f32>(a1, 0x8);
                u32 v11 = At<u32>(a1, 0x10);
                u64 r2 = AllocTagged(0x28, kAllocTag, 0);
                At<f32>((void*)r2, 0x18) = v10;
                At<void*>((void*)r2, 0) = Vtable_71017B2170;
                At<u32>((void*)r2, 0x8) = 1;
                At<void*>((void*)r2, 0x10) = G_71017B7098;
                At<u32>((void*)r2, 0x1C) = 1;
                At<u32>((void*)r2, 0x20) = v11;
                __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                u32 m3;
                u32 t9 = __atomic_sub_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                m3 = t9;
                if ((s32)m3 <= 0) {
                    ((void (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
                }
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m8;
                u32 t17 = __atomic_sub_fetch((u32*)((u8*)r2 + 0x8), 1, __ATOMIC_ACQ_REL);
                m8 = t17;
                if ((s32)m8 <= 0) {
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)r2, 0), 0x8)))(r2);  // cold
                }
                u64 r5 = AllocTagged(0x30, kAllocTag, 0);
                At<u64>((void*)r5, 0x28) = r2;
                At<u32>((void*)r5, 0x8) = 1;
                At<void*>((void*)r5, 0) = Vtable_71017B7128;
                At<u64>((void*)r5, 0x18) = 0x900000001;
                At<void*>((void*)r5, 0x20) = (u8*)r2 + 0x10;
                At<void*>((void*)r5, 0x10) = G_71017B71D8;
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 1, __ATOMIC_ACQ_REL);
                __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                u32 m16;
                u32 t29 = __atomic_sub_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                m16 = t29;
                u64 m18;
                if ((s32)m16 <= 0) {
                    u8* v16 = At<u8*>(kEmptyOwner, 0);  // cold
                    At<u64>(loc0, 0) = r5;  // cold
                    ((void (*)(void*))At<u64>(v16, 0x8))(kEmptyOwner);  // cold
                    m18 = At<u64>(loc0, 0);  // cold
                } else {
                    m18 = r5;
                }
                At<u64>(loc8, 0x10) = m18;
                At<u64>(loc8, 0) = 0x400000000;
                At<void*>(loc8, 0x8) = (u8*)r5 + 0x10;
                __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m25;
                u32 t37 = __atomic_sub_fetch((u32*)((u8*)r5 + 0x8), 1, __ATOMIC_ACQ_REL);
                m25 = t37;
                if ((s32)m25 <= 0) {
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)m18, 0), 0x8)))(m18);  // cold
                }
                EventQueue_PushBack(a2, (loc8 + 0));
                u8* v21 = At<u8*>(loc8, 0x10);
                u32 m29;
                u32 t41 = __atomic_sub_fetch((u32*)(v21 + 0x8), 1, __ATOMIC_ACQ_REL);
                m29 = t41;
                if ((s32)m29 <= 0) {
                    u64 v22 = At<u64>(loc8, 0x10);  // cold
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v22, 0), 0x8)))(v22);  // cold
                }
                u32 m36;
                u32 t45 = __atomic_sub_fetch((u32*)((u8*)r2 + 0x8), 1, __ATOMIC_ACQ_REL);
                m36 = t45;
                if ((s32)m36 <= 0) {
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)r2, 0), 0x8)))(r2);  // warm 1
                }
            } else {
                self->mUnk54 = t3;
            }
            m54 = 0;
        }
        if (self->mUnk60 != 0) {
            u32 v28 = self->mUnk58;
            if (v28 == 0) {
                u32 v29 = self->mUnk5C;
                u32 t48 = (u32)(v29 + 1);
                self->mUnk5C = t48;
                u32 v30 = At<u32>(v5, 0x160);
                if (!(((v30 >> 1) & 1) != 0)) {
                    u32 t49 = (u32)(v30 | 2);
                    At<u32>(v5, 0x160) = t49;
                }
            } else {
                u32 t50 = (u32)(v28 - 1);
                self->mUnk58 = t50;
                u32 t51 = (u32)(At<u32>(v5, 0x160) & 0xFFFFFFFDu);
                At<u32>(v5, 0x160) = t51;
            }
        }
        m64 = m54;
    }
    return m64;
}
