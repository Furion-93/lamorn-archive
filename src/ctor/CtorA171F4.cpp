// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017F4870[] __asm__("g_71017F4870");
void Fn_7100536AF0(void*, u64) __asm__("Fn_7100536AF0");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA171F4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4C];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u16 mUnk80;  // 0x80
};

void Fn_7100A171F4(ObjA171F4* self, u64 a1) __asm__("Fn_7100A171F4");

// 0x7100A171F4
void Fn_7100A171F4(ObjA171F4* self, u64 a1) {
    Fn_7100536AF0(self, a1);
    self->mUnk18 = 0;
    self->mVtable = Vtable_71017F4870;
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x18);
    f32 m3;
    if ((u32)v1 == 0) {
        m3 = 0.0f;
    } else {
        u64 v2 = At<u64>(v0, 0x20);
        f32 m0;
        f32 l0 = 0.0f;
        u64 l1 = v2;
        u64 l2 = v1 << 2;
        for (;;) {
            f32 v3 = At<f32>(l1, 0);
            u64 t1 = l2 - 4;
            f32 t2 = l0 + v3;
            if (l2 == 4) {
                m0 = t2;
                break;
            }
            u64 nl2 = t1;
            l0 = t2;
            l1 = (u64)l1 + 0x4;
            l2 = nl2;
        }
        m3 = m0;
    }
    self->mUnk20 = m3;
    self->mUnk24 = m3;
    self->mUnk28 = 0;
    RawMemset((u8*)self + 0x30, 0, 0x48);
    self->mUnk80 = 0;
    self->mUnk78 = 0xFFFFFFFF;
    At<u64>(self, 0x84) = 0xFFFFFFFFFFFFFFFF;
}
