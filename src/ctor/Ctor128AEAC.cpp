// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 EntryContains(void*, u64, void*) __asm__("Fn_71000F43E0");
Floats3f ClosestOnEntry(void*, u64, void*) __asm__("Fn_7100365000");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj128AEAC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u64 mUnk70;  // 0x70
};

struct Ret128AEAC {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

struct Arg1_128AEAC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

Ret128AEAC Fn_710128AEAC(Obj128AEAC* self, Arg1_128AEAC* a1, f32 f0) __asm__("Fn_710128AEAC");

// 0x710128AEAC
Ret128AEAC Fn_710128AEAC(Obj128AEAC* self, Arg1_128AEAC* a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    Ret128AEAC ret;
    u64 v1 = At<u64>((u8*)self->mUnk20, 0x38);
    u64 r0 = RawMemcpy(loc8, v1, 0x30);
    u32 v2 = At<u32>(v1, 0x38);
    ret.mUnk0C = 0;
    u64 v3 = At<u64>(v1, 0x30);
    At<u64>(loc8, 0x3C) = 0;
    At<u32>(loc8, 0x44) = 0;
    At<u32>(loc8, 0x38) = v2;
    u64 v4 = (u64)(s32)self->mUnk40;
    At<u64>(loc8, 0x30) = v3;
    if ((u32)v4 == 0) {
    } else {
        u64 v5 = self->mUnk70;
        f32 l0 = f0 * f0;
        u64 l1 = v5;
        u64 l2 = 0;
        u64 l3 = v4 << 4;
        for (;;) {
            u64 t8 = l3 - 0x10ull;  // warm
            u64 nl1 = (u64)l1 + 0x10;  // warm
            u64 r1 = EntryContains(a1, At<u64>(l1, 0), loc8);  // warm
            if ((((u32)r1 >> 0) & 1) != 0) {  // warm
                At<u64>(&ret, 0x0) = a1->mUnk00;  // warm
                At<u32>(&ret, 0x8) = a1->mUnk08;  // warm
                if ((u32)l2 != 0) {  // warm
                    break;  // warm
                }
                ret.mUnk0C = 1;  // warm
                break;  // warm
            }
            Floats3f r2 = ClosestOnEntry(a1, At<u64>(l1, 0), loc8);  // warm
            f32 v10 = At<f32>(a1, 0);  // warm
            f32 t2 = r2.f1 - At<f32>(a1, 0x4);  // warm
            f32 t3 = r2.f0 - v10;  // warm
            f32 t4 = r2.f2 - At<f32>(a1, 0x8);  // warm
            [[gnu::nodebug]] f32 t5 = t2 * t2;  // warm
            f32 t7 = __builtin_elementwise_fma(t4, t4, __builtin_elementwise_fma(t3, t3, t5));  // warm
            f32 m0;  // warm
            u64 m1;  // warm
            if (!(t7 < l0)) {  // warm
                m0 = l0;  // warm
                m1 = l2;  // warm
            } else {
                At<f32>(&ret, 0x0) = r2.f0;  // warm
                At<f32>(&ret, 0x4) = r2.f1;  // warm
                At<f32>(&ret, 0x8) = r2.f2;  // warm
                if ((u32)l2 == 0) {  // warm
                    ret.mUnk0C = 1;  // warm
                }
                m0 = t7;  // warm
                m1 = 1;  // warm
            }
            if (l3 != 0x10ull) {  // warm
                l0 = m0;  // warm
                l1 = nl1;  // warm
                l2 = m1;  // warm
                l3 = t8;  // warm
                continue;  // warm
            }
            break;  // warm
        }
    }
    return ret;
}
