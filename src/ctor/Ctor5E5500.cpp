// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
bool Fn_71004BE8F4(void*) __asm__("Fn_71004BE8F4");
u64 AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj5E5500 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u32 Fn_71005E5500(Obj5E5500* self) __asm__("Fn_71005E5500");

// 0x71005E5500
[[gnu::cold]] u32 Fn_71005E5500(Obj5E5500* self) {
    bool r0 = Fn_71004BE8F4(self);
    if (r0) {
        u32 v1 = At<u32>(self->mUnk48, 0x30);
        u32 t0 = v1 + 0x1Fu;
        u32 t1 = (s32)t0 >> 5;
        u64 t2 = ((u64)((s64)((u64)t1 << 32) >> 32) << 2);
        u64 t4 = (u64)(s32)((u32)t2 + v1 * 0x30u);
        u8* r1 = (u8*)(AllocTagged(t4, 0, 1, 8, kAllocTag, G_710139F555));
        u8* v2 = (u8*)(self->mUnk60);
        if ((u64)v2 != (u64)r1) {
            self->mUnk60 = (u64)r1;
            if ((u64)v2 != 0) {
                HeapFree((void*)v2);
            }
        }
        self->mUnk68 = (u64)(r1 + t2);
        if (!((s32)t0 < (s32)0x20u)) {
            u32 t11 = (u32)(((s32)t1 > (s32)1) ? t1 : 0 + 1);
            u64 t12 = (u64)(((u64)t11 & 0xFFFFFFFF) << 2);
            u64 l0 = 0;
            for (;;) {
                u8* t13 = (u8*)(((u64)((u8*)((u64)((u8*)self->mUnk60)) + (u64)(l0))));
                At<u32>(t13, 0) = 0;
                if (t12 != ((u64)l0 + 0x4)) {
                    l0 = ((u64)l0 + 0x4);
                    continue;
                }
                break;
            }
        }
    }
    return r0;
}
