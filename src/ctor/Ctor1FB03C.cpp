// Looks up the entity of one type that a parameter set names and passes a value on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern const u8 G_7101801D20[] __asm__("g_7101801D20");
void Fn_71001FB1B4(EntityBase* e, EntityWorld* world, const u32* id, void* value) __asm__("Fn_71001FB1B4");
void Fn_71001FB4D0(EntityBase* e, EntityWorld* world, f32 value) __asm__("Fn_71001FB4D0");

void Init1FB03C(Owner* self, EntityWorld* world, u64 a2, const u32* id,
                f32 value) __asm__("_Z10Init1FB03CP9Obj1FB03CmmPhf");

// 0x71001FB03C
void Init1FB03C(Owner* self, EntityWorld* world, u64 a2, const u32* id, f32 value) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0xF78649C8), 0xF78649C8);  // inline GetCounted
    if (!e)
        return;
    if (*id == G_71013CB294) {  // warm 1
        u64 part = At<u64>(e, 0x470);  // warm 1
        u64 part2 = ((u64 (*)(u64))VtableEntry(part, 0x20))(part);  // warm 1
        Fn_71001FB4D0(e, world, ((f32 (*)(u64))VtableEntry(part2, 0xC8))(part2) * value);  // warm 1
        return;  // warm 1
    }
    struct {
        const void* mVtable;
        f32 mValue;
    } arg = {G_7101801D20, value};
    Fn_71001FB1B4(e, world, id, &arg);
}
