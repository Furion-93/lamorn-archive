// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void* ResolveParamObject062890(u64, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj81BA18 {
    u8 mPad00[0xE8];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

u64 Fn_710081BA18(Obj81BA18* self, u64 a1) __asm__("Fn_710081BA18");

// 0x710081BA18
u64 Fn_710081BA18(Obj81BA18* self, u64 a1) {
    u32 v0 = self->mUnkEC;
    u64 m34;
    if ((u32)(v0 + 1) == 0) {
        u64 r0 = (u64)ResolveParamObject062890((u64)self->mUnkE8, a1);
        m34 = r0;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u8* v2 = At<u8*>(t2, 0);
        u64 m27;
        if (v2 == 0) {
            u64 r1 = (u64)ResolveParamObject062890((u64)self->mUnkE8, a1);
            m27 = r1;
        } else {
            u32 v4 = At<u32>(v2, 0x18);
            u64 m20;
            if (v4 != v0) {
                u64 r2 = (u64)ResolveParamObject062890((u64)self->mUnkE8, a1);
                m20 = r2;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v2, 0x1C)) & 6);
                u64 m13;
                if (t3 != 2) {
                    u64 r3 = (u64)ResolveParamObject062890((u64)self->mUnkE8, a1);
                    m13 = r3;
                } else {
                    u64 v8 = At<u64>(v2, 0x20);
                    u64 m6;
                    if (v8 == 0) {
                        u64 r4 = (u64)ResolveParamObject062890((u64)self->mUnkE8, a1);  // cold
                        m6 = r4;  // cold
                    } else {
                        m6 = v8;
                    }
                    m13 = m6;
                }
                m20 = m13;
            }
            m27 = m20;
        }
        m34 = m27;
    }
    return m34;
}
