#pragma once
// The variables of an effect: named by a 16-byte key, each with a type; they are set by their index in the effect's
// table. Components that show an effect have its handle, other things that have such variables (class kClass of
// VariableTarget) answer the same questions through virtuals. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "world/GuidHandleMap.h"

static constexpr s32 kNoVariableType = -1;
static constexpr s32 kFloatVariable = 0;
static constexpr u16 kNoVariable = 0xFFFF;

struct VariableEntry {
    s32 GetType() const { return mBits & 7; }

    u32 mBits;  // low 3 bits: type
    u32 _04;
};

// keys and entries side by side
struct VariableTable {
    // the variable of that key when it has the type
    u16 FindIndex(const GuidKey* key, s32 type) const
        __asm__("_ZNK13GuidTypeTable9FindIndexEPK7GuidKeyi");  // 0x7100068B34

    s32 GetType(const GuidKey* key) const {
        for (s32 i = 0; i < mEntryCount; ++i) {
            if (mKeys[i].lo == key->lo && mKeys[i].hi == key->hi)
                return mEntries[i].GetType();
        }
        return kNoVariableType;
    }

    s32 mCount;  // 0x00
    u8 _04[4];
    GuidKey* mKeys;    // 0x08
    s32 mEntryCount;   // 0x10, should be the same as mCount
    u8 _14[4];
    VariableEntry* mEntries;  // 0x18
};

struct EffectDesc {
    u8 _00[0xF8];
    VariableTable* mVariables;  // 0xF8
};

struct Effect {
    void SetFloat(const u16* variable, f32 value) __asm__("Fn_710011D5C0");  // 0x710011D5C0

    u8 _00[0x128];
    EffectDesc* mDesc;  // 0x128
};

struct EffectSlot {
    u8 _00[0x12C];
    u32 mHandle;  // 0x12C
    u8 _130[8];
    Effect* mEffect;  // 0x138, null while it is not loaded (a guess)
};

// all effects that are shown
struct EffectTable {
    struct Entry {
        EffectSlot* mSlot;
        u8 _08[0x10];
    };

    static EffectTable* Of(EntityWorld* world) { return world->mEffects; }

    Effect* Find(u32 handle) const {
        if (handle == kNullHandle)
            return nullptr;
        EffectSlot* slot = mEntries[handle & 0xFFFF].mSlot;
        if (!slot || slot->mHandle != handle)
            return nullptr;
        return slot->mEffect;
    }
    VariableTable* FindVariables(u32 handle) const {
        Effect* effect = Find(handle);
        return effect ? effect->mDesc->mVariables : nullptr;
    }

    u8 _00[0x90];
    Entry mEntries[1];  // 0x90, by handle & 0xFFFF
};

// a component that shows an effect
struct EffectComponent : EntityBase {
    enum : u32 { kType = kTypeEffect };

    static constexpr u32 kNoEffect = 0xFFFFFFFF;  // as GetEffect

    // the effect's handle; it lies inside of EntityBase, which goes on to 0x144
    u32 GetEffect() const { return *(const u32*)mUnk38; }  // 0x38
};

// something else with variables, e.g. a beam
class VariableTarget {
public:
    enum : u32 { kClass = kVariableTargetClass };

    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();     // +0x10
    virtual u32 GetClassType();  // +0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual s32 GetVariableType(EntityWorld* world, const GuidKey* key);         // +0x68
    virtual u16 FindVariable(EntityWorld* world, const GuidKey* key, s32 type);  // +0x70
    virtual void Unk78();
    virtual void SetFloat(EntityWorld* world, const u16* variable, f32 value);  // +0x80
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual VariableTable* GetVariables();  // +0xA0
};

struct VariableProps {
    void* mVtable;
    GuidKey mKey;  // 0x08
};

// a component that sets one variable in everything it is linked to
struct VariableComponent {
    static constexpr u32 kLinkTarget = 0x8E6531C3;

    void ResolveVariable(EntityWorld* world)
        __asm__("_Z23ResolveSharedType0691E0P12Shared0691E0P11World0691E0");  // 0x71000691E0
    void SetFloat(EntityWorld* world, f32 value)
        __asm__("_Z22ApplySharedValue0684E0P12Shared0684E0P11World0684E0f");  // 0x71000684E0

    bool Agree(s32 type, u16 index);
    void AddTable(VariableTable*& seen, VariableTable* table);

    u8 _00[0x1C];
    u8 mFlags;  // 0x1C, 0xD8 in the top five bits: enabled and active
    u8 _1D[0x30 - 0x1D];
    VariableProps* mProps;  // 0x30
    s32 mType;              // 0x38, kNoVariableType when the targets do not agree
    u16 mIndex;             // 0x3C
    bool mHasEffects;       // 0x3E, look the variable up every time: an effect may have been loaded since (a guess)
    bool mSeveralTables;    // 0x3F, the index is another one in each target
};
OFFSET_ASSERT(VariableComponent, mSeveralTables, 0x3F);
