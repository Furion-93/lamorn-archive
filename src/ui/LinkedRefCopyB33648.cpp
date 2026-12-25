// Copies the 0x30-byte reference of the component a component is linked to for state 0x3FD0468F
// (FindLinkedTarget0A6F8C) into an optional; empty when there is no live target or it has no
// entity info. Names are guesses.
#include "ui/Component.h"

struct World0A6F8C;
struct EntityTable;
struct EntityBase;
s32 FindLinkedTarget0A6F8C(CEntityComponent* self, World0A6F8C* w, u32 state);  // 0x71000A6F8C
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);            // 0x710031DF70
// the PLT entry of memcpy, named by address so that clang does not treat it as the builtin
void* CopyBytesCall(void* dst, const void* src, size_t size) __asm__("Fn_710138EDC0");

// returned through x8 (it has a user-provided copy constructor)
struct OptRefB33648 {
    u8 mRef[0x30];  // 0x00
    bool mValid;    // 0x30
    OptRefB33648() {}
    OptRefB33648(const OptRefB33648& other);
};

OptRefB33648 LinkedRefCopyB33648(CEntityComponent* self, u8* world);  // 0x7100B33648

// 0x7100B33648
OptRefB33648 LinkedRefCopyB33648(CEntityComponent* self, u8* world) {
    OptRefB33648 r;
    u8* table = world + 0x38;
    s32 target = FindLinkedTarget0A6F8C(self, (World0A6F8C*)table, 0x3FD0468F);
    CEntityComponent* c =
        (CEntityComponent*)FindAliveEntity31DF70((EntityTable*)table, (u32)target);
    if (c && c->mEntity) {
        const u8* ref = c->mEntity->ref;
        r.mValid = true;
        CopyBytesCall(r.mRef, ref, sizeof(r.mRef));
    } else {
        r.mValid = false;
    }
    return r;
}
