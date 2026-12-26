// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100A77760(u64, u64, void*) __asm__("Fn_7100A77760");
u64 Fn_7100A778A0(u64, void*, void*) __asm__("Fn_7100A778A0");
void Fn_7100A77AB0(u64, u64, void*, void*) __asm__("Fn_7100A77AB0");

struct ObjA77760;

struct Arg2_A77760 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100A77760(ObjA77760* self, u8* a1, Arg2_A77760* a2, f32 f0) __asm__("Fn_7100A77760");

// 0x7100A77760
u64 Fn_7100A77760(ObjA77760* self, u8* a1, Arg2_A77760* a2, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 >= (s64)8) {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x53ull) {
                return Fn_7100A778A0(l2, a1, a2);
            }
            u64 t2 = (u64)(l2 + ((l3 >> 3) << 2));
            Fn_7100A77AB0(l2, t2, (u8*)a1 - 4, a2);
            u64 v0 = (u64)(s32)At<u32>((void*)t2, 0);
            u64 m9;
            u64 l4 = (u64)(u8*)a1 - 8;
            u64 l5 = l2;
            for (;;) {
                u64 v2 = At<u64>((u8*)a2->mUnk00, 0xAA0);
                u8* t3 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x8Cu));
                u32 v3 = At<u32>(t3, 0x74);
                u32 m0;
                u64 l6 = (u64)(u8*)l5 + 0x4;
                u64 l7 = (u64)(u8*)l5 + 0x4;
                for (;;) {
                    u32 v4 = At<u32>((void*)l6, 0);
                    if (((v3 >> 1) & 1) == 0) {
                        m0 = v4;
                        break;
                    }
                    u64 t4 = (u64)(s32)v4;
                    u8* t5 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x8Cu));
                    if (((((u32)At<u8>(t5, 0x74)) >> 1) & 1) == 0) {
                        l6 = (u64)(u8*)l6 + 0x4;
                        l7 = (u64)(u8*)l7 + 0x4;
                        continue;
                    }
                    m0 = v4;
                    break;
                }
                u64 m3;
                u64 l8 = (u64)(u8*)l4 + 0x4;
                for (;;) {
                    u64 v6 = (u64)(s32)At<u32>((void*)l8, -4);
                    if (((v3 >> 1) & 1) != 0) {
                        m3 = v6;
                        break;
                    }
                    u8* t6 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x8Cu));
                    if (((At<u32>(t6, 0x74) >> 1) & 1) != 0) {
                        l8 = (u64)(u8*)l8 - 4;
                        continue;
                    }
                    m3 = v6;
                    break;
                }
                if (l6 >= (u64)((u8*)l8 - 4)) {
                    m9 = l7;
                    break;
                }
                At<u32>((void*)l6, 0) = (u32)m3;
                At<u32>((void*)l8, -4) = m0;
                l4 = (u64)(u8*)l8 - 8;
                l5 = l6;
            }
            f32 r2 = Fn_7100A77760(l2, m9, a2);
            u64 t7 = (u64)((u64)a1 - m9);
            if ((s64)t7 <= (s64)7) {
                return 0;
            }
            l0 = r2;
            l1 = 0;
            l2 = m9;
            l3 = t7;
        }
    } else {
        return (u64)self;
    }
}
