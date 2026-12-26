// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void BuildSmall(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_7100275680");
void DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
u64 CurveKeys(void*) __asm__("Fn_71007B9780");
u64 Fn_71007B978C(void*) __asm__("Fn_71007B978C");
void SetFromSmall(void*, void*) __asm__("Fn_71007B9794");
u64 Free(u64) __asm__("_Z4FreePv");
u64 Get7B9784(void*) __asm__("_Z9Get7B9784P9Obj7B9784");
void Init14008C(void*, u64) __asm__("_Z10Init14008CP9Obj14008CPh");

struct ObjD173BC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    u8 mPadF0[0x2];
    u8 mUnkF2;  // 0xF2
    u8 mPadF3[0x5];
    f32 mUnkF8;  // 0xF8
};

u64 InitD173BC(ObjD173BC* self, u64 a1, u8* a2);

// 0x7100D173BC
u64 InitD173BC(ObjD173BC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u32>(a2, 0);
    u64 m28;
    if (v0 == 0xDu) {
        u64 r0 = CurveKeys((u8*)self + 0xC8);
        Init14008C(frame + 0x30, r0);
        u32 v1 = At<u32>(frame, 0x40);
        if (v1 != 0) {
            f32 v2 = At<f32>(a2, 0x108);
            u64 v3 = At<u64>(frame, 0x48);
            u64 t1 = (u64)(s64)(s32)(v1 - 1) * (u64)(s64)(s32)0x1Cu;
            u64 t2 = (u64)((u8*)v3) + t1;
            At<f32>(t2, 0) = v2;
            u64 v4 = (u64)(s32)At<u32>(frame, 0x40);
            if ((u32)v4 != 0) {
                u64 l0 = (v4 << 5) - (v4 << 2);
                u64 l1 = (u64)At<u64>(frame, 0x48) + 0x8;
                for (;;) {
                    u64 t5 = l0 - 0x1Cull;
                    At<u32>(l1, 0) = At<u32>(l1, 0) | 0x10000u;
                    if (l0 == 0x1Cull) {
                        break;
                    }
                    l0 = t5;
                    l1 = (u64)l1 + 0x1C;
                }
            }
            f32 v7 = self->mUnkE8;
            f32 v8 = self->mUnkEC;
            u32 v9 = (u32)(s8)self->mUnkF2;
            u64 r2 = Get7B9784((u8*)self + 0xC8);
            u64 r3 = Fn_71007B978C((u8*)self + 0xC8);
            BuildSmall(frame, frame + 0x30, (u64)v9, (u64)(u32)r2, (u64)(u32)r3, v7, v8);
            SetFromSmall((u8*)self + 0xC8, frame);
            DestroySoundSmallBuffer(frame);
            f32 v10 = At<f32>(a2, 0x108);
            self->mUnkF8 = v10 * v10;
        }
        u64 v11 = At<u64>(frame, 0x48);
        u64 v12 = At<u64>(frame, 0x38);
        u64 m15;
        if (v12 == v11) {
            m15 = v11;
        } else {
            u64 r7 = Free(v11);
            m15 = r7;
        }
        m28 = m15;
    } else {
        u64 m21;
        if (v0 == 0xEu) {
            Fn_71005F2330((u8*)self + 0xC8, (u8*)self->mUnk30 + 0x10);
            f32 r9 = Fn_710046DB10((u8*)self->mUnk30 + 0x10);
            u64 xj9_0 = JUNK_X(0);
            self->mUnkF8 = r9 * r9;
            m21 = xj9_0;
        } else {
            m21 = (u64)self;
        }
        m28 = m21;
    }
    return m28;
}
