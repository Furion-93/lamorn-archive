// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kAnchorRange[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 kIdentity[] __asm__("g_71013C0168");
u64 ResolveTarget29C0D4(u64, void*, u64,
                        void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBFD328 {
    u8 mPad00[0xE0];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x50];
    u32 mUnk134;  // 0x134
};

void Fn_7100BFD328(ObjBFD328* self, u8* a1) __asm__("Fn_7100BFD328");

// 0x7100BFD328
void Fn_7100BFD328(ObjBFD328* self, u8* a1) {  // hot
    alignas(16) u8 frame[0x30];
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* owner = FindTypedEntityOnceIn(table, self->mUnk134, 0x931B692F);
    if ((u64)owner) {
        RawMemcpy((frame + 0), kIdentity, 0x30);
        u64 r2 = ResolveTarget29C0D4((u64)owner, a1, (u64)At<u32>(owner, 0x258), (frame + 0));
        if ((r2 & 1) != 0) {
            EntityBase* entity = FindTypedEntityOnceIn(table, self->mUnkE0, 0x228A335D);
            if ((u64)entity) {
                f32 v13 = At<f32>(frame, 0xC);
                f32 v14 = At<f32>(frame, 0x1C);
                At<f32>(entity, 0x3B0) = v13;
                f32 v15 = At<f32>(frame, 0x2C);
                At<f32>(entity, 0x3B4) = v14;
                At<f32>(entity, 0x3B8) = v15;
                if (((u32)At<u8>(entity, 0x3BC)) == 0)
                    At<u8>(entity, 0x3BC) = 1;
                f32 v17 = At<f32>(entity, 0x218);
                f32 t8 = v13 - v17;
                f32 v18 = At<f32>(entity, 0x21C);
                f32 t9 = v14 - v18;
                f32 v19 = At<f32>(entity, 0x220);
                f32 t10 = v15 - v19;
                f32 t13 = __builtin_elementwise_fma(t10, t10, __builtin_elementwise_fma(t8, t8, t9 * t9));
                if (t13 > At<f32>(kAnchorRange, 0)) {
                    At<u8>(entity, 0x555) = 0;
                } else {
                    f32 t14 = __builtin_fabsf(v17);
                    f32 v21 = At<f32>(kNearlyEqualEps, 0);
                    if (t14 < v21 && __builtin_fabsf(v18) < v21 && __builtin_fabsf(v19) < v21) {
                        At<u8>(entity, 0x555) = 0;
                    }
                }
                At<u32>(entity, 0x408) = 0xFFFFFFFF;
                At<u64>(entity, 0x484) = FloatPair(0.0f, 0.25f);
                At<u8>(entity, 0x558) = 1;
            }
        }
    }
}
