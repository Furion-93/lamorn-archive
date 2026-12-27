// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void ConstructAssetRef(u64, void*) __asm__("_ZN8AssetRefC1EOS_");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj40CA40 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710040CA40(Obj40CA40* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710040CA40");

// 0x710040CA40
[[gnu::cold]] u64 Fn_710040CA40(Obj40CA40* self, u64 a1, u64 a2, f32 f0) {
    if (a1 != a2) {
        u64 l2 = a1;
        do {
            Fn_7100019F00((u8*)l2 + 0x30);
            l2 = l2 + 0x48;
            asm volatile("" : "+r"(l2) : : "memory");
        } while (l2 != a2);
        u64 v0 = self->mUnk08;
        u64 idx = (u64)((s64)(a1 - v0) / 72);
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 m = idx;
        if (a2 != v0 + (s64)(s32)(u32)v1 * 0x48) {
            u64 from = a2;  // warm 1
            u64 to = v0 + idx * 0x48ull + 0x30;  // warm 1
            for (;;) {  // warm 1
                RawMemcpy((u8*)to - 0x30, from, 0x30);  // warm 1
                void* ref = (u8*)from + 0x30;  // warm 1
                ConstructAssetRef(to, ref);  // warm 1
                u64 w = At<u64>(from, 0x40);  // warm 1
                At<u64>(from, 0x40) = 0;  // warm 1
                At<u64>(to, 0x10) = w;  // warm 1
                Fn_7100019F00((u8*)from + 0x30);  // warm 1
                u64 v3 = self->mUnk08;  // warm 1
                from = from + 0x48;  // warm 1
                idx = idx + 1;  // warm 1
                asm volatile("" : "+r"(from), "+r"(idx) : : "memory");  // warm 1
                u64 v4 = (u64)(s32)self->mUnk00;  // warm 1
                if (from != v3 + (s64)(s32)(u32)v4 * 0x48) {  // warm 1
                    to = to + 0x48;  // cold
                    continue;  // cold
                }
                break;  // warm 1
            }
            m = idx;  // warm 1
        }
        self->mUnk00 = (u32)m;
    }
    return a1;
}
