// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Floats3f Fn_7100447030(void*, u64) __asm__("Fn_7100447030");
u32 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Floats3f QueryValue447820(u64, void*) __asm__("_Z16QueryValue447820RK8ParamSetP11EntityWorld");
u64 ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj823B0C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA1C];
    f32 mUnkA54;  // 0xA54
    f32 mUnkA58;  // 0xA58
    f32 mUnkA5C;  // 0xA5C
};

void Init823B0C(Obj823B0C* self, u8* a1);

// 0x7100823B0C
void Init823B0C(Obj823B0C* self, u8* a1) {
    u32 v1 = At<u8>(self->mUnk30, 0x643);
    f32 m14;
    f32 m15;
    f32 m16;
    if (v1 != 0) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v3 = At<u64>(At<u64>(t0, 0), 0x20);
        Floats3f r0 = QueryValue447820(v3, a1);
        m14 = r0.f0;
        m15 = r0.f1;
        m16 = r0.f2;
    } else {
        u32 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD59D78B8);
        u64 r2 = ResolveParamObject062890((u64)r1, a1);
        u32 m13;
        if (r2 != 0) {
            u64 v4 = At<u64>(r2, 0xD0);
            u64 v5 = (u64)(s32)At<u32>(r2, 0xC8);
            u64 m9;
            if ((u32)v5 == 0) {
                u64 m0 = v4 != (v4 + (v5 << 2)) ? At<u64>(r2, 0xB0) + (v4 - v4) : (u64)kNoParam;
                m9 = m0;
            } else {
                u64 m3;
                u64 l0 = v4;
                u64 l1 = v5 << 2;
                for (;;) {
                    u32 v7 = At<u32>(l0, 0);
                    if (v7 == 0xFBBDACDu) {
                        u64 t5 = (u64)&((f32*)(v4))[v5];
                        if (l0 != t5) {
                            m3 = At<u64>(r2, 0xB0) + (l0 - v4);
                            break;
                        }
                        m3 = (u64)kNoParam;
                        break;
                    }
                    u64 t8 = l1 - 4;
                    if (l1 != 4) {
                        l0 = (u64)l0 + 0x4;
                        l1 = t8;
                        continue;
                    }
                    m3 = (u64)kNoParam;
                    break;
                }
                m9 = m3;
            }
            m13 = At<u32>(m9, 0);
        } else {
            m13 = 0xFFFFFFFF;
        }
        Floats3f r3 = Fn_7100447030(a1, (u64)m13);
        m14 = r3.f0;
        m15 = r3.f1;
        m16 = r3.f2;
    }
    self->mUnkA54 = m14;
    self->mUnkA58 = m15;
    self->mUnkA5C = m16;
}
