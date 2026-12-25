// Clears +0x484; when the entity has a first linked entity of kind g_7101A92B50 (link type 0x47DD70D9,
// type 0x1F969D66), sets +0x497 and fires its connections for state g_7101A92B40 with an id-only sender,
// then hands the record of the component behind handle (when its flag bit 11 is set) to Fn_710130EEB0.
// Names are guesses.
#include "ui/Component.h"
#include "world/FirstLinked.h"

extern u32 g_7101A92B50;  // 0x7101A92B50
extern u32 gStateB63588 __asm__("g_7101A92B40");  // 0x7101A92B40

struct RecordB63588 {
    u8 _00[0x38];
    u8* mData;   // 0x38
    u8 _40[0x8C - 0x40];
    u16 mFlags;  // 0x8C, bit 11: has a record at +0x3C of mData
};

struct ComponentB63588 : LinkEntityFL {
    u8 _1D[0x20 - 0x1D];
    RecordB63588* mRecord;  // 0x20
    u8 _28[0x484 - 0x28];
    u32 mUnk484;            // 0x484
    u8 _488[0x497 - 0x488];
    bool mLinked;           // 0x497
};

void UseRecordB63588(ComponentB63588* self, LinkWorldFL* world, u8* record) __asm__("Fn_710130EEB0");

void LinkedFireB63588(ComponentB63588* self, LinkWorldFL* world, u32 handle);  // 0x7100B63588

// 0x7100B63588
void LinkedFireB63588(ComponentB63588* self, LinkWorldFL* world, u32 handle) {  // hot
    self->mUnk484 = 0;
    if (!FindFirstLinked(self, world, g_7101A92B50, 0x47DD70D9, 0x1F969D66))
        return;
    self->mLinked = true;
    {
        CEntityComponent* comp = (CEntityComponent*)self;
        SenderInfo sender;
        sender.sender = comp->mId;
        sender.valid = false;
        u32 state = gStateB63588;
        ConnectionArgs args;
        ComponentDef* def = comp->mDef;
        Connection* conn = def->connections;
        Connection* end = conn + def->numConnections;
        for (; conn != end; conn++) {  // count 10000
            if (conn->state == state)  // count 10000
                FireConnection(comp, (StateContext*)world, conn, &args, &sender);  // count 10000
        }
    }  // inline ~TRef
    if (handle == 0xFFFFFFFF)
        return;
    LinkSlotFL* slots = world->mSlots;
    ComponentB63588* other = (ComponentB63588*)slots[handle & 0x1FFFF].mObject;
    if (!other || other->mId != handle || (other->mFlags & 6) != 2)
        return;
    RecordB63588* r = other->mRecord;
    if (!r || !(r->mFlags & 0x800))
        return;
    UseRecordB63588(self, world, r->mData + 0x3C);
}
