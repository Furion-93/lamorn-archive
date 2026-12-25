// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern ENGINE_API u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
void Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
void Fn_7100241B50(void*, void*, void*) __asm__("Fn_7100241B50");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj2F9980 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

void Init2F9980(Obj2F9980* self, u8* a1);

// 0x71002F9980
void Init2F9980(Obj2F9980* self, u8* a1) {
    alignas(8) u8 frame[0x118];
    At<u8>(frame, 0x34) = 0x1;
    u64 t0 = (u64)((u64)(u64)((frame + 0x0)) | 0x4ull);
    Floats4f r0 = Fn_memcpy(t0, G_71013C0168, 0x30);
    At<u64>(frame, 0xA2) = 0x0;
    At<u64>(frame, 0x9C) = 0x0;
    u64 v0 = At<u64>(G_71013CB294, 0);
    At<void*>(frame, 0x38) = G_71017DF7C8;
    At<void*>(frame, 0x40) = G_71013A57F2;
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB29C, 0);
    At<u32>(frame, 0xD8) = 0x0;
    At<u64>(frame, 0x88) = v1;
    At<u64>(frame, 0x90) = v2;
    u32 v3 = At<u32>(G_71013CB29C, 0x8);
    At<void*>(frame, 0x100) = G_71017E05A8;
    At<u32>(frame, 0x108) = 0x0;
    At<u32>(frame, 0x0) = 0x11;
    At<u32>(frame, 0x98) = v3;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<void*>(frame, 0xB0) = G_71017E14B8;
    At<u64>(frame, 0xB8) = v0;
    u64 v4 = At<u64>(G_71013CB29C, 0);
    At<u64>(frame, 0xC0) = v4;
    u32 v5 = At<u32>(G_71013CB29C, 0x8);
    u32 v6 = At<u32>(a1, 0x18);
    At<u32>(frame, 0xC8) = v5;
    At<u32>(frame, 0xF8) = v6;
    u64 v7 = At<u64>(a1, 0x8);
    u64 v8 = At<u64>(a1, 0x10);
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<void*>(frame, 0xD0) = G_71017E1550;
    At<void*>(frame, 0xE0) = G_71017DEED8;
    u64 v9 = self->mUnk30;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<u64>(frame, 0xE8) = v7;
    At<u64>(frame, 0xF0) = v8;
    u64 v10 = At<u64>((void*)v9, 0x90);
    if (!(v10 == 0)) {
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = v10;
        bool again;
#pragma nounroll
        do {  // warm
            u64 v11 = At<u64>((void*)l4, 0x18);  // warm
            u64 v12 = At<u64>((void*)l4, 0x20);  // warm
            u64 v13 = At<u64>((void*)l4, 0x28);  // warm
            u64 t1 = (u64)(v11 + (u64)((s64)v13 >> 1));  // warm
            u64 m0;  // warm
            if ((((u32)v13 >> 0) & 1) == 0) {  // warm
                m0 = v12;  // warm
            } else {
                u64 v14 = At<u64>((void*)t1, 0x0);  // warm
                u64 t2 = (u64)((u8*)v14) + v12;  // warm
                u64 v15 = At<u64>((void*)t2, 0x0);  // warm
                m0 = v15;  // warm
            }
            u64 v16 = At<u64>((void*)l4, 0x10);  // warm
            Floats4f r1 = ((Floats4f (*)(u64, void*, void*))m0)(t1, self, (frame + 0x0));  // warm
            again = v16 != 0;  // warm
            f32 nl0 = r1.f0;  // warm
            f32 nl1 = r1.f1;  // warm
            f32 nl2 = r1.f2;  // warm
            f32 nl3 = r1.f3;  // warm
            u64 nl4 = v16;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
            l3 = nl3;  // warm
            l4 = nl4;  // warm
        } while (again);  // warm
    }
    u64 v17 = self->mUnk10;
    u64 v18 = At<u64>((void*)v17, 0x8);
    u64 t3 = (u64)((u8*)v18) + 0x7F5D0ull;
    u64 v19 = At<u64>((void*)t3, 0x0);
    Fn_7100241B50((u8*)v19 + 0x2D8, self, (frame + 0x0));
    Fn_71000C4DC4((frame + 0x38));
}
