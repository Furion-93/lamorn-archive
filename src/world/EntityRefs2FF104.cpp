// An object that resolves entity references named in two parameter sets. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct EntityRefs {
    u8 mUnk0000[0x1820];
    const ParamSet* mParamsA;  // 0x1820
    const ParamSet* mParamsB;  // 0x1828
    EntityBase* mA0;           // 0x1830
    EntityBase* mA1;           // 0x1838
    EntityBase* mB0;           // 0x1840
    EntityBase* mA2;           // 0x1848
    EntityBase* mB2;           // 0x1850
    u8 mUnk1858[0x1874 - 0x1858];
    u32 mUnkA;                 // 0x1874
    u32 mUnkB;                 // 0x1878

    void Resolve(EntityWorld* world) __asm__("_ZN16EntityRefs2FF1047ResolveEP11EntityWorld");  // 0x71002FF104
};

// 0x71002FF104
void EntityRefs::Resolve(EntityWorld* world) {
    if (mParamsA) {
        mA0 = FindTypedEntity(world, mParamsA->Get(kTypeHealth), kTypeHealth);
        mA1 = FindTypedEntity(world, mParamsA->Get(kTypeDamage), kTypeDamage);
        mA2 = FindTypedEntity(world, mParamsA->Get(0xC7B43DA6), 0xC7B43DA6);
        mUnkA = *(mParamsA ? &mParamsA->mHandle : &kParamDefault);
    }
    if (mParamsB) {
        mB0 = FindTypedEntity(world, mParamsB->Get(kTypeHealth), kTypeHealth);
        mB2 = FindTypedEntity(world, mParamsB->Get(0xC7B43DA6), 0xC7B43DA6);
        mUnkB = *(mParamsB ? &mParamsB->mHandle : &kParamDefault);
    }
}
