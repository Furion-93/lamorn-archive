// build-flags: -fno-builtin-memcpy
// A sender that stands where a joint of the entity is that the component points at. Names are guesses.
#include "ui/Component.h"

struct EntityTable;
struct EntityBase;
struct Matrix34;
struct Pose;
EntityBase* FindAlive(EntityTable* table,
                      u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");                   // 0x710031DF70
EntityBase* CastToPosed(EntityBase* e) __asm__("_Z16CastEntity6F9160P10EntityBase");                     // 0x71006F9160
const Matrix34* GetJointMatrix(const Pose* p, u16 index) __asm__("_Z15GetMatrix7215BCPK10Pose7215BCt");  // 0x71007215BC

struct JointFollower : CEntityComponent {
    u8 _28[0x10];
    u32 mTarget;  // 0x38, handle of the posed entity
};

SenderInfo MakeSenderAtJoint(const JointFollower* self, StateContext* ctx,
                             u16 joint) __asm__("_Z17JointSender721558PK20JointComponent721558P12StateContextt");

// 0x7100721558
SenderInfo MakeSenderAtJoint(const JointFollower* self, StateContext* ctx, u16 joint) {
    EntityBase* e = FindAlive((EntityTable*)((u8*)ctx + 0x38), self->mTarget);
    const Matrix34* m = GetJointMatrix((const Pose*)CastToPosed(e), joint);
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = true;
    memcpy(sender.ref, m, sizeof(sender.ref));
    return sender;
}
