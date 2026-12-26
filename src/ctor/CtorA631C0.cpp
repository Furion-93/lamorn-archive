// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100A631C0(u64, void*, void*) __asm__("Fn_7100A631C0");
u64 Fn_7100A632F0(u64, void*, void*) __asm__("Fn_7100A632F0");
void Fn_7100A63DB0(u64, u64, void*, void*) __asm__("Fn_7100A63DB0");

struct ObjA631C0;

void InitA631C0(ObjA631C0* self, u8* a1, u8* a2, f32 f0);

// 0x7100A631C0
void InitA631C0(ObjA631C0* self, u8* a1, u8* a2, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 < (s64)8) {
        return;
    }
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = (u64)self;
    u64 l3 = t0;
    for (;;) {
        if (l3 <= 0x53ull) {
            Fn_7100A632F0(l2, a1, a2);
            return;
        }
        u64 t2 = (u64)(l2 + ((l3 >> 3) << 2));
        Fn_7100A63DB0(l2, t2, (u8*)a1 - 4, a2);
        u64 v0 = (u64)(s32)At<u32>((void*)t2, 0);
        void* m10;
        u64 l4 = (u64)(u8*)a1 - 8;
        u64 l5 = l2;
        for (;;) {
            u64 v2 = At<u64>(At<u8*>(a2, 0), 0xAA0);
            u8* t3 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x8Cu));
            u32 v3 = At<u32>(t3, 0x84);
            u64 m0;
            u64 l6 = l5;
            u64 l7 = l5;
            for (;;) {
                u64 v4 = (u64)(s32)At<u32>((void*)l7, 0x4);
                u8* t4 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu));
                if ((s32)At<u32>(t4, 0x84) < (s32)v3) {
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
                u8* t5 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x8Cu));
                if ((s32)v3 < (s32)At<u32>(t5, 0x84)) {
                    l8 = (u64)(u8*)l8 - 4;
                    continue;
                }
                m3 = v6;
                break;
            }
            if ((u64)((u8*)l7 + 0x4) >= (u64)((u8*)l8 - 4)) {
                m10 = (u8*)l6 + 0x4;
                break;
            }
            At<u32>((void*)l7, 0x4) = (u32)m3;
            At<u32>((void*)l8, -4) = (u32)m0;
            l4 = (u64)(u8*)l8 - 8;
            l5 = (u64)(u8*)l7 + 0x4;
        }
        f32 r2 = Fn_7100A631C0(l2, m10, a2);
        u64 t6 = (u64)((u64)a1 - (u64)m10);
        if ((s64)t6 > (s64)7) {
            l0 = r2;
            l1 = 0;
            l2 = (u64)m10;
            l3 = t6;
            continue;
        }
        return;
    }
}
