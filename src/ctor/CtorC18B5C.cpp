// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_71007C369C(void*, u64) __asm__("Fn_71007C369C");

struct ObjC18B5C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

f32 GetC18B5C(ObjC18B5C* self, u64 a1, u8* a2, f32 f0);

// 0x7100C18B5C
f32 GetC18B5C(ObjC18B5C* self, u64 a1, u8* a2, f32 f0) {  // hot
    u8* t0 = (u8*)((u64)((u64)self + 0x4DF0ull));
    if (((u32)At<u8>(t0, 0)) == 0) {
        return f0;
    }
    if (((u32)At<u8>(t0, 0x6)) != 0) {
        u8* v2 = (u8*)self->mUnk20;  // cold
        f32 v3 = At<f32>(a2, 0);  // cold
        f32 v4 = At<f32>(a2, 0x4);  // cold
        u8* v5 = At<u8*>(v2, 0x38);  // cold
        f32 v6 = At<f32>(v5, 0x3C);  // cold
        f32 t1 = v4 - At<f32>(v5, 0x40);  // cold
        f32 v8 = At<f32>(v5, 0x44);  // cold
        f32 t2 = v3 - v6;  // cold
        f32 v9 = At<f32>(a2, 0x8);  // cold
        [[gnu::nodebug]] f32 t3 = t1 * t1;  // cold
        f32 t4 = v9 - v8;  // cold
        f32 t6 = __builtin_elementwise_fma(t4, t4, __builtin_elementwise_fma(t2, t2, t3));  // cold
        if (!(t6 <= 100.0f)) {  // cold
            return t6;
        }  // cold
        return Fn_71007C369C(self, a1);
    }
    return f0;
}
