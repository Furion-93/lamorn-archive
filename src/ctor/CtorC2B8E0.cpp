// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100C2BA18[] __asm__("g_7100C2BA18");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B7960[] __asm__("g_71017B7960");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC2B8E0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
};

u64 InitC2B8E0(ObjC2B8E0* self, f32 f0);

// 0x7100C2B8E0
u64 InitC2B8E0(ObjC2B8E0* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        u8* l5 = (u8*)v0;  // cold
        u64 l6 = (u64)v0 + 0x40;  // cold
        for (;;) {  // cold
            u32 v3 = At<u8>(l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            u64 m4;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                At<u64>(frame, 0x18) = l6;  // cold
                u64 r0 = SharedEntry30Vector_Erase(l6, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x18);  // cold
                u64 v5 = At<u64>(l5, 0x58);  // cold
                m2 = (u64)At<u32>(l5, 0x50);  // cold
                m3 = v5;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
                m4 = v4;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
                m4 = l6;  // cold
            }
            u64 t0 = m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u;  // cold
            if (m1 == t0) {  // cold
                break;
            }
            l1 = m0;  // cold
            l2 = m1;  // cold
            l3 = m2;  // cold
            l4 = m3;  // cold
            l6 = m4;  // cold
        }
    }
    u64 v8 = At<u64>((u8*)self->mUnk20, 0x90);
    u64 t1 = v8 + 0x3E20ull;
    u64 r1 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>(r1, 0) = Vtable_71017B7960;
    At<u64>(r1, 0x8) = 0;
    At<u64>(r1, 0x10) = 0;
    At<void*>(r1, 0x18) = self;
    At<void*>(r1, 0x20) = G_7100C2BA18;
    At<u64>(r1, 0x28) = 0;
    At<u64>(r1, 0x30) = 0;
    At<u64>(r1, 0x38) = t1;
    u64 v9 = At<u64>(v8, 0x3E28);
    At<u64>(r1, 0x8) = v9;
    At<u64>(r1, 0x10) = 0;
    if (v9 != 0) {
        At<u64>(v9, 0x10) = r1;
    }
    At<void*>(v8, 0x3E30) = At<u8*>(v8, 0x3E30) + 0x1;
    if (At<u64>(v8, 0x3E20) == 0) {
        At<u64>(t1, 0) = r1;  // cold
    }
    if (At<u64>(v8, 0x3E28) == v9) {
        At<u64>(v8, 0x3E28) = r1;
    }
    u64 v13 = self->mUnk38;
    if (v13 != r1) {
        self->mUnk38 = r1;  // cold
        if (v13 == 0) {  // cold
            return r1;  // cold
        }
        u64 v15 = (u64)VtableEntry(v13, 0x8);  // cold
        return ((u64 (*)(u64, u64))v15)(v13, v15);  // cold
    }
    return r1;
}
