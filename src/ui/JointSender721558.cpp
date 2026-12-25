// build-flags: -fno-builtin-memcpy
// Builds the sender info of a connection from one joint matrix of the entity this component points
// at (handle at +0x38, looked up in the context's entity table at +0x38). Names are guesses.
#include "ui/Component.h"

struct EntityTable;
struct EntityBase;
struct Matrix34;
struct Pose7215BC;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity6F9160(EntityBase* e);  // 0x71006F9160
const Matrix34* GetMatrix7215BC(const Pose7215BC* p, u16 index);  // 0x71007215BC

struct JointComponent721558 : CEntityComponent {
    u8 _28[0x10];
    u32 mTarget;  // 0x38, handle of the posed entity
};

SenderInfo JointSender721558(const JointComponent721558* self, StateContext* ctx, u16 joint);  // 0x7100721558

// 0x7100721558
SenderInfo JointSender721558(const JointComponent721558* self, StateContext* ctx, u16 joint) {
    EntityBase* e = FindAliveEntity31DF70((EntityTable*)((u8*)ctx + 0x38), self->mTarget);
    const Matrix34* m = GetMatrix7215BC((const Pose7215BC*)CastEntity6F9160(e), joint);
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = true;
    memcpy(sender.ref, m, sizeof(sender.ref));
    return sender;
}
