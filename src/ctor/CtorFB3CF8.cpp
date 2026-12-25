// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006878C0(void*, u64, u64, u32) __asm__("Fn_71006878C0");
u64 Fn_710073BB24(void*, u64) __asm__("Fn_710073BB24");
u64 Fn_71008E5654(u64) __asm__("Fn_71008E5654");
Pair2 Fn_71011E1028(void*, u64) __asm__("Fn_71011E1028");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjFB3CF8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

void Fn_7100FB3CF8(ObjFB3CF8* self, u8* a1, f32 f0) __asm__("Fn_7100FB3CF8");

// 0x7100FB3CF8
void Fn_7100FB3CF8(ObjFB3CF8* self, u8* a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkE8;
    void* m60;
    if ((u32)v0 == 0) {
        m60 = a1;
    } else {
        u64 v1 = self->mUnkF0;
        u64 t0 = (u64)(v1 + (v0 << 4));
        u64 l2 = v1;
        for (;;) {
            Pair2 p0 = Fn_71011E1028((u8*)a1 + 0x38, l2);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            if (!(r0 == y0)) {
                u64 l3 = r0;
                for (;;) {
                    u32 v2 = At<u32>((void*)l3, 0x20);
                    u64 r1 = Fn_710073BB24((u8*)a1 + 0x38, (u64)v2);
                    u64 r2 = Fn_71008E5654(r1);
                    if (!(r2 == 0)) {
                        u64 r3 = Fn_ParamUserUnk18(self);
                        u32 v3 = At<u32>((void*)r2, 0x1B8);
                        u32 v4 = At<u32>((void*)r3, 0x0);
                        if (!(v3 != v4)) {
                            u32 v5 = At<u32>((void*)l3, 0x20);
                            Fn_71006878C0((u8*)a1 + 0x38, (u64)v5, 0x0, 0x0);
                        }
                    }
                    u64 v6 = At<u64>((void*)l3, 0x8);
                    if (v6 != y0) {
                        l3 = v6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            if ((u64)((u64)l2 + 0x10) != t0) {
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        m60 = a1;
    }
    u64 v7 = self->mUnk30;
    Pair2 p5 = Fn_71011E1028((u8*)m60 + 0x38, (u64)((u64)v7 + 0xA0));
    u64 r5 = p5.x;
    u64 y5 = p5.y;
    if (!(r5 == y5)) {
        u64 l4 = r5;
        for (;;) {
            u32 v8 = At<u32>((void*)l4, 0x20);
            Fn_71006878C0((u8*)m60 + 0x38, (u64)v8, 0x0, 0x0);
            u64 v9 = At<u64>((void*)l4, 0x8);
            if (v9 != y5) {
                l4 = v9;
                continue;
            } else {
                break;
            }
        }
    }
}
