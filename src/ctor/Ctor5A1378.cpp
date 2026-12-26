// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_71005A1548(void*, void*, u64, u64, u64, u64, f32) __asm__("Fn_71005A1548");
void Fn_71005A1688(void*, void*) __asm__("Fn_71005A1688");
u64 ResolveLinked5A18D0(void*, u64) __asm__("_Z19ResolveLinked5A18D0P11EntityWorld12Handle5A18D0");
void DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj5A1378 {
    u8 mPad00[0x6120];
    u64 mUnk6120;  // 0x6120
};

void Init5A1378(Obj5A1378* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5);

// 0x71005A1378
void Init5A1378(Obj5A1378* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x630];
    u64 r0 = ResolveLinked5A18D0(a1, (u64)At<u32>(a2, 0x3F8));
    u64 t0 = (u64)((u64)a5 & 0xFFFFFFFFull);
    u64 t1 = (u64)(a1) + 0x6F0268ull;
    f32 v2 = At<f32>((void*)At<u64>((void*)t1, 0), 0xA4);
    Fn_71005A1548((frame + 0x20), a2, a3, a4, t0, (u64)(u32)r0, v2);
    Fn_71005A1688(self, (frame + 0x20));
    u64 t2 = (u64)(self) + 0x6118ull;
    u64 v3 = (u64)(s32)At<u32>((void*)t2, 0);
    if ((u32)v3 != 0) {
        u64 v4 = self->mUnk6120;
        u64 t3 = (u64)(v4 + (v3 << 5));
        u64 l0 = v4;
        for (;;) {
            u64 v5 = At<u64>((void*)l0, 0);
            At<u64>(frame, 0) = v5;
            u64 v6 = At<u64>((void*)l0, 0x8);
            u64 v7 = At<u64>((void*)l0, 0x10);
            u64 v8 = At<u64>((void*)l0, 0x18);
            At<u64>(frame, 0x8) = v6;
            At<u64>(frame, 0x10) = v7;
            At<u64>(frame, 0x18) = v8;
            u64 m0;
            if (v8 != 0) {
                m0 = (u64)(frame + 0);
                At<u64>(frame, 0) = m0;
            } else {
                m0 = v5;
            }
            u64 t4 = (u64)(m0 + (u64)((s64)v7 >> 1));
            u64 m1;
            if ((((u32)v7 >> 0) & 1) == 0) {
                m1 = v6;
            } else {
                u64 t5 = (u64)((u8*)At<u64>((void*)t4, 0)) + v6;
                u64 v10 = At<u64>((void*)t5, 0);
                m1 = v10;
            }
            ((void (*)(u64, void*, void*))m1)(t4, a1, self);
            if ((u64)((u64)l0 + 0x20) == t3) {
                break;
            }
            l0 = (u64)((u64)l0 + 0x20);
        }
    }
    ReleaseRefAtWarm1((u8*)frame + 0x618);
    u64 v15 = At<u64>(frame, 0x5E8);
    if (v15 != 0) {
        HeapFreeSel((void*)v15);  // inline HeapFreeSel
    }
    u64 v22 = At<u64>(frame, 0x5A0);
    if (v22 != 0) {
        HeapFree((void*)v22);
    }
    DestroyObject301C94((frame + 0x20));
}
