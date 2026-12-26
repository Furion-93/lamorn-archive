// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 gDefault[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_71000235F0(void*, void*, u64, u64) __asm__("Fn_71000235F0");
u64 RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct Obj23480 {
    u8 mPad00[0x68];
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
    u8 mPad71[0x333];
    u8 mUnk3A4;  // 0x3A4
    u8 mPad3A5[0x33];
    u32 mUnk3D8;  // 0x3D8
};

u64 Init23480(Obj23480* self, u64 a1, u8* a2, u64 a3);

// 0x7100023480
u64 Init23480(Obj23480* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x130];
    u32 v0 = self->mUnk3D8;
    u64 m11;
    if (v0 != 5) {
        m11 = (u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x9D0);
        u64 v2 = At<u64>(a2, 0x9D8);
        At<u64>(frame, 0x8) = v1;
        At<u64>(frame, 0x10) = v2;
        At<u32>(frame, 0x18) = At<u32>(a2, 0x9E0);
        if (self->mUnk3A4 == 0) {
            u32 v5 = self->mUnk70;
            u64 m0;
            if (v5 != 0) {
                m0 = At<u64>(self->mUnk68, 0);  // cold
            } else {
                m0 = 0;
            }
            Fn_71000235F0((u8*)self + 0x158, a2, a3, m0);
        }
        At<u8>(frame, 0x50) = 0;
        At<u16>(frame, 0x20) = 2;
        At<u16>(frame, 0x51) = 0xFFFF;
        At<u64>(frame, 0x54) = 0x1FFFFFFFF;
        At<u64>(frame, 0x30) = 0;
        At<u64>(frame, 0x38) = 0;
        At<u64>(frame, 0x24) = 0x400000001;
        At<u32>(frame, 0x2C) = 1;
        At<u8>(frame, 0x53) = 0;
        At<u64>(frame, 0x5C) = 0;
        At<u64>(frame, 0x64) = 1;
        At<u64>(frame, 0x6C) = 0x100000000;
        At<u32>(frame, 0x74) = 0;
        At<u64>(frame, 0x40) = 0;
        At<u64>(frame, 0x48) = 0;
        u64 v8 = At<u64>(G_71018238A0, 0);
        u64 v9 = At<u64>(v8, 0);
        u64 v10 = At<u64>(v8, 0x8);
        At<u32>(frame, 0x104) = 1;
        u32 v11 = At<u32>(frame, 0x18);
        At<u32>(frame, 0xC0) = 0;
        At<u32>(frame, 0x4C) = v11;
        At<u64>(frame, 0x78) = v9;
        At<u64>(frame, 0x80) = v10;
        At<u32>(frame, 0x88) = 0xFFFFFFFF;
        At<u16>(frame, 0xBC) = 0xFF0F;
        u64 v12 = G_71013C2D30;
        u64 v13 = G_71013C2D38;
        At<u64>(frame, 0x108) = v12;
        u32 v14 = At<u32>(G_7101825398, 0);
        At<u64>(frame, 0x110) = v13;
        At<u64>(frame, 0x118) = FloatBits(1.0f);
        At<u32>(frame, 0x120) = v14;
        At<u32>(frame, 0x124) = At<u32>(gDefault, 0);
        At<u64>(frame, 0x128) = FloatPair(0.0f, 1.0f);
        At<u32>(frame, 0x1C) = 0x10;
        u64 v16 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x44) = At<u64>(frame, 0x10);
        At<u64>(frame, 0x3C) = v16;
        u64 r1 = RenderDrawContext_ApplyStates(a2, frame + 0x1C);
        m11 = r1;
    }
    return m11;
}
