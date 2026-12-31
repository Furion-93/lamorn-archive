#pragma once
// An effect that is made up of models, such as the trail of the morph ball or the hit of a beam. A model is
// updated as a job (JobTarget, main/UpdateJobs.h); before something changes it, that job is run to its end.
// Names are guesses.
#include "effect/ValuePlace.h"
#include "main/UpdateJobs.h"
#include "math/Types.h"
#include "util/OptionalOf.h"
#include "util/VirtualSlots.h"

struct Entity;
struct EntityWorld;

// the functions of EffectModel that the ball uses, each group with its place in the vtable
struct UpdatedModel : VirtualSlots<6> {
    virtual void Update(f64 dt, s32 unk);  // +0x30
};
struct PlacedModel : VirtualSlots<32> {
    virtual void SetPosition(const Vec3* pos);  // +0x100
    virtual void Unk108();
    virtual void Unk110();
    virtual void Unk118();
    virtual void SetMovement(const OptionalOf<Vec3>* movement);  // +0x120
    virtual void ClearMovement();                          // +0x128
};
// the values of a model's parameters lie one after the other; the layout tells where each begins
struct EffectParamLayout {
    struct Param {
        u8 _00[4];
        u32 mPlace;  // 0x04, the low 11 bits: index of its first word
    };
    u8 _00[0x18];
    Param* mParams;  // 0x18
};
struct EffectModel {
    // runs the job that updates it now, if there is one
    [[gnu::always_inline]] void FinishJobs() {
        JobTarget* target = (JobTarget*)this;
        if (LoadFlag(&target->mBusy))
            RunJobsOf(target);
    }
    // of the parameter with this index
    [[gnu::always_inline]] u32* GetParam(s16 index) {
        return mParamValues + ValueIndexOf(mParamLayout->mParams[index].mPlace);
    }
    // it is carried along with what the ball stands on
    [[gnu::always_inline]] void SetMovement(const OptionalOf<Vec3>* movement) {
        if (movement->mHas)
            ((PlacedModel*)this)->SetMovement(movement);
        else if (mHasMovement)
            ((PlacedModel*)this)->ClearMovement();
    }
    [[gnu::always_inline]] void SetPosition(const Vec3* pos) { ((PlacedModel*)this)->SetPosition(pos); }
    [[gnu::always_inline]] void Update(f64 dt, s32 unk) { ((UpdatedModel*)this)->Update(dt, unk); }

    const void* mVtable;               // 0x000
    u8 _008[0xAC - 8];
    bool mHasMovement;                 // 0x0AC
    u8 _0AD[0x120 - 0xAD];
    EffectParamLayout* mParamLayout;   // 0x120, null: it has none
    u32* mParamValues;                 // 0x128
};
OFFSET_ASSERT(EffectModel, mParamLayout, 0x120);

struct EffectAsset;
// where an effect is to be, if that is given
struct EffectPlace {
    f32 m[3][4];
    bool mHas;  // 0x30
};
// several models that make up one effect
struct EffectGroup : VirtualSlots<4> {
    virtual void Update(f32 dt, const Matrix34* pose, EntityWorld* world, s32 unk);  // +0x20
    virtual void Start(Entity* entity, EntityWorld* world, s32 unk, EffectAsset** asset, s32 unk2, s32 unk3,
                       const EffectPlace* place);  // +0x28
    virtual void Stop(s32 unk);                    // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual void Move(EntityWorld* world, const EffectPlace* place);  // +0x48

    struct ModelHolder {
        EffectModel* mModel;
    };
    void* mOwner;                      // 0x008, null: it was not started or has been stopped
    u8 _010[0x28 - 0x10];
    s32 mModelCount;                   // 0x028
    ModelHolder** mModels;             // 0x030
    u8 _038[0x108 - 0x38];
    f32 mColor[4];                     // 0x108, the last one is how much of it shows
};
OFFSET_ASSERT(EffectGroup, mColor, 0x108);
