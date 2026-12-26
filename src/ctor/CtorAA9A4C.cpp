// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100490DF8(void*, void*, f32, f32) __asm__("Fn_7100490DF8");
void Fn_710098FF1C(void*, void*) __asm__("Fn_710098FF1C");
u64 Fn_7100AA9CD8(void*, u64, void*) __asm__("Fn_7100AA9CD8");
u64 Fn_7100AAAA7C(void*, u64, u64, u64) __asm__("Fn_7100AAAA7C");
void Fn_7100AAAD04(void*, u64, void*) __asm__("Fn_7100AAAD04");
u64 Free(u64) __asm__("_Z4FreePv");
Result Get494358(void*, u64) __asm__("_Z9Get494358P9Obj494358m");
u64 GetAA9C2C(void*, u64) __asm__("_Z9GetAA9C2CP9ObjAA9C2CPh");
void ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");

struct ObjAA9A4C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x234];
    u32 mUnk320;  // 0x320
};

u64 Fn_7100AA9A4C(ObjAA9A4C* self, u64 a1, f32 f0) __asm__("Fn_7100AA9A4C");

// 0x7100AA9A4C
u64 Fn_7100AA9A4C(ObjAA9A4C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u8* v0 = (u8*)self->mUnk30;
    self->mUnk320 = 0;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x70);
    f32 m9;
    if ((u32)v1 == 0) {
        m9 = 0.0f;
    } else {
        u64 v2 = At<u64>(v0, 0x78);
        u64 t0 = v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u;
        f32 m6;
        f32 l0 = f0;
        f32 l1 = 0.0f;
        u64 l2 = (u64)self;
        u64 l3 = v2;
        for (;;) {
            u64 r0 = GetAA9C2C((u8*)self + 0x2D0, l3);
            f32 m5;
            if (r0 == 0) {
                m5 = l1;
            } else {
                u64 v3 = (u64)(s32)At<u32>(r0, 0);
                f32 m3;
                if ((u32)v3 == 0) {
                    m3 = l1;
                } else {
                    u64 v4 = At<u64>(r0, 0x8);
                    f32 m1;
                    f32 l4 = l1;
                    u64 l5 = v3 << 3;
                    u64 l6 = (u64)v4 + 0x4;
                    for (;;) {
                        u64 t2 = l5 - 8;
                        f32 t3 = l4 + At<f32>(l6, 0);
                        At<f32>(self, 0x320) = t3;
                        if (l5 == 8) {
                            m1 = t3;
                            break;
                        }
                        l4 = t3;
                        l5 = t2;
                        l6 = (u64)l6 + 0x8;
                    }
                    m3 = m1;
                }
                m5 = m3;
            }
            if ((u64)l3 + 0x14 != t0) {
                l1 = m5;
                l2 = r0;
                l3 = (u64)l3 + 0x14;
                continue;
            }
            m6 = m5;
            break;
        }
        m9 = m6;
    }
    f32 t4 = m9 / 5.0f;
    u32 t5 = __builtin_ceilf(t4) != __builtin_ceilf(t4) ? 0 : __builtin_ceilf(t4) <= 0.0 ? (u32)0 : __builtin_ceilf(t4) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_ceilf(t4);
    u32 t6 = t5 + 5;
    u64 r1 = Fn_7100AA9CD8(self, a1, v0 + 0x80);
    if (r1 == 0) {
        At<u64>(frame, 0x40) = 0;
        At<u64>(frame, 0x48) = 0;
        ReservePacked12HeapArray(frame + 0x40, (u64)t6);
        new (frame + 0x10) Result(Get494358(self, a1));
        f32 v6 = At<f32>(frame, 0x1C);
        f32 v7 = At<f32>(frame, 0x2C);
        At<f32>(frame, 0x4) = v6;
        At<f32>(frame, 0x8) = v7;
        At<f32>(frame, 0xC) = At<f32>(frame, 0x3C);
        Fn_710098FF1C(frame + 0x40, frame + 0x4);
        u32 t7 = t5 + 4;
        if (!((u32)(t5 + 4) == 0)) {
            f32 v9 = At<f32>(frame, 0x18);
            f32 t8 = v9 * 5.0f;
            f32 v10 = At<f32>(frame, 0x28);
            f32 v11 = At<f32>(frame, 0x38);
            f32 t9 = v10 * 5.0f;
            f32 t10 = v11 * 5.0f;
            f32 l7 = v9;
            u64 l8 = (u64)t7;
            for (;;) {
                u64 v12 = At<u64>(frame, 0x48);
                u64 v13 = (u64)(s32)At<u32>(frame, 0x40);
                u8* t11 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0xCu));
                f32 v14 = At<f32>(t11, -4);
                f32 v15 = At<f32>(t11, -0xC);
                f32 t12 = At<f32>(t11, -8) - t9;
                At<f32>(frame, 0x4) = v15 - t8;
                At<f32>(frame, 0x8) = t12;
                At<f32>(frame, 0xC) = v14 - t10;
                Fn_710098FF1C(frame + 0x40, frame + 0x4);
                u32 t15 = (u32)l8 - 1;
                if ((u32)l8 != 1) {
                    l8 = (u64)t15;
                    continue;
                }
                break;
            }
        }
        Fn_7100490DF8(self, frame + 0x40, JUNK_S(0), JUNK_S(1));
        if (At<u8>((u8*)self->mUnk30, 0x64C) != 0) {
            u32 v19 = self->mUnkE8;
            At<u64>(frame, 0x4) = 0;
            Fn_7100AAAD04((u8*)self + 0x2A0, (u64)v19, frame + 0x4);
        }
        u64 r8 = Free(At<u64>(frame, 0x48));
        return r8;
    }
    return Fn_7100AAAA7C(self, a1, r1, (u64)t6);
}
