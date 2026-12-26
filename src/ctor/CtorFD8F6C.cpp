// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_7100C342C0[] __asm__("g_7100C342C0");
extern u8 G_7100E88468[] __asm__("g_7100E88468");
extern u8 G_7100E884A4[] __asm__("g_7100E884A4");
extern u8 G_7100E884CC[] __asm__("g_7100E884CC");
u64 SendBlend(void*, u64, void*, void*, u64) __asm__("Fn_71002DD480");
u64 Fn_7100BAF2C0(u64, void*, u64, u64, void*, void*, void*, void*) __asm__("Fn_7100BAF2C0");
u64 Fn_7100C342C0(void*, u64, f32) __asm__("Fn_7100C342C0");
u64 GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjFD8F6C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitFD8F6C(ObjFD8F6C* self, u64 a1);

// 0x7100FD8F6C
void InitFD8F6C(ObjFD8F6C* self, u64 a1) {
    alignas(16) u8 frame[0x90];
    GuidRefOwner_ResolveHandles(self, a1);
    u8* v0 = (u8*)self->mUnk30;
    if (((u32)At<u8>(v0, 0x9D)) == 0) {
        if (((u32)At<u8>(v0, 0xA6)) != 0) {
            u8* v3 = (u8*)self->mUnk20;
            u32 v4 = At<u32>(v3, 0x18);
            u64 v5 = At<u64>(v3, 0x38);
            At<u64>(frame, 0x40) = 0;
            At<u64>(frame, 0x48) = 0;
            At<u8>(frame, 0x3C) = 1;
            At<u32>(frame, 0x8) = v4;
            RawMemcpy(frame + 0xC, v5, 0x30);
            SendBlend(self, a1, frame + 0x8, frame + 0x40, 0xFFFFFFFF);
            u8* v6 = At<u8*>(frame, 0x48);
            if (v6 != 0) {
                HeapFree(v6);
            }
        }
    } else {
        if (((u32)At<u8>(v0, 0xAB)) == 0) {
            if (((u32)At<u8>(v0, 0xA6)) != 0) {
                u8* v15 = (u8*)self->mUnk20;
                u32 v16 = At<u32>(v15, 0x18);
                u64 v17 = At<u64>(v15, 0x38);
                At<u64>(frame, 0x40) = 0;
                At<u64>(frame, 0x48) = 0;
                At<u8>(frame, 0x3C) = 1;
                At<u32>(frame, 0x8) = v16;
                RawMemcpy(frame + 0xC, v17, 0x30);
                SendBlend(self, a1, frame + 0x8, frame + 0x40, 0xFFFFFFFF);
                u8* v18 = At<u8*>(frame, 0x48);
                if (v18 != 0) {
                    HeapFree(v18);
                }
            }
        } else {
            u8* v25 = (u8*)self->mUnk20;
            if ((u32)(At<u32>(At<u8*>(v25, 0x90), 0x3DB4) & 0xFFFFFFFDu) == 0) {
                At<u64>(self, 0x10C) = 0;
                u64 v28 = At<u64>(v25, 0x90);
                At<void*>(frame, 0x8) = self;
                At<void*>(frame, 0x10) = G_7100C342C0;
                At<void*>(frame, 0x40) = G_7100E884CC;
                At<void*>(frame, 0x78) = (G_7100E884CC + 0x8);
                u64 t10 = v28 + 0x3EE8ull;
                u64 t11 = v28 + 0x3EF8ull;
                At<u64>(frame, 0x18) = 0;
                At<u64>(frame, 0x20) = 0;
                At<void*>(frame, 0x50) = G_7100E884A4;
                At<void*>(frame, 0x58) = G_7100E88468;
                Fn_7100BAF2C0(t10, frame + 0x8, t11, 0, frame + 0x40, frame + 0x78, frame + 0x58, frame + 0x50);
            } else {
                for (;;) {
                    u64 r8 = Fn_7100C342C0(self, a1, 3.4028234663852886e+38f);
                    if ((((u32)r8 >> 0) & 1) == 0) {
                        continue;
                    }
                    break;
                }
            }
        }
    }
}
