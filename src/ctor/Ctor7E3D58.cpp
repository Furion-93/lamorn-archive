// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710006F498(void*, u64, f32, f32, f32) __asm__("Fn_710006F498");
u64 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj7E3D58 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x7B];
    f32 mUnk98;  // 0x98
    u8 mUnk9C;  // 0x9C
};

void Fn_71007E3D58(Obj7E3D58* self, u64 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71007E3D58");

// 0x71007E3D58
void Fn_71007E3D58(Obj7E3D58* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc38[0x35];
    alignas(8) u8 loc28[0x10];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    f32 t0 = __builtin_fabsf(self->mUnk98 - f0);
    f32 v1 = G_71013BEEAC;
    if (!(t0 < v1)) {
        u32 v2 = self->mUnk1C;
        u32 v3 = self->mUnk9C;
        self->mUnk98 = f0;
        if ((v2 & 0xF8u) == 0xD8u && v3 != 0) {
            Fn_710006F498(self, a1, 0.0f, t0, f2);
        }
        u32 v4 = self->mUnk18;
        At<u8>(loc38, 0x34) = 0;
        At<u32>(loc38, 0) = v4;
        At<void*>(loc28, 0) = ((u8*)self->mUnk10) + 0x20;
        At<u64>(loc28, 0x8) = 0x4EACC186CE52FB00;
        Pair2 p1 = FindEntry50B01C(loc28);
        u64 y1 = p1.y;
        u64 v6 = At<u64>(loc28, 0);
        At<u64>(loc18, 0) = p1.x;
        At<u64>(loc18, 0x8) = y1;
        u64 v7 = At<u64>(v6, 0x18);
        u64 v8 = (u64)(s32)At<u32>(v6, 0x10);
        u64 t2 = v7 + (v8 << 6);
        if (t2 != y1) {
            u64 v9 = (u64)Got_7101822E08;  // cold
            u8* l0 = (u8*)(y1);  // cold
            for (;;) {  // cold
                u64 v10 = At<u64>(l0, 0x20);  // cold
                u32 v11 = At<u32>(v10, 0x8);  // cold
                if (!(v11 != 3 && v11 != 0)) {  // cold
                    if (!(!(__builtin_fabsf(self->mUnk98 - At<f32>(v10, 0xC)) < v1))) {
                        At<u64>(loc8, 0) = 0;
                        At<u64>(loc8, 0x8) = v9;
                        ADD_REF_COUNT(v9);
                        FireConnection(self, a1, (u64)l0, loc8, loc38);
                        if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {
                            u64 v15 = At<u64>(loc8, 0x8);  // cold
                            ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
                        }
                    }
                }
                FilteredIterator_Next(loc18);  // warm 1
                u64 v18 = At<u64>(loc18, 0x8);  // warm 1
                if (v18 == t2) {  // warm 1
                    break;
                }
                l0 = (u8*)(v18);  // warm 1
            }
        }
    }
}
