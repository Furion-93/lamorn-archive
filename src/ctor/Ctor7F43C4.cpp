// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
f32 Fn_71007F4550(u64) __asm__("Fn_71007F4550");
u64 Free(u64) __asm__("_Z4FreePv");
u64 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj7F43C4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71007F43C4(Obj7F43C4* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71007F43C4");

// 0x71007F43C4
u64 Fn_71007F43C4(Obj7F43C4* self, u64 a1, u64 a2, f32 f0) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 l2 = a1;  // cold
        for (;;) {  // cold
            Fn_71007F4550(l2);
            if ((u8*)((u64)l2 + 0x98) != (u8*)a2) {
                l2 = (u64)((u64)l2 + 0x98);
                continue;
            }
            break;
        }
        u64 v0 = self->mUnk08;  // cold
        u64 t0 = (u64)((u64)a1 - v0);  // cold
        u64 t1 = (u64)((s64)t0 >> 3);  // cold
        u64 t2 = (u64)(t1 * 0x86BCA1AF286BCA1Bull);  // cold
        u64 v1 = (u64)(s32)self->mUnk00;  // cold
        u8* t3 = (u8*)((u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x98u));  // cold
        u64 m52;  // cold
        if (t3 == (u8*)a2) {  // cold
            m52 = t2;
        } else {  // cold
            u8* l4 = (u8*)a2;  // count 400
            u64 l5 = t2;  // count 400
            for (;;) {  // count 400
                u64 t4 = (u64)(v0 + l5 * 0x98ull);
                At<u64>(t4, 0) = At<u64>(l4, 0);
                u64 t5 = (u64)(t4 + 0x30ull);
                At<u64>(t4, 0x8) = At<u64>(l4, 0x8);
                At<u64>(t4, 0x10) = At<u64>(l4, 0x10);
                At<void*>(l4, 0) = Vtable_71013BF994;
                At<u64>(l4, 0x8) = 0;
                At<u64>(l4, 0x10) = 0;
                At<u64>(t4, 0x18) = At<u64>(l4, 0x18);
                At<u64>(t4, 0x20) = At<u64>(l4, 0x20);
                At<u64>(t4, 0x28) = At<u64>(l4, 0x28);
                At<void*>(l4, 0x18) = Vtable_71013BF994;
                At<u64>(l4, 0x20) = 0;
                At<u64>(l4, 0x28) = 0;
                RawMemcpy(t5, l4 + 0x30, 0x62);
                u8* v8 = At<u8*>(l4, 0x20);
                if (v8 != 0) {
                    u32 m8;  // warm 300
                    u32 t6 = __atomic_fetch_sub((u32*)(v8 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 300
                    m8 = (u32)(t6 != 1);  // warm 300
                    if (!(m8 != 0)) {
                        Free(At<u64>(l4, 0x20));
                    }
                }
                u8* v10 = At<u8*>(l4, 0x8);
                if (v10 != 0) {
                    u32 m23;  // warm 300
                    u32 t10 = __atomic_fetch_sub((u32*)(v10 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 300
                    m23 = (u32)(t10 != 1);  // warm 300
                    if (!(m23 != 0)) {  // warm 300
                        Free(At<u64>(l4, 0x8));
                    }
                }
                u64 v12 = self->mUnk08;
                u64 v13 = (u64)(s32)self->mUnk00;
                u8* t14 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x98u));
                if ((u8*)(l4 + 0x98) != t14) {
                    l4 = l4 + 0x98;
                    l5 = (u64)((u64)l5 + 0x1);
                    continue;
                }
                break;
            }
            m52 = (u64)((u64)l5 + 0x1);  // count 400
        }
        self->mUnk00 = (u32)m52;  // cold
    }
    return a1;
}
