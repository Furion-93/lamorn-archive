// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

void PlayCue(void*, u64, void*, f32, f32, f32) __asm__("Fn_71006DEF00");
u64 SetState(void*, u64, u32) __asm__("Fn_71006DF18C");
u64 Fn_71008BEE60(u64, u64, void*) __asm__("Fn_71008BEE60");
Floats2f Get6DED8C(void*, u64, u64) __asm__("_Z9Get6DED8CP9Obj6DED8CmPh");

struct Obj8BED14 {
    u8 mPad00[0x30];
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
    alignas(8) u8 loc18[8];
    u32 v0 = self->mUnk120;
    self->mUnk164 = 0;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x92A21416u);
    if (!ent0) {
        return SetState(self, a1, 0);  // cold
    } else {
        u64 v1 = (u64)ent0;
        u64 r4 = 0x92A21416u;
        if ((At<u8>(v1, 0x1C) & 0xF8u) != 0xD8u) {
            return SetState(self, a1, 0);  // cold
        } else {
            u32 v7 = self->mUnk14C;
            if (v7 != 2) {
                if (v7 != 3) {  // cold
                    return r4;  // cold
                } else {
                    return SetState(self, a1, 2);  // cold
                }
            } else {
                Floats2f r8 = Get6DED8C(self, a1, v1);
                u64 v8 = self->mUnk30;
                At<f32>(loc18, 0) = r8.f0;
                At<f32>(loc18, 0x4) = r8.f1;
                PlayCue(self, a1, loc18, 0.0f, At<f32>(v8, 0x194), At<f32>(v8, 0x1A4));
                u64 r10 = Fn_71008BEE60(v1, a1, (u8*)self + 0x134);
                f32 v12 = self->mUnk144;
                f32 v13 = At<f32>(At<u64>(v1, 0x30), 0x10);
                u64 m4;
                if ((v13 >= 0.0f) ? v12 > v13 : 0) {
                    u64 r11 = SetState(self, a1, 6);  // cold
                    m4 = r11;  // cold
                } else {
                    m4 = r10;
                }
                return m4;
            }
        }
    }
}
