// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

u64 FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
f32 ParamSize2A1930(u64, u64, u32, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct ObjF64794 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xFC];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100F64794(ObjF64794* self, u64 a1) __asm__("Fn_7100F64794");

// 0x7100F64794
u32 Fn_7100F64794(ObjF64794* self, u64 a1) {
    EntityBase* e = ((EntityWorld*)a1)->mEntries[self->mUnkE0 & 0x1FFFF].mEntity;
    e->GetTypeId();
    u64 other = FindLinkedKind5ADAFC((u64)e, a1);
    u64 near;
    if (other != 0) {
        u32 number = self->mUnk1E0;
        bool hit = false;
        if (number != 0) {
            u32 index = number - 1;  // cold
            u8* items = (u8*)self->mUnk390;  // cold
            u8* item = items + (s64)(s32)index * 0x28;  // cold
            u64 kind = At<u64>(item, 0);  // cold
            if (kind != 0) {  // cold
                f32 reach = ((f32 (*)(u64))(At<u64>(At<u8*>(kind, 0), 0x100)))(kind);
                u8* owner = (u8*)self->mUnk20;
                u8* to = At<u8*>(other, 0x38);
                u8* from = At<u8*>(owner, 0x38);
                f32 dx = At<f32>(from, 0x3C) - At<f32>(to, 0x3C);
                f32 dz = At<f32>(from, 0x44) - At<f32>(to, 0x44);
                [[gnu::nodebug]] f32 xx = __builtin_elementwise_fma(dx, dx, 0.0f);
                f32 distance = __builtin_elementwise_fma(dz, dz, xx);
                f32 size = reach + ParamSize2A1930(a1, other, 0, dx, dz);
                f32 outer = size + 1.1920928955078125e-07f;
                [[gnu::nodebug]] f32 outerSquare = outer * outer;
                if (distance <= outerSquare) {
                    f32 inner = size + -0.25f;
                    f32 low = ((0.0f - inner) >= 0.0f) ? 0.0f : inner;
                    hit = distance >= low * low;
                }
            }
        }
        if (hit)
            near = 1;
        else
            near = Opaque(0u);
    } else {
        asm("" : "=r"(near));  // cold
    }
    u32 has = (other != 0);
    asm("" : "+r"(has));
    return (has & (u32)near);
}
