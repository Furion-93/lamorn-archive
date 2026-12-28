// Hands something shared to all components that a component is linked to under a name, or to all of them whatever the
// name of their link is: those of the type 0x35F10BB1 in the entities at the links' ends that are enabled and active.
// Says whether one of them took it. Names are guesses.
// M: block layout and register choice differ; harness with random worlds: 3000 cases, all instructions covered,
// 0 different (tools/synth/LinkedVisit3DDC24.py: REAL-EQUAL).
#include "ui/LinkIterator.h"
#include "util/NameHash.h"
#include "util/SharedPtr.h"
#include "world/ComponentTable.h"

static constexpr u32 kLinkReceiver = 0xA294E192;
static constexpr u32 kAnyName = kNoNameHash;  // the hash of the empty name

struct NamePayload : LinkPayload {
    u32 GetName() const { return (u32)mIndex; }  // 0x08, a hash
};

// an iterator over the links of a PlainLinkQuery
LinkIterator GetFirst(const PlainLinkQuery* query) __asm__("Fn_71003DD130");  // 0x71003DD130
void Advance(LinkIterator* it) __asm__("Fn_7100230F70");                     // 0x7100230F70

EntityBase* FindReceiver(const EntityInfo* entity, EntityWorld* world) __asm__("Fn_71003DDAA8");  // 0x71003DDAA8
EntityBase* CastToReceiver(EntityBase* e) __asm__("_Z16CastEntity3DDE78P10EntityBase");           // 0x71003DDE78
// counts the receivers that take it
void Give(EntityBase* receiver, EntityWorld* world, CEntityComponent* sender, TSharedPtr<void> thing, s32* numTaken)
    __asm__("Fn_71003DDEC0");  // 0x71003DDEC0

bool GiveToLinked(CEntityComponent* self, EntityWorld* world, const TSharedPtr<void>* thing, const u32* name,
                  s32* numTaken) __asm__("fn_71003DDC24");

// 0x71003DDC24
bool GiveToLinked(CEntityComponent* self, EntityWorld* world, const TSharedPtr<void>* thing, const u32* name,
                  s32* numTaken) {
    ActiveFilter filter;
    PlainLinkQuery query(self, (StateContext*)world, kLinkReceiver, filter);
    for (LinkIterator it = GetFirst(&query); !it.IsAtEnd(); Advance(&it)) {
        const EntityInfo* entity = FindEntityOf(world, it.mHandle);
        if (!entity)
            continue;
        EntityBase* receiver = CastToReceiver(FindReceiver(entity, world));
        if (!receiver)
            continue;
        if (*name == kAnyName || *name == ((const NamePayload*)it.GetPayload())->GetName())
            Give(receiver, world, self, *thing, numTaken);
    }
    return *numTaken > 0;
}
