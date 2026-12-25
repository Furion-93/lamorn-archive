// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71006DEF00(void*, u64, void*, f32, f32, f32) __asm__("Fn_71006DEF00");
u64 Fn_71006DF18C(void*, u64, u32) __asm__("Fn_71006DF18C");
u64 Fn_71008BEE60(u64, u64, void*) __asm__("Fn_71008BEE60");
Floats2f Fn_Get6DED8C(void*, u64, u64) __asm__("_Z9Get6DED8CP9Obj6DED8CmPh");

struct Obj8BED14 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x20];
    f32 mUnk144;  // 0x144
    u8 mPad148[0x4];
    u8 mUnk14C;  // 0x14C
    u8 mPad14D[0x17];
    u32 mUnk164;  // 0x164
};

u64 Fn_71008BED14(Obj8BED14* self, u64 a1) __asm__("Fn_71008BED14");

// 0x71008BED14
u64 Fn_71008BED14(Obj8BED14* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    u32 v0 = self->mUnk120;
    self->mUnk164 = 0x0;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x92A21416u);
    if (!ent0) {
        return Fn_71006DF18C(self, a1, 0x0);  // cold
    } else {
        u64 v1 = (u64)ent0;
        u64 r4 = 0x92A21416u;
        u32 v6 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t4 = (u32)(v6 & 0xF8u);
        if (t4 != 0xD8u) {
            return Fn_71006DF18C(self, a1, 0x0);  // cold
        } else {
            u32 v7 = (u32)self->mUnk14C;
            if (v7 != 0x2u) {
                if (v7 != 0x3u) {  // cold
                    return r4;  // cold
                } else {
                    return Fn_71006DF18C(self, a1, 0x2);  // cold
                }
            } else {
                Floats2f r8 = Fn_Get6DED8C(self, a1, v1);
                u64 v8 = self->mUnk30;
                At<f32>(loc18, 0x0) = r8.f0;
                At<f32>(loc18, 0x4) = r8.f1;
                f32 v9 = At<f32>((void*)v8, 0x194);
                f32 v10 = At<f32>((void*)v8, 0x1A4);
                Fn_71006DEF00(self, a1, (loc18 + 0x0), 0.0f, v9, v10);
                u64 r10 = Fn_71008BEE60(v1, a1, (u8*)self + 0x134);
                u64 v11 = At<u64>((void*)v1, 0x30);
                f32 v12 = self->mUnk144;
                f32 v13 = At<f32>((void*)v11, 0x10);
                u64 m4;
                if ((v13 >= 0.0f) ? v12 > v13 : 0) {
                    u64 r11 = Fn_71006DF18C(self, a1, 0x6);  // cold
                    m4 = r11;  // cold
                } else {
                    m4 = r10;
                }
                return m4;
            }
        }
    }
}
