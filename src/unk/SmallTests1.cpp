// Small tests over lists and forwarders. Names are guesses.
#include "types.h"

struct RecordF1AF10 {
    u8 unk00[0x18];
    u8 mKind;  // 0x18
    u8 unk19[0x51F];
};
SIZE_ASSERT(RecordF1AF10, 0x538);
struct OwnerF1AF10 {
    u8 unk00[0xC0];
    void* mFilter;           // 0xC0
    s32 mCount;              // 0xC8
    RecordF1AF10* mRecords;  // 0xD0
};
bool AcceptsA56F3C(void* filter, u8 kind) __asm__("Fn_7100A56F3C");
bool AcceptsAllF1AF10(const OwnerF1AF10* self) __asm__("Fn_7100F1AF10");

// 0x7100F1AF10
[[gnu::cold]] bool AcceptsAllF1AF10(const OwnerF1AF10* self) {
    if (!self->mCount)
        return true;  // cold
    for (const RecordF1AF10* it = self->mRecords; it != self->mRecords + self->mCount; ++it) {
        if (!AcceptsA56F3C(self->mFilter, it->mKind))
            return false;
    }
    return true;
}

struct Condition110538C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Test(void* a, void* b);  // +0x20
};
struct ConditionSlot110538C {
    u64 unk00;
    Condition110538C* mCondition;  // 0x08
};
struct Conditions110538C {
    u8 unk00[0x18];
    s32 mCount;                    // 0x18
    ConditionSlot110538C* mSlots;  // 0x20
};
bool TestAll110538C(const Conditions110538C* self, void* a, void* b) __asm__("Fn_710110538C");

// 0x710110538C
[[gnu::cold]] bool TestAll110538C(const Conditions110538C* self, void* a, void* b) {
    if (!self->mCount)
        return true;  // cold
    for (const ConditionSlot110538C *it = self->mSlots, *end = it + self->mCount; it != end; ++it) {
        if (!it->mCondition->Test(a, b))
            return false;
    }
    return true;
}

struct Part12F938C {
    virtual void Unk00();
};
struct PartSlot12F938C {
    Part12F938C* mPart;
    u64 unk08;
};
struct Parts12F938C {
    u8 unk00[0x270];
    PartSlot12F938C* mParts;  // 0x270
    u8 unk278[0x78];
    s32 mActiveCount;  // 0x2F0
    s32* mActive;      // 0x2F8
};
bool TestAll12F938C(const Parts12F938C* self, void* a) __asm__("Fn_71012F938C");

// 0x71012F938C
[[gnu::cold]] bool TestAll12F938C(const Parts12F938C* self, void* a) {  // hot
    if (!self->mActiveCount)
        return true;
    for (const s32 *it = self->mActive, *end = it + self->mActiveCount; it != end; ++it) {
        s32 index = *it;
        const PartSlot12F938C* parts = self->mParts;
        Part12F938C* part = parts[index].mPart;
        if (!(*(bool (***)(Part12F938C*, void*))part)[10](part, a))
            return false;
    }
    return true;
}

struct Damage1363384 {
    u8 unk00[0x8C];
    u32 mKind;  // 0x8C
};
struct Receiver1363384 {
    u8 unk00[0x20C];
    f32 mShield;  // 0x20C
};
f32 LimitDamage1363384(const Receiver1363384* self, void*, const Damage1363384* damage, f32, f32 limit, f32 amount)
    __asm__("Fn_7101363384");

// 0x7101363384
f32 LimitDamage1363384(const Receiver1363384* self, void*, const Damage1363384* damage, f32, f32 limit, f32 amount) {
    f32 shield = self->mShield;
    bool limited = (damage->mKind == 0x459C6C32) & (shield > 0.0f) & (amount < limit);
    return limited ? limit : amount;
}

bool IsPlainColor388850(u32 color) __asm__("Fn_7100388850");

// 0x7100388850
bool IsPlainColor388850(u32 color) {  // hot 1
    if ((color >> 24) > 0xFE)
        return false;
    if ((color & 0xFF0000) == 0xFF0000)
        return false;
    return (color & 0xFFFF) != 0xFFFF;
}

struct Stage475830 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual bool IsReady();  // +0x18
};
struct StageSlot475830 {
    Stage475830* mStage;  // 0x00
    u64 unk08;
    u8 mActive;  // 0x10
};
struct Stages475830 {
    u64 unk00;
    StageSlot475830* mSlots;  // 0x08
    u8 unk10[0x14];
    u32 mCount;  // 0x24
};
bool AreStagesReady475830(const Stages475830* self) __asm__("Fn_7100475830");

// 0x7100475830
[[gnu::cold]] bool AreStagesReady475830(const Stages475830* self) {  // hot
    for (size_t i = 0; i < self->mCount; i++) {
        if (self->mSlots[i].mActive && !self->mSlots[i].mStage->IsReady())
            return false;
    }
    return true;
}

struct LayerAB8DB4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void SetVisible(bool visible);  // +0x30
};
struct LayersAB8DB4 {
    u8 unk00[0x68];
    LayerAB8DB4** mLayers;  // 0x68
    u8 mHidden[8];          // 0x70
};
void Reserve92E210(void* list, s32 n) __asm__("Fn_710092E210");
void Append92E300(void* list, LayerAB8DB4** layer) __asm__("Fn_710092E300");
void HideLayerAB8DB4(LayersAB8DB4* self, u16 i) __asm__("Fn_7100AB8DB4");

// 0x7100AB8DB4
void HideLayerAB8DB4(LayersAB8DB4* self, u16 i) {
    LayerAB8DB4** layer = &self->mLayers[i];
    if (*layer) {
        (*layer)->SetVisible(false);
        Reserve92E210(self->mHidden, 1);
        Append92E300(self->mHidden, layer);
    }
}
