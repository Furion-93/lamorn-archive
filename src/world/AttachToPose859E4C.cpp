// Moves an attachment to the pose of the entity its target points at: the target (handle at 0xC8, type
// 0x21C57D2B) names an entity (handle at 0x140) in the world's entity table; when Fn_7100463920 gives
// an offset for that entity's pose matrix, the attachment's own matrix (owner +0x38) is offset by it
// and set (Fn_7100216650, mode 1). Names are guesses.
#include "types.h"

void Memcpy859E4C(void* dst, const void* src, u64 size) __asm__("memcpy");

struct Mtx216650 {
    f32 m[12];  // rows of 4, the translation in m[3], m[7], m[11]
};

struct OptF32_216650 {
    f32 value;
    bool has;
};

class Target859E4C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[0x140 - 0x1D];
    u32 mEntity;  // 0x140
};

struct Entity859E4C {
    u32 mId;  // 0x00
};

struct EntityTable859E4C {
    u8 _00[0x10];
    Entity859E4C* mSlots[0x800];  // 0x10, indexed by handle & 0x7FF
};

struct Slot859E4C {
    Target859E4C* mObject;
    u64 _08;
};

struct World216650 {
    u8 _000000[0x570160];
    Slot859E4C mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _570170[0x6F02B8 - 0x570170];
    EntityTable859E4C* mEntities;  // 0x6F02B8
};

struct Owner859E4C {
    u8 _00[0x38];
    const Mtx216650* mMatrix;  // 0x38
};

struct Params859E4C {
    u8 _00[0x18];
    f32 mOffsetParam;  // 0x18
};

struct Attachment216650 {
    u8 _000[0x20];
    Owner859E4C* mOwner;    // 0x020
    u8 _028[0x30 - 0x28];
    Params859E4C* mParams;  // 0x030
    u8 _038[0xC8 - 0x038];
    u32 mHandle;            // 0x0C8
};

// the offset Fn_7100463920 finds (in memory through x8)
struct Offset859E4C {
    f32 x, y, z;
    bool ok;  // 0x0C
    Offset859E4C(const Offset859E4C&);
};

Mtx216650 PoseMatrix859E4C(const Entity859E4C* pose) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");  // 0x71001B7C1C
Offset859E4C PoseOffset859E4C(EntityTable859E4C* table, Entity859E4C* pose, const Mtx216650& matrix,
                              f32 param) __asm__("_Z10Init463920P9Obj463920Phmf");  // 0x7100463920
void SetAttachTransform216650(Attachment216650* self, World216650* world, const Mtx216650* src, u32 mode,
                              u32 addOffset, OptF32_216650 param);  // 0x7100216650

void AttachToPose859E4C(Attachment216650* self, World216650* world) __asm__("fn_7100859E4C");

// 0x7100859E4C
void AttachToPose859E4C(Attachment216650* self, World216650* world) {
    u32 handle = self->mHandle;
    Target859E4C* target;
    if (handle == 0xFFFFFFFF)
        goto none;
    target = world->mSlots[handle & 0x1FFFF].mObject;
    if (!target || target->mId != handle || (target->mFlags & 6) != 2)
        goto none;
    if (target->TypeId() != 0x21C57D2B)
        goto none;
    goto found;
none:
    target = nullptr;  // cold
found:
    EntityTable859E4C* table = world->mEntities;
    if (table == nullptr)
        return;
    u32 id = target->mEntity;
    if (id == 0xFFFFFFFF)
        return;
    Entity859E4C* pose = table->mSlots[id & 0x7FF];
    if (pose == nullptr || pose->mId != id)
        return;
    Offset859E4C off = PoseOffset859E4C(table, pose, PoseMatrix859E4C(pose), self->mParams->mOffsetParam);
    if (!off.ok)
        return;
    Mtx216650 m;
    Memcpy859E4C(&m, self->mOwner->mMatrix, sizeof(m));
    m.m[3] = off.x + m.m[3];
    m.m[7] = off.y + m.m[7];
    m.m[11] = off.z + m.m[11];
    SetAttachTransform216650(self, world, &m, 1, 0, OptF32_216650{});
}
