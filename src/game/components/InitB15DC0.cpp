// Sets up a component that keeps values for each point of a shape (0xC0 and 0xD0 are the shape and the mask, as in
// src/world/NearPoints1310980.cpp): takes five entities from its parameters, gives the component of type 0xC87C4554
// that belongs to them new data for that many points, and sizes its own arrays. When one of the first three or that
// component is missing, the world tries again later. Names are guesses. Status M: world and the parameters sit in
// swapped registers (x20 / x21) and the queueing block is laid out at the end, not after the fourth lookup.
#include "game/EntityWorld.h"
#include "game/components/InitB15DC0.h"

struct EntryUser;
struct SlotParams;
struct ObjB164C0;
void PruneEntries(EntryUser* self) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");  // 0x7100406FE8
void ResizeSlotParams(f32 fill, SlotParams* params, s64 count);  // 0x710005F33C
void SetUpPoints(ObjB164C0* self, EntityWorld* world) __asm__("_Z10InitB164C0P9ObjB164C0Ph");  // 0x7100B164C0
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");                // 0x71006BAB18
u32 PointCountOf(EntityBase* e) __asm__("Fn_71002B7BF8");                                  // 0x71002B7BF8
void ResizeFlags(void* array, s64 count, bool value) __asm__("Fn_7100636738");        // 0x7100636738

struct ShapeData {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

// owning pointer passed by value (cleared, then deleted)
struct OwnedShapeData {
    OwnedShapeData(OwnedShapeData&& other) : mPtr(other.mPtr) { other.mPtr = nullptr; }
    ~OwnedShapeData() {
        if (ShapeData* data = mPtr) {
            mPtr = nullptr;
            data->Delete();
        }
    }
    ShapeData* mPtr;
};

NOCAPTURE OwnedShapeData MakeShapeData(const u32* pointCount, const bool* flag)
    __asm__("Fn_7100B161A0");                                                     // 0x7100B161A0
void GiveShapeData(EntityBase* user, OwnedShapeData data) __asm__("Fn_71004416C0");  // 0x71004416C0

struct ComponentSpan {
    EntityBase** mData;
    u64 mCount;
};
ComponentSpan LinkedComponents(ParamsB15DC0* params) __asm__("Fn_7100361450");  // 0x7100361450

static constexpr u32 kNoHandle = 0xFFFFFFFF;
static constexpr u32 kShapeType = 0x7240E1B9;
static constexpr u32 kMaskType = 0xA45DBE95;
static constexpr u32 kShapeDataUserType = 0xC87C4554;

struct PointsComponent {
    u8 _00[0x1C];
    u8 mBits;  // 0x1C, the upper five are a kind
    u8 _1D[0x20 - 0x1D];
    ParamsB15DC0* mParams;  // 0x20
    u8 _28[0xC0 - 0x28];
    u32 mShape;   // 0xC0
    u32 mUnkC4;   // 0xC4
    u32 mUnkC8;   // 0xC8
    u32 mUnkCC;   // 0xCC, may be missing
    u32 mMask;    // 0xD0, may be missing
    u8 _D4[0xD8 - 0xD4];
    // one entry for each point of the shape
    u8 mValuesA[0x10];  // 0xD8, 0 at first
    u8 mValuesB[0x10];  // 0xE8, 1 at first
    u8 mValuesC[0x10];  // 0xF8, 0 at first
    u8 mFlags[0x10];    // 0x108
};

[[gnu::always_inline]] static inline EntityBase* FindShapeDataUser(ParamsB15DC0* params) {
    ComponentSpan linked = LinkedComponents(params);
    for (EntityBase **it = linked.mData, **end = it + linked.mCount; it != end; ++it) {
        EntityBase* component = *it;
        if (component->GetTypeId() == kShapeDataUserType)
            return component;
    }
    return nullptr;
}

// false: something is not there yet
[[gnu::always_inline]] static inline bool TrySetUp(PointsComponent* self, EntityWorld* world) {
    ParamsB15DC0* params = self->mParams;
    if ((self->mShape = params->Get(kShapeType)) == kNoHandle ||
        (self->mUnkC8 = params->Get(0x7BA9E07D)) == kNoHandle || (self->mUnkC4 = params->Get(0x3E653482)) == kNoHandle)
        return false;
    self->mUnkCC = params->Get(0x63BC86B0);
    self->mMask = params->Get(kMaskType);
    SetUpPoints((ObjB164C0*)self, world);

    EntityBase* shape = world->mEntries[self->mShape & 0x1FFFF].mEntity;
    shape->GetTypeId();
    u32 count = PointCountOf(shape);
    u32 countArg = count;
    EntityBase* user = FindShapeDataUser(params);
    if (!user)
        return false;
    bool flag = (self->mBits & 0xF8) == 0xD8;
    OwnedShapeData data = MakeShapeData(&countArg, &flag);
    GiveShapeData(user, static_cast<OwnedShapeData&&>(data));

    s64 n = (s32)count;
    ResizeSlotParams(0.0f, (SlotParams*)self->mValuesA, n);
    ResizeSlotParams(1.0f, (SlotParams*)self->mValuesB, n);
    ResizeSlotParams(0.0f, (SlotParams*)self->mValuesC, n);
    ResizeFlags(self->mFlags, n, false);
    return true;
}

void SetUpPointsComponent(PointsComponent* self, EntityWorld* world)
    __asm__("_Z10InitB15DC0P9ObjB15DC0P11EntityWorld");

// 0x7100B15DC0
void SetUpPointsComponent(PointsComponent* self, EntityWorld* world) {  // hot
    PruneEntries((EntryUser*)self);
    if (!TrySetUp(self, world))
        QueueUpdate((u8*)world + 0x38, self, nullptr);
}
