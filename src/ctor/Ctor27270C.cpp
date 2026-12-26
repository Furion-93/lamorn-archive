// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 EnsureRecords(void*) __asm__("Fn_710017316C");
Result Fn_71002645B0(u64, u64) __asm__("Fn_71002645B0");
u64 SendStateFrom(void*, u64, void*,
                  void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj27270C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA7C];
    u64 mUnkA98;  // 0xA98
};

u64 Init27270C(Obj27270C* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710027270C
u64 Init27270C(Obj27270C* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)At<u32>(a3, 0x48);
    u64 m11;
    if ((u32)v0 == 0) {
        m11 = (u64)self;
    } else {
        u64 v1 = At<u64>(a3, 0x968);
        u64 t0 = (u64)&((u64*)(v0))[v0];
        u64 m6;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = v1;
        u64 l10 = t0 << 4;
        u64 l11 = (u64)a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            u64 t2 = l9;
            if (!((At<u32>((void*)l9, 0x34) != (u32)a2)))  // cold
                t2 = (u64)((u64)((u64)l9 + 0x48));  // cold
            u64 v3 = At<u64>(a1, 0x6F02B8);
            u64 m4;
            u64 m5;
            if (v3 == 0) {
                u64 r0 = EnsureRecords(a1);
                u64 v4 = At<u64>(a1, 0x6F02B8);
                m4 = r0;
                m5 = v4;
            } else {
                m4 = l8;
                m5 = v3;
            }
            u32 v5 = At<u32>((void*)t2, 0x30);
            if ((u32)(v5 + 1) == 0) {
                u64 t3 = l10 - 0x90ull;
                if (l10 != 0x90ull) {
                    u64 nl8 = m4;
                    u64 nl9 = (u64)((u64)l9 + 0x90);
                    u64 nl10 = t3;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
                m6 = m4;
                break;
            }
            u64 t4 = (u64)((u64)v5 & 0x7FFull);
            u8* t5 = (u8*)((u64)&((u64*)(m5))[t4]);
            u8* v6 = At<u8*>(t5, 0x10);
            if (v6 == 0) {
                u64 t6 = l10 - 0x90ull;
                if (l10 != 0x90ull) {
                    u64 nl8 = m4;
                    u64 nl9 = (u64)((u64)l9 + 0x90);
                    u64 nl10 = t6;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
                m6 = m4;
                break;
            }
            if (At<u32>(v6, 0) != v5) {
                u64 t7 = l10 - 0x90ull;
                if (l10 != 0x90ull) {
                    u64 nl8 = m4;
                    u64 nl9 = (u64)((u64)l9 + 0x90);
                    u64 nl10 = t7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
                m6 = m4;
                break;
            }
            u64 v8 = self->mUnkA98;
            u64 t8 = t2 + 0x1Cull;
            u64 v9 = At<u64>(v6, 0x168);
            u64 r1 = ((u64 (*)(u64, u64, u64))(At<u64>(At<u8*>((void*)v8, 0), 0x10)))(v8, v9, t8);
            if ((((u32)r1 >> 0) & 1) != 0) {
                u64 v12 = (u64)(s16)At<u16>((void*)t2, 0x4);
                u64 t10 = (u64)(At<u64>(a3, 0xBD0) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0xCu);
                new ((frame + 0x40)) Result(Fn_71002645B0(t10, t2 + 8));
                At<u32>(frame, 0x8) = self->mUnk18;
                At<u8>(frame, 0x3C) = 1;
                RawMemcpy((frame + 0xC), (frame + 0x40), 0x30);
                u64 r4 = SendStateFrom(self, 0xCA311602, a1, (frame + 0x8));
                m6 = r4;
                break;
            }
            u64 t11 = l10 - 0x90ull;
            if (l10 == 0x90ull) {
                m6 = r1;
                break;
            }
            u64 nl8 = r1;
            u64 nl9 = (u64)((u64)l9 + 0x90);
            u64 nl10 = t11;
            l0 = 0.0f;
            l1 = 0.0f;
            l2 = 0.0f;
            l3 = 0.0f;
            l8 = nl8;
            l9 = nl9;
            l10 = nl10;
        }
        m11 = m6;
    }
    return m11;
}
