// The character that an entity shows: that of a component of the type kTypeImageWidget, or else of the first renderer
// of the component's entity, or of the entity's component of that type. See world/EntityModel.h. Names are guesses.
#include "world/EntityModel.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"
#include "world/ComponentTable.h"

[[gnu::always_inline]] static inline AnimatedCharacter* GetCharacter(EntityBase* component) {
    ImageRenderer* renderer = ((ModelComponent*)component)->mRenderer;
    return renderer ? (AnimatedCharacter*)renderer->GetCharacterConst() : nullptr;
}

// M: the parameter search keeps the not-found value in another register (see 0x7100295D18)
// 0x71000D2F20
AnimatedCharacter* FindCharacter(EntityWorld* world, u32 handle) {
    u32 type = Opaque(kTypeImageWidget);
    EntityBase* component = FindLiveEntity(world, handle);
    if (component && component->GetTypeId() == type)
        return GetCharacter(component);

    EntityInfo* entity = FindEntityOf(world, handle);
    if (!entity)
        return nullptr;
    const EntityRenderers* renderers = EntityRenderers::Of(entity);
    if (renderers->mCount != 0 && renderers->mRenderers[0])
        return (AnimatedCharacter*)renderers->mRenderers[0]->GetCharacterConst();
    component = FindLiveEntity(world, FindSiblingOfClass(entity, type));
    if (component && component->GetTypeId() == type)
        return GetCharacter(component);
    return nullptr;
}

AnimatedCharacter* FindCharacterOf(EntityWorld* world, const EntityInfo* entity)
    __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");  // 0x71005FA4B0

// the same for an entity (M: the key search loop, see 0x71000D2F20)
// 0x71005FA4B0
AnimatedCharacter* FindCharacterOf(EntityWorld* world, const EntityInfo* entity) {
    const EntityRenderers* renderers = EntityRenderers::Of(entity);
    if (renderers->mCount != 0 && renderers->mRenderers[0])
        return (AnimatedCharacter*)renderers->mRenderers[0]->GetCharacterConst();
    u32 type = Opaque(kTypeImageWidget);
    EntityBase* component = FindLiveEntity(world, FindSiblingOfClass(entity, type));
    if (component && component->GetTypeId() == type)
        return GetCharacter(component);
    return nullptr;
}
