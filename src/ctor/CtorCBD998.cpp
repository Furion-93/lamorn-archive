// Looks up the entity of one type that a parameter set names and passes it on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};
extern const f32 G_71013BF558[] __asm__("g_71013BF558");
void Fn_710024D3A4(EntityBase* e, u64 a1, u32 a2, u64 a3, void* result, f32 f0, f32 f1) __asm__("Fn_710024D3A4");

void InitCBD998(Owner* self, u64 a1, u64 a2, f32 f0) __asm__("_Z10InitCBD998P9ObjCBD998mmf");

// 0x7100CBD998
void InitCBD998(Owner* self, u64 a1, u64 a2, f32 f0) {  // hot
    EntityWorld* world = (EntityWorld*)a1;
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0xD77368BB), 0xD77368BB);  // inline GetCounted
    if (e) {
        struct {
            u64 mData[4];
            bool mUsed;
        } result;
        f32 scale = G_71013BF558[At<u8>(e, 0x780) == 0];
        result.mUsed = false;
        Fn_710024D3A4(e, a1, 1, a2, &result, scale, f0);
    }
}
