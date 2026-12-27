// Component 0x4A304F57: the transform of the entity that its link of the kind 0x3FD0468F leads to, if there is one.
// Names are guesses.
#include "ui/BlendTargets.h"

struct EntityTable;
struct EntityBase;
EntityBase* FindAlive(EntityTable* table,
                      u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70
// the PLT entry of memcpy, named by address so that clang does not treat it as the builtin
void* CopyBytesCall(void* dst, const void* src, size_t size) __asm__("Fn_710138EDC0");

// returned through x8 (it has a user-provided copy constructor)
struct OptionalTransform {
    u8 mTransform[0x30];  // 0x00
    bool mValid;          // 0x30
    OptionalTransform() {}
    OptionalTransform(const OptionalTransform& other);
};

OptionalTransform GetLinkedTransform(CEntityComponent* self,
                                     u8* world) __asm__("_Z19LinkedRefCopyB33648P16CEntityComponentPh");

// 0x7100B33648
OptionalTransform GetLinkedTransform(CEntityComponent* self, u8* world) {
    OptionalTransform r;
    u8* table = world + 0x38;
    s32 target = FindLinkedTarget(self, table, {0x3FD0468F});
    CEntityComponent* c = (CEntityComponent*)FindAlive((EntityTable*)table, (u32)target);
    if (c && c->mEntity) {
        const u8* ref = c->mEntity->ref;
        r.mValid = true;
        CopyBytesCall(r.mTransform, ref, sizeof(r.mTransform));
    } else {
        r.mValid = false;
    }
    return r;
}
