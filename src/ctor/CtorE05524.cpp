// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF94 __asm__("g_71013BEF94");

struct ObjE05524 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xAC];
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
};

void InitE05524(ObjE05524* self);

// 0x7100E05524
void InitE05524(ObjE05524* self) {  // hot
    f32 v0 = self->mUnkBC;
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = G_71013BEE0C;
    if (t0 < v1) {
        f32 v2 = self->mUnkC0;  // count 197
        if (!(__builtin_fabsf(v2) < v1)) {  // count 197
            __builtin_memset((u8*)self + 0xBC, 0, 0xC);
            u64 v3 = self->mUnk08;
            u64 t2 = v3 | 0x1000ull;
            self->mUnk08 = t2;
        } else {
            f32 v4 = self->mUnkC4;  // count 194
            if (!(__builtin_fabsf(v4) < v1)) {  // count 194
                __builtin_memset(Opaque((u8*)self + 0xBC), 0, 0xC);
                u64 v5 = self->mUnk08;
                u64 t4 = v5 | 0x1000ull;
                self->mUnk08 = t4;
            }
        }
    } else {
        __builtin_memset((u8*)self + 0xBC, 0, 0xC);
        u64 v6 = self->mUnk08;
        self->mUnk08 = v6 | 0x1000ull;
    }
    f32 t6 = __builtin_fabsf(self->mUnkC8);  // count 100000
    f32 v8 = G_71013BEF94;  // count 100000
    if (!(t6 < v8)) {  // count 100000
        __builtin_memset((u8*)self + 0xC8, 0, 0xC);
        u64 v9 = self->mUnk08;
        self->mUnk08 = v9 | 0x2000ull;
    } else {
        f32 v10 = self->mUnkCC;  // count 100000
        f32 t8 = __builtin_fabsf(v10);  // count 100000
        if (!(t8 < v8)) {  // count 100000
            __builtin_memset((u8*)self + 0xC8, 0, 0xC);
            u64 v11 = self->mUnk08;
            self->mUnk08 = v11 | 0x2000ull;
        } else {
            f32 v12 = self->mUnkD0;  // count 100000
            f32 t10 = __builtin_fabsf(v12);  // count 100000
            if (!(t10 < v8)) {  // count 100000
                __builtin_memset((u8*)self + 0xC8, 0, 0xC);
                u64 v13 = self->mUnk08;
                self->mUnk08 = v13 | 0x2000ull;
            }
        }
    }
}
