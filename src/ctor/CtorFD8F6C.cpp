// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C342C0[] __asm__("g_7100C342C0");
extern u8 G_7100E88468[] __asm__("g_7100E88468");
extern u8 G_7100E884A4[] __asm__("g_7100E884A4");
extern u8 G_7100E884CC[] __asm__("g_7100E884CC");
u64 Fn_71002DD480(void*, u64, void*, void*, u64) __asm__("Fn_71002DD480");
u64 Fn_7100BAF2C0(u64, void*, u64, u64, void*, void*, void*, void*) __asm__("Fn_7100BAF2C0");
u64 Fn_7100C342C0(void*, u64, f32) __asm__("Fn_7100C342C0");
u64 Fn_GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjFD8F6C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitFD8F6C(ObjFD8F6C* self, u64 a1);

// 0x7100FD8F6C
void InitFD8F6C(ObjFD8F6C* self, u64 a1) {
    alignas(16) u8 frame[0x90];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x9D);
    if (v1 == 0) {
        u32 v2 = (u32)At<u8>((void*)v0, 0xA6);
        if (!(v2 == 0)) {
            u64 v3 = self->mUnk20;
            u32 v4 = At<u32>((void*)v3, 0x18);
            u64 v5 = At<u64>((void*)v3, 0x38);
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            At<u8>(frame, 0x3C) = 0x1;
            At<u32>(frame, 0x8) = v4;
            Fn_memcpy((frame + 0xC), v5, 0x30);
            Fn_71002DD480(self, a1, (frame + 0x8), (frame + 0x40), 0xFFFFFFFF);
            u64 v6 = At<u64>(frame, 0x48);
            if (!(v6 == 0)) {
                HeapFree((void*)v6);
            }
        }
    } else {
        u32 v13 = (u32)At<u8>((void*)v0, 0xAB);
        if (v13 == 0) {
            u32 v14 = (u32)At<u8>((void*)v0, 0xA6);
            if (!(v14 == 0)) {
                u64 v15 = self->mUnk20;
                u32 v16 = At<u32>((void*)v15, 0x18);
                u64 v17 = At<u64>((void*)v15, 0x38);
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                At<u8>(frame, 0x3C) = 0x1;
                At<u32>(frame, 0x8) = v16;
                Fn_memcpy((frame + 0xC), v17, 0x30);
                Fn_71002DD480(self, a1, (frame + 0x8), (frame + 0x40), 0xFFFFFFFF);
                u64 v18 = At<u64>(frame, 0x48);
                if (!(v18 == 0)) {
                    HeapFree((void*)v18);
                }
            }
        } else {
            u64 v25 = self->mUnk20;
            u64 v26 = At<u64>((void*)v25, 0x90);
            u32 v27 = At<u32>((void*)v26, 0x3DB4);
            if ((u32)(v27 & 0xFFFFFFFDu) == 0) {
                At<u64>(self, 0x10C) = 0x0;
                u64 v28 = At<u64>((void*)v25, 0x90);
                At<void*>(frame, 0x8) = self;
                At<void*>(frame, 0x10) = G_7100C342C0;
                At<void*>(frame, 0x40) = G_7100E884CC;
                At<void*>(frame, 0x78) = (G_7100E884CC + 0x8);
                u64 t10 = (u64)(v28 + 0x3EE8ull);
                u64 t11 = (u64)(v28 + 0x3EF8ull);
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                At<void*>(frame, 0x50) = G_7100E884A4;
                At<void*>(frame, 0x58) = G_7100E88468;
                Fn_7100BAF2C0(t10, (frame + 0x8), t11, 0x0, (frame + 0x40), (frame + 0x78), (frame + 0x58), (frame + 0x50));
            } else {
                for (;;) {
                    u64 r8 = Fn_7100C342C0(self, a1, 3.4028234663852886e+38f);
                    if ((((u32)r8 >> 0) & 1) == 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
