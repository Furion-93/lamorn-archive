// Looks up the owner's linked entity (type 0xD0368513), lets its controller adjust the position's y,
// and when the controller is active resolves the target id (the entity's default, or the one of the
// selected slot when that slot's object is enabled) and applies it. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"

struct OptU32B663C0 {
    u32 mValue;
    bool mHas;
};

struct ControllerB663C0 {
    u8 _00[0xD13];
    bool mActive;  // 0xD13
};

struct DefaultsB663C0 {
    u8 _00[0x98];
    u32 mTarget;  // 0x98
};


struct SlotInfoB663C0 {
    u8 _00[0xB4];
    u32 mTarget;  // 0xB4
    u8 _B8[0x0E];
    bool mEnabled;  // 0xC6
};

struct SlotObjB663C0 {
    virtual void Unk000();
    virtual void Unk008();
    virtual void Unk010();
    virtual void Unk018();
    virtual void Unk020();
    virtual void Unk028();
    virtual void Unk030();
    virtual void Unk038();
    virtual void Unk040();
    virtual void Unk048();
    virtual void Unk050();
    virtual void Unk058();
    virtual void Unk060();
    virtual void Unk068();
    virtual void Unk070();
    virtual void Unk078();
    virtual void Unk080();
    virtual void Unk088();
    virtual void Unk090();
    virtual void Unk098();
    virtual void Unk0A0();
    virtual void Unk0A8();
    virtual void Unk0B0();
    virtual void Unk0B8();
    virtual void Unk0C0();
    virtual void Unk0C8();
    virtual void Unk0D0();
    virtual void Unk0D8();
    virtual void Unk0E0();
    virtual void Unk0E8();
    virtual void Unk0F0();
    virtual void Unk0F8();
    virtual void Unk100();
    virtual void Unk108();
    virtual SlotInfoB663C0* GetInfo();  // +0x110
};

struct SlotB663C0 {
    SlotObjB663C0* mObj;
    u8 _08[0x20];
};

struct OwnerB663C0 {
    u8 _00[0xE8];
    u32 mLinked;  // 0xE8
    u8 _EC[0x1E0 - 0xEC];
    s32 mSlot;  // 0x1E0, 1-based, 0 = none
    u8 _1E4[0x390 - 0x1E4];
    SlotB663C0* mSlots;  // 0x390
};

struct PosB663C0 {
    f32 x, y, z;
};

u32 AdjustB663C0(ControllerB663C0* ctl, PosB663C0* pos, f32* out, u32 a, u32 b, f32 c) __asm__("Fn_71006593B8");
void ApplyB663C0(EntityBase* e, EntityWorld* world, PosB663C0* pos, void* arg, OptU32B663C0 target) __asm__("Fn_710024B83C");

static inline ControllerB663C0* ControllerOf(EntityBase* e) {
    return *(ControllerB663C0**)((u8*)e + 0xA8);
}

static inline DefaultsB663C0* DefaultsOf(EntityBase* e) {
    return *(DefaultsB663C0**)((u8*)e + 0x30);
}

OptU32B663C0 ResolveTargetB663C0(OwnerB663C0* self, EntityWorld* world, void* arg, PosB663C0* pos);  // 0x7100B663C0

// M: two cold blocks swapped (equiv EQUAL, 97 % coverage)
// 0x7100B663C0
OptU32B663C0 ResolveTargetB663C0(OwnerB663C0* self, EntityWorld* world, void* arg, PosB663C0* pos) {
    EntityBase* e = FindTypedEntityOnce(world, self->mLinked, 0xD0368513);
    f32 delta = 0.0f;
    if (!AdjustB663C0(ControllerOf(e), pos, &delta, 0, 0, 0.0f))
        pos->y -= delta;  // warm 50
    if (!ControllerOf(e)->mActive) {  // cold
        OptU32B663C0 none;  // cold
        none.mHas = false;  // cold
        return none;  // cold
    }
    u32 target = DefaultsOf(e)->mTarget;
    if (self->mSlot != 0) {
        s32 i = self->mSlot - 1;  // warm 100
        SlotObjB663C0* obj = self->mSlots[i].mObj;  // warm 100
        if (obj && obj->GetInfo()->mEnabled)  // warm 100
            target = obj->GetInfo()->mTarget;  // warm 100
    }
    ApplyB663C0(e, world, pos, arg, {target, true});
    return {target, true};
}
