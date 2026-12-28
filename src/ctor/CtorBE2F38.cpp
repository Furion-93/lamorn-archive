// Looks up the entity of one type that a parameter set names and registers a callback there. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

void Fn_71001C2404(void* list, void* key) __asm__("Fn_71001C2404");
void Fn_71007712FC() __asm__("Fn_71007712FC");
void Fn_71003AFF20(EntityBase* e, void* callback) __asm__("Fn_71003AFF20");

void InitBE2F38(Owner* self, EntityWorld* world) __asm__("_Z10InitBE2F38P9ObjBE2F38m");

// 0x7100BE2F38
void InitBE2F38(Owner* self, EntityWorld* world) {  // hot
    u8* key = (u8*)self + 0x40;
    Fn_71001C2404((u8*)At<u64>((void*)self->mParams, 0x90) + 0x2C0, key);
    bool on = false;
    if ((At<u8>(self, 0x1C) & 0xF8) == 0xD8) {
        u64 part = At<u64>(self, 0x88);
        on = ((bool (*)(u64))VtableEntry(part, 0x38))(part);
    }
    u64 other = At<u64>(self, 0x48);
    if (other)
        ((void (*)(u64, u8*, bool))VtableEntry(other, 0x10))(other, key, on);
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0x7DB10F4C), 0x7DB10F4C);  // inline GetCounted
    if (e) {
        struct {
            void* mOwner;
            void (*mCall)();
            u64 mUnk10;
            u64 mUnk18;
        } callback = {self, Fn_71007712FC, 0, 0};
        Fn_71003AFF20(e, &callback);
    }
}
