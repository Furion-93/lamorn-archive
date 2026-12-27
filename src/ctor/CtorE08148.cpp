// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

struct ObjE08148 {
    u8 mPad00[0x30];
    f32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Fn_7100E08148(ObjE08148* self, f32 f0) __asm__("Fn_7100E08148");

// 0x7100E08148
[[gnu::cold]] void Fn_7100E08148(ObjE08148* self, f32 f0) {
    if (self->mUnk40 != 0) {
        u8* v1 = (u8*)(self->mUnk58);  // cold
        if ((u64)v1 != 0) {  // cold
            u8* l0 = v1;  // cold
            for (;;) {
                At<f32>(l0, 0x10) = f0;  // cold
                u8* v3 = (u8*)(self->mUnk50);  // cold
                u64 v2 = Opaque(self->mUnk48);  // warm 100
                u64 t1 = (u64)(((s64)((u8*)(l0 + 0x1C)) == ((u64)(v3 + 0x1Cull * Opaque(v2)))) ? (u64)v3 : (s64)((u8*)(l0 + 0x1C)));  // cold
                u64 v4 = self->mUnk60;  // cold
                if (t1 != v4 && t1 != 0) {  // cold
                    l0 = (u8*)(t1);
                    continue;
                }
                break;
            }
        }
    }
    self->mUnk30 = f0;
}
