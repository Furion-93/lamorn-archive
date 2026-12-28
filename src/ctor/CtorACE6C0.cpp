// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 Fn_7100485DE0(void*, u64, u64, f32) __asm__("Fn_7100485DE0");
u64 Fn_7100ACE830(u64, void*, u64) __asm__("Fn_7100ACE830");
void Fn_InitACE854(u64, void*, void*, void*,
                   void*) __asm__("_Z10InitACE854P9ObjACE854PhS1_S1_S1_mmmffffffff") NOCAPTURE;
u64 Fn_InitACE984(u64, void*, void*, void*, void*) __asm__("_Z10InitACE984P9ObjACE984PhS1_S1_S1_mmmffffffff") NOCAPTURE;
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3") NOCAPTURE;
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_") NOCAPTURE;

struct ObjACE6C0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x25C];
    u32 mUnk284;  // 0x284
};

void Fn_7100ACE6C0(ObjACE6C0* self, u64 a1, u64 a2) __asm__("Fn_7100ACE6C0");

// 0x7100ACE6C0
void Fn_7100ACE6C0(ObjACE6C0* self, u64 a1, u64 a2) {  // hot 100
    struct Hit {
        u32 x, y, z;
        u8 mValid;
    } hit;
    Floats3f side;
    Floats3f axis;
    if ((u32)a2 != 0)
        return;
    Fn_7100485DE0(&hit, a1, self->mUnk20, 0.0f);
    if (!hit.mValid)
        return;
    u32 x = hit.x;
    if ((~x & 0x7F800000) == 0)
        return;
    u32 y = hit.y;
    if ((~y & 0x7F800000) == 0)
        return;
    u32 z = hit.z;
    if ((~z & 0x7F800000) == 0)
        return;
    f32 fx = __builtin_bit_cast(f32, x);
    f32 fy = __builtin_bit_cast(f32, y);
    f32 fz = __builtin_bit_cast(f32, z);
    if (!(fx * fx + fy * fy + fz * fz >= G_71013BE960))
        return;
    axis = Fn_Normalized(&hit);
    Fn_NormalizedSafe(&side, &axis);
    At<u32>(&axis, 0) = 0;
    self->mUnk284 = 0xFFFFFFFF;
    Fn_InitACE854(a1, &side, (u8*)self + 0x9C, &axis, (u8*)self + 0x284);
    Fn_InitACE984(a1, &side, (u8*)self + 0xF0, &axis, (u8*)self + 0x284);
    EntityBase* e = FindTypedEntityEven((EntityWorld*)a1, self->mUnk284, 0x3B81DCA3);
    if (e)
        Fn_7100ACE830((u64)e, self, a1);
}
