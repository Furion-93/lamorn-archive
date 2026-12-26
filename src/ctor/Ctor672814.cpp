// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101809EB8[] __asm__("g_7101809EB8");
extern u32 G_71018E9330 __asm__("g_71018E9330");
void Advance(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 FindEntity672904(u64, void*, u64) __asm__("_Z16FindEntity672904RK8ParamSetP11EntityWorld");

struct Obj672814 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100672814(Obj672814* self, u8* a1) __asm__("Fn_7100672814");

// 0x7100672814
u32 Fn_7100672814(Obj672814* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u8* v0 = (u8*)self->mUnk10;
    At<void*>(frame, 0xA8) = frame;
    At<void*>(frame, 0x18) = (frame + 0x70);
    At<u32>(frame, 0xA0) = 0xD898656D;
    u64 v2 = At<u64>(v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>(v0, 0x50);
    At<u32>(frame, 0x90) = G_71018E9330;
    At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x78) = v0 + 0x40;
    At<u64>(frame, 0x98) = 0;
    At<u8>(frame, 0x38) = 0;
    At<void*>(frame, 0) = Vtable_7101809EB8;
    At<u64>(frame, 0x8) = v2;
    u64 t0 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<u64>(frame, 0x10) = t0;
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    At<u64>(frame, 0x48) = 0;
    At<u64>(frame, 0x50) = 0;
    At<u64>(frame, 0x58) = 0;
    At<u64>(frame, 0x60) = 0;
    u32 m7;
    if ((u32)v3 == 0) {
        u8* r0 = (u8*)FindEntity672904(self->mUnk20, a1, t0);  // cold
        u32 m0;  // cold
        if (r0 != 0) {  // cold
            m0 = At<u32>(r0, 0x18);  // cold
        } else {
            m0 = 0xFFFFFFFF;  // warm 1
        }
        m7 = m0;  // warm 1
    } else {
        Advance(frame + 0x70, frame + 0x8, t0, frame + 0x20);
        u64 v6 = At<u64>(frame, 0x8);
        u64 v7 = At<u64>(frame, 0x10);
        u32 m5;
        if (v6 == v7) {
            u8* r2 = (u8*)FindEntity672904(self->mUnk20, a1, 0);  // warm 1
            u32 m1;  // warm 1
            if (r2 != 0) {  // warm 1
                m1 = At<u32>(r2, 0x18);  // warm 1
            } else {
                m1 = 0xFFFFFFFF;  // warm 1
            }
            m5 = m1;  // warm 1
        } else {
            u32 v10 = At<u32>(frame, 0x68);
            u32 m3;
            if ((u32)(v10 + 1) == 0) {
                u8* r3 = (u8*)FindEntity672904(self->mUnk20, a1, 0);  // warm 1
                u32 m2;  // warm 1
                if (r3 != 0) {  // warm 1
                    m2 = At<u32>(r3, 0x18);  // warm 1
                } else {
                    m2 = 0xFFFFFFFF;  // warm 1
                }
                m3 = m2;  // warm 1
            } else {
                m3 = v10;
            }
            m5 = m3;
        }
        m7 = m5;
    }
    return m7;
}
