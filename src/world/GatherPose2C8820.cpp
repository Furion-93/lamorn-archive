// Gives the models of several entities the values of a node (PoseReset7426D4.cpp), or the defaults when `values` is
// null. An entity has its models in one of its components, looked for in this order: 0x451740EB, a group of models
// whose nodes all get the values here; the animated model (kTypeAnimatedModel), 0x481EA5AF or 0xCD098F70, whose model
// another function takes; else the first model of the entity itself. Names are guesses.
// Status M: equiv EQUAL (100 % / 100 %); ~286 lines differ (block layout).
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "graph/FloatNode.h"
#include "main/Module.h"

extern const Quat kDefault __asm__("g_71013D0BA0");  // {0, 0, 0, 1}
extern const u32 kNoHandle __asm__("g_71013CE3C0");  // 0xFFFFFFFF

struct NodeValues {
    u64 m00;
    u64 m08;
    u32 m10;
    u8 m14;
    Quat m18;  // 0x18
    Quat m28;  // 0x28
};
static_assert(sizeof(NodeValues) == 0x38);

struct ModelNodeWithValues {
    u8 unk000[0x158];
    u8 mAreValuesChanged : 1;  // 0x158
    u8 unk159[3];
    u8 mValues[0x38];  // 0x15C
};

struct NodeRef {
    u8 _00[8];
    ModelNodeWithValues* mNode;  // 0x08
    u8 _10[8];
};

struct ModelNodes {
    s32 mCount;  // 0x00
    u8 _04[0xE0 - 4];
    NodeRef* mEntries;  // 0xE0
};

struct ModelEntity {
    u8 _00[0xB0];
    u32* mComponents;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mClassCount;  // 0xE8
    u8 _EC[4];
    u32* mClasses;    // 0xF0
    s32 mModelCount;  // 0xF8
    u8 _FC[0x120 - 0xFC];
    void** mModels;  // 0x120
};

struct GivenValues;
void GiveToModel(GivenValues* t, void* model) __asm__("_Z10Init2C8CC0P9Obj2C8CC0Ph");
void GiveToOtherModel(GivenValues* t, void* model) __asm__("_Z10Init2C93A0P9Obj2C93A0Phff");
ModelNodes* FindNodes(EntityBase* component, void* arg) __asm__("Fn_710023A600");
void PrepareGroup(EntityBase* component, void* arg, bool hasValues) __asm__("_Z9Get2C912CP9Obj2C912CPhmff");

void GiveNodeValues(EntityWorld* world, ModelEntity** entities, u64 count, GivenValues* values,
                    void* arg) __asm__("fn_71002C8820");

// type kTypeAnimatedModel
struct ModelComponentA {
    u8 _00[0x260];
    void* mModel;  // 0x260
};
// type 0x481EA5AF
struct ModelComponentB {
    u8 _00[0x1C8];
    void* mModel;  // 0x1C8
};
// type 0xCD098F70
struct ModelComponentC {
    u8 _00[0x2C0];
    void* mModel;  // 0x2C0
};

[[gnu::always_inline]] static inline u32 FindComponent(ModelEntity* entity, u32 key) {
    u32* keys = entity->mClasses;
    u32* end = keys + entity->mClassCount;
    u32* k = keys;
    for (; k != end; k++)
        if (*k == key)
            break;
    const u32* v = k != end ? &entity->mComponents[k - keys] : &kNoHandle;
    return *v;
}

[[gnu::always_inline]] static inline void ResetValues(ModelNodeWithValues* node) {
    NodeValues values;
    values.m00 = 0;
    values.m08 = 0;
    values.m10 = 0;
    values.m14 = 0;
    values.m18 = kDefault;
    values.m28 = kDefault;
    CopyBytes(node->mValues, &values, sizeof(values));
    node->mAreValuesChanged = 1;
}

[[gnu::always_inline]] static inline void SetValues(ModelNodeWithValues* node, const GivenValues* values) {
    CopyBytes(node->mValues, values, sizeof(NodeValues));
    node->mAreValuesChanged = 1;
}

// 0x71002C8820
void GiveNodeValues(EntityWorld* world, ModelEntity** entities, u64 count, GivenValues* values, void* arg) {
    EntityEntry* table = world->mEntries;
    for (ModelEntity **it = entities, **end = entities + count; it != end; it++) {
        ModelEntity* entity = *it;
        if (!entity)
            continue;
        if (auto* component = FindTypedEntityOnceIn(table, FindComponent(entity, kTypeModelGroup), kTypeModelGroup)) {
            ModelNodes* nodes = FindNodes(component, arg);
            if (!nodes)
                continue;
            PrepareGroup(component, arg, values && IsActiveState(component->mFlags));
            for (NodeRef *m = nodes->mEntries, *mend = m + nodes->mCount; m != mend; m++) {
                if (ModelNodeWithValues* node = m->mNode) {
                    if (values)
                        SetValues(node, values);
                    else
                        ResetValues(node);
                }
            }
            continue;
        }
        if (EntityBase* component = FindTypedEntityOnceIn(table, FindComponent(entity, kTypeAnimatedModel),
                                                              kTypeAnimatedModel)) {
            if (void* model = ((ModelComponentA*)component)->mModel)
                GiveToModel(values, model);
            continue;
        }
        if (EntityBase* component = FindTypedEntityOnceIn(table, FindComponent(entity, kTypePickup), kTypePickup)) {
            if (void* model = ((ModelComponentB*)component)->mModel)
                GiveToOtherModel(values, model);
            continue;
        }
        if (auto* component = FindTypedEntityOnceIn(table, FindComponent(entity, kTypeRoomEffect), kTypeRoomEffect)) {
            if (void* model = ((ModelComponentC*)component)->mModel)
                GiveToOtherModel(values, model);
            continue;
        }
        if (entity->mModelCount != 0) {
            if (void* model = entity->mModels[0])
                GiveToModel(values, model);
        }
    }
}
