// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_71000ADE54(void*, void*, u64, void*, u32) __asm__("Fn_71000ADE54");
u64 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock") NOCAPTURE;
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjD09C04 {
    u8 mPad0[0x36];
    u8 mUnk36;  // 0x36
};

void InitD09C04(ObjD09C04* self, u64 a1, u8* a2, u64 a3);

// 0x7100D09C04
void InitD09C04(ObjD09C04* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x130];
    u32 v0 = (u32)self->mUnk36;
    u64 m4;
    if (v0 == 0) {
        m4 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x9D0);
        u64 v2 = At<u64>(a2, 0x9D8);
        At<u64>(frame, 0x8) = v1;
        At<u64>(frame, 0x10) = v2;
        u32 v3 = At<u32>(a2, 0x9E0);
        At<u32>(frame, 0x18) = v3;
        u64 v4 = (u64)(s8)At<u8>(a2, 0xC);
        u64 t0 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        Fn_ViewTransforms_SetView(t1, (u8*)self + 0x88);
        Fn_71000ADE54(self, a2, a3, (u8*)self + 0xBC, 0x0);
        At<u8>(frame, 0x50) = 0x0;
        At<u16>(frame, 0x20) = 0x2;
        At<u32>(frame, 0x2C) = 0x1;
        At<u64>(frame, 0x24) = 0x400000001;
        At<u8>(frame, 0x53) = 0x0;
        At<u16>(frame, 0x51) = 0xFFFF;
        At<u64>(frame, 0x5C) = 0x0;
        At<u64>(frame, 0x54) = 0x1FFFFFFFF;
        At<u64>(frame, 0x64) = 0x1;
        At<u64>(frame, 0x6C) = 0x100000000;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        u64 v5 = At<u64>(G_71018238A0, 0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v5, 0x8);
        At<u32>(frame, 0x104) = 0x1;
        At<u32>(frame, 0x74) = 0x0;
        At<u32>(frame, 0xC0) = 0x0;
        At<u64>(frame, 0x78) = v6;
        At<u64>(frame, 0x80) = v7;
        u32 v8 = At<u32>(frame, 0x18);
        At<u32>(frame, 0x88) = 0xFFFFFFFF;
        At<u16>(frame, 0xBC) = 0xFF0F;
        u64 v9 = At<u64>(G_71013C2D30, 0);
        u64 v10 = At<u64>(G_71013C2D30, 0x8);
        At<u32>(frame, 0x4C) = v8;
        At<u64>(frame, 0x108) = v9;
        u32 v11 = At<u32>(G_7101825398, 0);
        At<u64>(frame, 0x110) = v10;
        At<u64>(frame, 0x118) = 0x3F800000;
        At<u32>(frame, 0x120) = v11;
        u32 v12 = At<u32>(G_710182EFB0, 0);
        At<u32>(frame, 0x124) = v12;
        At<u64>(frame, 0x128) = 0x3F80000000000000;
        At<u32>(frame, 0x1C) = 0x10;
        u64 v13 = At<u64>(frame, 0x8);
        u64 v14 = At<u64>(frame, 0x10);
        At<u64>(frame, 0x44) = v14;
        At<u64>(frame, 0x3C) = v13;
        u64 r2 = Fn_RenderDrawContext_ApplyStates(a2, (frame + 0x1C));
        m4 = r2;
    }

}
