#pragma once
// The model that an entity shows, as far as it has a skeleton, and the places of its joints by their names. Names are
// guesses.
#include "game/EntityLookup.h"
#include "ui/CharacterRenderer.h"
#include "ui/ComponentLinks.h"
#include "ui/ImageWidget.h"

static constexpr u32 kNoJoint = 0xFFFFFFFF;

// the character that the component of the handle shows, or its entity does; null: none
AnimatedCharacter* FindCharacter(EntityWorld* world, u32 handle)
    __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");  // 0x71000D2F20

Mtx34 GetJointToWorld(const AnimatedCharacter* character, u32 joint)
    __asm__("_Z15NodeMatrixA7714PKhj");  // 0x71000A7714

// FNV-1a
[[gnu::always_inline]] inline u32 HashJointName(const u8* name, s32 length) {
    u32 hash = 0x811C9DC5;
#pragma nounroll
    for (s32 i = 0; i < length; ++i)
        hash = (hash ^ name[i]) * 0x01000193;
    return hash;
}

[[gnu::always_inline]] inline u32 FindJoint(const AnimatedCharacter* character, u32 hash) {
    const NameTable* table = character->mAsset->mUnk18->mNames;
    const NameTable::Names* names = table->mNames;
    for (u32 i = 0; i < names->mCount; ++i) {
        if (names->mHashes[i] == hash)
            return table->mValues[i];
    }
    return kNoJoint;
}

// what draws an entity
struct EntityRenderers {
    [[gnu::always_inline]] static const EntityRenderers* Of(const EntityInfo* entity) {
        return (const EntityRenderers*)entity;
    }

    u8 _00[0xF8];
    s32 mCount;  // 0xF8
    u8 _FC[0x120 - 0xFC];
    ImageRenderer** mRenderers;  // 0x120
};

// as a component of the type kTypeImageWidget
struct ModelComponent : CEntityComponent {
    u8 _28[0x148 - 0x28];
    ImageRenderer* mRenderer;  // 0x148
};
OFFSET_ASSERT(ModelComponent, mRenderer, 0x148);

[[gnu::always_inline]] inline ImageRenderer* FindRenderer(EntityWorld* world, const EntityInfo* entity) {
    const EntityRenderers* renderers = EntityRenderers::Of(entity);
    if (renderers->mCount != 0) {
        if (ImageRenderer* renderer = renderers->mRenderers[0])
            return renderer;
    }
    u32 handle = FindSiblingOfClass(entity, kTypeImageWidget);
    auto* component = (ModelComponent*)FindTypedEntityEven(world, handle, kTypeImageWidget);
    return component ? component->mRenderer : nullptr;
}
