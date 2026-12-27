// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
u64 SendStateWithArgs(void*, u64, u64, void*,
                      void*) __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj867970 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

struct Arg3_867970 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_7100867970(Obj867970* self, u64 a1, u8* a2, Arg3_867970* a3) __asm__("Fn_7100867970");

// 0x7100867970
void Fn_7100867970(Obj867970* self, u64 a1, u8* a2, Arg3_867970* a3) {
    alignas(16) u8 frame[0x10];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        u64 r0 = AllocTagged(0x20, kAllocTag, 0);
        At<u32>((void*)r0, 0x8) = 1;
        At<void*>((void*)r0, 0) = Vtable_71017BE2D8;
        At<void*>((void*)r0, 0x10) = gEventVtE_CF;
        At<u32>((void*)r0, 0x18) = 0;
        At<f32>((void*)r0, 0x18) = At<f32>((u8*)self->mUnk30, 0x28);
        u8* v3 = (u8*)self->mUnk30;
        u64 v4 = (u64)(s32)At<u32>(v3, 0x18);
        if ((u32)v4 != 0) {
            u64 v5 = At<u64>(v3, 0x20);
            u64 t1 = (u64)(v4 + (v4 << 1));
            u32 v6 = a3->mUnk08;
            u8* l1 = (u8*)(v5);
            u8* e0 = (u8*)((u64)(l1 + (t1 << 3)));
            for (;;) {
                if (At<u32>(l1, 0) != v6) {
                    if (l1 + 0x18 != e0) {  // warm 10
                        l1 = l1 + 0x18;  // cold
                        continue;
                    }  // warm 10
                    break;
                }
                At<f32>((void*)r0, 0x18) = At<f32>(l1, 0x14);
                break;
            }
        }
        At<void*>(frame, 0) = (u8*)r0 + 0x10;
        At<u64>(frame, 0x8) = r0;
        u8* arg = (u8*)a2 + 0x8;
        asm volatile("" : : "r"(arg));
        __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
        SendStateWithArgs(self, 0x2399032, a1, arg, (frame + 0));
        u8* v9 = At<u8*>(frame, 0x8);
        u64 m11;
        u32 t9 = __atomic_sub_fetch((u32*)(v9 + 0x8), 1, __ATOMIC_ACQ_REL);
        m11 = t9;
        if ((s32)m11 <= 0) {
            u64 v10 = At<u64>(frame, 0x8);  // cold
            u8* v11 = At<u8*>((void*)v10, 0);  // cold
            ((u64 (*)(u64))At<u64>(v11, 0x8))(v10);  // cold
        }
        u32 m18;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
        m18 = t13;
        if ((s32)m18 <= 0) {
            ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // warm 1
        }
    }
}
