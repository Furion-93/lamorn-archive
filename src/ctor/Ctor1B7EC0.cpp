// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F8B58[] __asm__("g_71017F8B58");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1B7EC0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8C];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x4];
    f32 mUnkCC;  // 0xCC
    u8 mPadD0[0x8];
    u16 mUnkD8;  // 0xD8
};

void Fn_71001B7EC0(Obj1B7EC0* self, u8* a1) __asm__("Fn_71001B7EC0");

// 0x71001B7EC0
void Fn_71001B7EC0(Obj1B7EC0* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0xF8);
    if (!(v0 == 0)) {
        u64 v1 = At<u64>(a1, 0x120);
        u64 v2 = At<u64>((void*)v1, 0x0);
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x110);
            u64 r0 = ((u64 (*)(u64))v4)(v2);
            if (!(r0 == 0)) {
                u64 v5 = At<u64>((void*)r0, 0xF8);
                if (!(v5 == 0)) {
                    u64 v6 = At<u64>((void*)r0, 0x118);
                    if (v6 == 0) {
                        u64 r1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u64>((void*)r1, 0x10) = v5;
                        At<void*>((void*)r1, 0x0) = G_71017F8B58;
                        At<u64>((void*)r1, 0x8) = r0;
                        u64 v7 = At<u64>((void*)r0, 0x118);
                        if (!(v7 == r1)) {
                            At<u64>((void*)r0, 0x118) = r1;
                            if (!(v7 == 0)) {
                                HeapFreeSel((void*)v7);  // inline HeapFreeSel
                            }
                        }
                    }
                }
                u64 v14 = At<u64>((void*)r0, 0x118);
                if (!(v14 == 0)) {
                    u64 v15 = self->mUnk30;
                    At<u64>(frame, 0xC) = 0x0;
                    At<u32>(frame, 0x14) = 0x0;
                    u32 v16 = At<u32>((void*)v15, 0x20);
                    At<u16>(frame, 0x28) = 0x0;
                    u64 t5 = (u64)((0x57454D44ull & ~((u64)0xFFFFFFFF << 32)) | (((u64)v16 & 0xFFFFFFFF) << 32));
                    u64 t6 = (u64)(0x57524C50ull | ((u64)v16 << 32));
                    u32 v17 = self->mUnkC4;
                    u32 v18 = (u32)self->mUnkD8;
                    At<u64>(frame, 0x0) = t5;
                    At<u32>(frame, 0x8) = v17;
                    At<u16>(frame, 0x2A) = (u16)v18;
                    u64 v19 = At<u64>((void*)v14, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x28);
                    ((void (*)(u64, void*))v20)(v14, (frame + 0x0));
                    f32 v21 = self->mUnkCC;
                    At<u64>(frame, 0x0) = t6;
                    At<u64>(frame, 0xC) = 0x0;
                    u32 v22 = (u32)self->mUnkD8;
                    At<u32>(frame, 0x14) = 0x0;
                    At<u16>(frame, 0x28) = 0x0;
                    At<u16>(frame, 0x2A) = (u16)v22;
                    At<f32>(frame, 0x8) = v21;
                    u64 v23 = At<u64>((void*)v14, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x28);
                    ((u64 (*)(u64, void*, f32))v24)(v14, (frame + 0x0), v21);
                }
            }
        }
    }
}
