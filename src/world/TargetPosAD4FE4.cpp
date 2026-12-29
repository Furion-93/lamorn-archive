// The position a target reference stands for: its stored position when it has one, otherwise the
// translation of the object its handle names (type kPlayerBaseClass) raised by 0.3; zero when the handle
// names no such object. M: the last adds are scheduled and allocated differently (EQUAL). Names
// are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "math/Types.h"
#include "util/VirtualSlots.h"

extern const f32 kHeightOffset __asm__("g_71013BECC4");  // 0x71013BECC4, 0.3

struct Object : VirtualSlots<3> {
    virtual u32 GetTypeHash();  // 0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual const Matrix34* GetTransform(EntityWorld* world);  // 0xA8
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive)
};

struct TargetRef {
    u32 mHandle;   // 0x00
    u8 _04[0x28 - 4];
    Vec3 mPos;     // 0x28
    bool mHasPos;  // 0x34
};

Vec3 TargetPos(EntityWorld* world, const TargetRef* ref) __asm__("fn_7100AD4FE4");

// 0x7100AD4FE4
Vec3 TargetPos(EntityWorld* world, const TargetRef* ref) {
    if (ref->mHasPos)
        return ref->mPos;  // cold
    u32 handle = ref->mHandle;  // hot
    if (handle == kNullHandle)
        return {0.0f, 0.0f, 0.0f};  // cold
    Object* obj = (Object*)world->mEntries[SlotOf(handle)].mEntity;
    if (!obj || obj->mId != handle || !IsAlive(obj))
        return {0.0f, 0.0f, 0.0f};  // cold
    if (obj->GetTypeHash() != kPlayerBaseClass)
        return {0.0f, 0.0f, 0.0f};
    const Matrix34* m = obj->GetTransform(world);
    return {m->m[0][3] + 0.0f, m->m[1][3] + kHeightOffset, m->m[2][3] + 0.0f};
}
