// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100E461E0(u64, void*) __asm__("Fn_7100E461E0");
u64 Fn_7100E46330(u64, void*) __asm__("Fn_7100E46330");
void InitE46430(u64, u64, void*) __asm__("_Z10InitE46430P9ObjE46430PhS1_");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE461E0;

u64 Fn_7100E461E0(ObjE461E0* self, u8* a1, f32 f0) __asm__("Fn_7100E461E0");

// 0x7100E461E0
u64 Fn_7100E461E0(ObjE461E0* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0x9C];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 >= (s64)0x78ull) {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x4EBull) {
                return Fn_7100E46330(l2, a1);
            }
            u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0x8888888888888889ull) >> 64);
            u64 t3 = l2 + (t1 >> 6) * 0x3Cull;
            InitE46430(l2, t3, (u8*)a1 - 0x3C);
            u64 v0 = At<u64>((void*)t3, 0x1C);
            void* m3;
            u64 l4 = l2;
            u64 l5 = (u64)(u8*)a1 - 0x78;
            for (;;) {
                u64 l6 = l4;
                u64 l7 = l4;
                for (;;) {
                    u64 v1 = At<u64>((void*)l6, 0x58);
                    if (v1 < v0) {
                        u64 nl6 = (u64)(u8*)l6 + 0x3C;
                        u64 nl7 = (u64)(u8*)l7 + 0x3C;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                    break;
                }
                u64 l8 = (u64)(u8*)l5 + 0x3C;
                for (;;) {
                    u64 v2 = At<u64>((void*)l8, -0x20);
                    if (v0 < v2) {
                        l8 = (u64)(u8*)l8 - 0x3C;
                        continue;
                    }
                    break;
                }
                if ((u64)((u8*)l6 + 0x3C) >= (u64)((u8*)l8 - 0x3C)) {
                    m3 = (u8*)l7 + 0x3C;
                    break;
                }
                RawMemcpy((loc4 + 0), (u8*)l6 + 0x3C, 0x3C);
                RawMemcpy((u8*)l6 + 0x3C, (u8*)l8 - 0x3C, 0x3C);
                RawMemcpy((u8*)l8 - 0x3C, (loc4 + 0), 0x3C);
                u64 nl4 = (u64)(u8*)l6 + 0x3C;
                u64 nl5 = (u64)(u8*)l8 - 0x78;
                l4 = nl4;
                l5 = nl5;
            }
            f32 r5 = Fn_7100E461E0(l2, m3);
            u64 t4 = (u64)((u64)a1 - (u64)m3);
            if ((s64)t4 > (s64)0x77ull) {
                l0 = r5;
                l1 = 0;
                l2 = (u64)m3;
                l3 = t4;
                continue;
            }
            return 0;
        }
    } else {
        return (u64)self;
    }
}
