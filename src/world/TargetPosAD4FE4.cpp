// The position a target reference stands for: its stored position when it has one, otherwise the
// translation of the object its handle names (type 0x7AA90231) raised by 0.3; zero when the handle
// names no such object. M: the last adds are scheduled and allocated differently (EQUAL). Names
// are guesses.
#include "math/Transform.h"

struct Vec3AD4FE4 {
    f32 x, y, z;
};

extern const f32 g_71013BECC4 __asm__("g_71013BECC4");  // 0x71013BECC4, 0.3

struct WorldAD4FE4;

struct ObjectAD4FE4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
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
    virtual const Matrix34* GetTransform(WorldAD4FE4* world);  // 0xA8
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive)
};

struct SlotAD4FE4 {
    ObjectAD4FE4* mObject;
    u64 _08;
};

struct WorldAD4FE4 {
    u8 _00[0x570160];
    SlotAD4FE4 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct TargetRefAD4FE4 {
    u32 mHandle;      // 0x00
    u8 _04[0x28 - 4];
    Vec3AD4FE4 mPos;  // 0x28
    bool mHasPos;     // 0x34
};

Vec3AD4FE4 TargetPosAD4FE4(WorldAD4FE4* world, const TargetRefAD4FE4* ref) __asm__("fn_7100AD4FE4");

// 0x7100AD4FE4
Vec3AD4FE4 TargetPosAD4FE4(WorldAD4FE4* world, const TargetRefAD4FE4* ref) {
    if (ref->mHasPos)
        return ref->mPos;  // cold
    u32 handle = ref->mHandle;  // hot
    if (handle == 0xFFFFFFFF)
        return {0.0f, 0.0f, 0.0f};  // cold
    ObjectAD4FE4* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return {0.0f, 0.0f, 0.0f};  // cold
    if (obj->GetTypeHash() != 0x7AA90231)
        return {0.0f, 0.0f, 0.0f};
    const Matrix34* m = obj->GetTransform(world);
    return {m->m[0][3] + 0.0f, m->m[1][3] + g_71013BECC4, m->m[2][3] + 0.0f};
}
