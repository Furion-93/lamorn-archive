// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71002BA11C(void*, u64, void*, void*, f32) __asm__("Fn_71002BA11C") NOCAPTURE;
void Fn_71002BAEF0(void*, u64, void*, f32) __asm__("Fn_71002BAEF0");
void Fn_710035521C(void*, void*, void*, void*, u64, f32) __asm__("Fn_710035521C") NOCAPTURE;
u64 Fn_Get2BA7E8(void*, void*, void*) __asm__("_Z9Get2BA7E8P9Obj2BA7E8PhS1_ff") NOCAPTURE;
void Fn_Init2BADB0(void*, void*) __asm__("_Z10Init2BADB0P9Obj2BADB0Ph");

struct Obj2C1C40 {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x14];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x140];
    f32 mUnk200;  // 0x200
    u8 mPad204[0x28];
    u32 mUnk22C;  // 0x22C
    u8 mUnk230;  // 0x230
    u8 mUnk231;  // 0x231
};

u64 Fn_71002C1C40(Obj2C1C40* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_71002C1C40");

// 0x71002C1C40
u64 Fn_71002C1C40(Obj2C1C40* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk22C;
    u64 m34;
    if (v0 != 0x1u) {
        m34 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x20);
        u64 v2 = At<u64>((void*)v1, 0x38);
        u32 v3 = At<u32>((void*)v2, 0x44);
        f32 v4 = At<f32>((void*)v2, 0x38);
        f32 v5 = At<f32>((void*)v2, 0x18);
        f32 v6 = At<f32>((void*)v2, 0x28);
        At<u32>(frame, 0x18) = v3;
        u64 v7 = At<u64>((void*)v2, 0x3C);
        f32 v8 = At<f32>((void*)v2, 0x8);
        f32 t0 = v4 * v5;
        f32 t1 = v4 * v6;
        At<u64>(frame, 0x10) = v7;
        f32 t2 = v4 * v8;
        f32 v9 = At<f32>(frame, 0x10);
        f32 v10 = At<f32>(frame, 0x14);
        f32 t3 = t0 + v10;
        f32 t4 = t2 + v9;
        f32 v11 = At<f32>(frame, 0x18);
        At<f32>(frame, 0x4) = t4;
        At<f32>(frame, 0x8) = t3;
        f32 t5 = t1 + v11;
        At<f32>(frame, 0xC) = t5;
        f32 r0 = Fn_71002BA11C(self, a1, a2, (frame + 0x10), f0);
        self->mUnk200 = r0;
        Fn_710035521C(self, a2, (frame + 0x4), (frame + 0x10), 0x0, r0);
        u64 v12 = At<u64>(frame, 0x4);
        At<u64>(self, 0x9C) = v12;
        u32 v13 = At<u32>(frame, 0xC);
        self->mUnkA4 = v13;
        Fn_71002BAEF0(self, a1, a2, f0);
        self->mUnk231 = 0x0;
        u64 r3 = Fn_Get2BA7E8(self, a2, (frame + 0x10));
        u64 m26;
        if ((((u32)r3 >> 0) & 1) != 0) {
            u64 m4;
            for (;;) {
                Fn_Init2BADB0(self, a2);
                self->mUnk230 = 0x0;
                u64 v14 = At<u64>(a2, 0x20);
                u64 v15 = At<u64>((void*)v14, 0x38);
                u64 v16 = At<u64>((void*)v15, 0x3C);
                u32 v17 = At<u32>((void*)v15, 0x44);
                self->mUnk98 = v17;
                self->mUnk90 = v16;
                u64 r5 = Fn_Get2BA7E8(self, a2, (frame + 0x10));
                u32 v18 = (u32)self->mUnk230;
                if ((((u32)r5 >> 0) & 1) != 0) {
                    continue;
                } else {
                    if (v18 == 0) {
                        m4 = r5;
                        break;
                    } else {
                        continue;
                    }
                }
            }
            m26 = m4;
        } else {
            u32 v19 = (u32)self->mUnk230;
            u64 m18;
            if (v19 != 0) {
                u64 m11;
                for (;;) {
                    Fn_Init2BADB0(self, a2);
                    self->mUnk230 = 0x0;
                    u64 v20 = At<u64>(a2, 0x20);
                    u64 v21 = At<u64>((void*)v20, 0x38);
                    u64 v22 = At<u64>((void*)v21, 0x3C);
                    u32 v23 = At<u32>((void*)v21, 0x44);
                    self->mUnk98 = v23;
                    self->mUnk90 = v22;
                    u64 r7 = Fn_Get2BA7E8(self, a2, (frame + 0x10));
                    u32 v24 = (u32)self->mUnk230;
                    if ((((u32)r7 >> 0) & 1) != 0) {
                        continue;
                    } else {
                        if (v24 == 0) {
                            m11 = r7;
                            break;
                        } else {
                            continue;
                        }
                    }
                }
                m18 = m11;
            } else {
                m18 = r3;
            }
            m26 = m18;
        }
        u64 v25 = At<u64>(a2, 0x20);
        u64 v26 = At<u64>((void*)v25, 0x38);
        u64 v27 = At<u64>((void*)v26, 0x3C);
        u32 v28 = At<u32>((void*)v26, 0x44);
        self->mUnkBC = v28;
        At<u64>(self, 0xB4) = v27;
        m34 = m26;
    }
    return m34;
}
