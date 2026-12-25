#pragma once
// What changes the look of a model while it is drawn, on the side of the thread that draws: how its texture coordinates
// move, or in which phase its vertices are. A part of the model's asset makes a ModelEffect for each node; it gives
// the shaders parameters, and the game steers it by the ModelAnimations of the node. All kinds have the same nine
// virtual functions; the vtable of the base is 0x7101783810. Names are guesses.
#include "types.h"
#include "ui/ModelNode.h"
#include "util/SharedPtr.h"

// what the shaders get for a mesh
struct ShaderParams {
    void Add(const void* item);  // 0x71004010F4

    s32 mCount;             // 0x00
    const void* mItems[6];  // 0x08
};
SIZE_ASSERT(ShaderParams, 0x38);
struct ShaderParamsOfMeshes {
    ShaderParams* mData;  // 0x00
    u64 mCount;           // 0x08
};

struct SceneClock {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual f32 GetTime();  // +0x38, seconds, the same for all models
};

// the place of a value among the data of an instance
struct InstancePlace {
    s16 mStream;
    s16 mOffset;
};
u8* GetInstanceValue(u8* const* streams, const InstancePlace* place);  // 0x7100610D4C

// what the data of the instances of a model consists of
struct InstanceLayout {
    struct Value {
        u32 mId;
        u8 mComponents;  // a bit for each of the four
        u32 mUnk08;
    };
    struct Values {
        const Value* mData;
        u64 mCount;
    };
    using Write = void (*)(u8* const* streams, const void* object);

    void Add(u32 unused, const Values* values, InstancePlace* place) __asm__("Fn_710085B6C8");  // 0x710085B6C8
    void AddWriter(Write write, const void* object) __asm__("Fn_710085B68C");                   // 0x710085B68C
};

// what the game sends with the animations of the kind 'CAUV'
enum : u32 {
    kUvKind = 0x56554143,         // 'CAUV'
    kPhase = 0x50565541,          // 'AUVP'
    kRate = 0x52565541,           // 'AUVR'
    kTime = 0x54565541,           // 'AUVT'
    kSetFlags = 0x46535541,       // 'AUSF'
    kOverride = 0x4F425541,       // 'AUBO'
    kClearOverride = 0x4F525541,  // 'AURO'
};
struct FlagsAnimation : ModelAnimation {
    u8 GetMask() const { return *((const u8*)this + 8); }
    bool IsOn() const { return *((const u8*)this + 9); }
};

// Functions of objects that are called at a certain moment; an object leaves the list when it deletes its entry
struct CallbackList;

// what makes the effects of a model
struct EffectHost {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual CallbackList* GetBeforeDraw();  // +0x20, called before a model is drawn; may be null
};

struct ModelEffect {
    enum : u32 {
        kClipUvs = 0x5655414D,       // 'MAUV', render/ModelEffect.h
        kGraphUvs = 0x56554E41,      // 'ANUV', render/UvGraph.h
        kSkeletonUvs = 0x56554153,   // 'SAUV', render/SkeletonUvs.h
        kVertexPhase = 0x41545256,   // 'VRTA', render/VertexPhase.h
        kVertexValues = 0x50414D54,  // 'TMAP', render/VertexValues.h
    };

    virtual ~ModelEffect();
    virtual bool IsMoving() const;  // +0x10, bit 0 of a mask: Update is called for each picture
    virtual u8 IsUnique() const;    // +0x18, bit 0 of a mask: does not look the same on each node with this model
    virtual void SetAsset(EffectHost* host, const TSharedPtr<struct UvAsset>* asset,
                          ShaderParamsOfMeshes* params);         // +0x20
    virtual void Reset();                                        // +0x28
    virtual void AddInstanceValues(InstanceLayout* layout);      // +0x30
    virtual void Apply(ModelAnimation* animation, u8* changes);  // +0x38
    virtual void Update(SceneClock* clock, f32 dt);              // +0x40

    u32 mType;  // 0x08
};

// a parameter of the shaders with one number
struct FloatParam {
    const void* mVtable;  // 0x00, 0x7101782C08
    u32 mId;              // 0x08
    u32 mKind;            // 0x0C, 3
    f32 mValue;           // 0x10
};
OFFSET_ASSERT(FloatParam, mValue, 0x10);

// the parts of the constructors that are not inlined
void Construct(ModelEffect* self, u32 type);          // 0x710061CD20
void Construct(FloatParam* self, u32 id, f32 value);  // 0x71009A2F30

// `asset` is one of the kind that the effect needs
template <typename T>
[[gnu::always_inline]] inline void AssignAsset(TSharedPtr<T>* to, const TSharedPtr<UvAsset>* asset) {
    TSharedPtr<T> copy(*(const TSharedPtr<T>*)asset);
    to->MoveFromCold((TSharedPtr<T>&&)copy);
}
