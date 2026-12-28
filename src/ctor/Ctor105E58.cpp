// The position of the entity behind a handle, or the origin when it is gone. Names are guesses.
#include "ai/AiEntity.h"

extern const AiVec3 kOrigin __asm__("g_71013BFA7C");  // 0x71013BFA7C

struct HandleArg105E58 {
    u32 mValue;
};

AiVec3 GetPosition(void* self, EntityWorld* world, HandleArg105E58 arg) __asm__("Fn_7100105E58");

// 0x7100105E58
AiVec3 GetPosition(void* self, EntityWorld* world, HandleArg105E58 arg) {  // hot
    u32 handle = arg.mValue;
    if (handle != kNoHandle) {
        EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
        if (e && e->mHandle == handle && IsAlive(e)) {
            AiEntity* entity = EntityOf(e);
            if (entity)
                return entity->mTransform->mPos;
        }
    }
    return kOrigin;
}
