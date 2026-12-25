// Like SendFirstLinkedCB1610 (Fn_7100153C3C on the first linked entity of kind g_71019E9AD0), but ids 0
// and 2 first fire state g_71019E99B8 / g_71019E99BC of the sender when Fn_71006FA0D8 allows it.
// Names are guesses.
#include "ui/SendStateFrom.h"
#include "world/FirstLinked.h"

extern u32 g_71019E9AD0;  // 0x71019E9AD0
extern const u32 kParamDefault;  // 0x71013CE3C0

extern StateId gStateStart6F9EE4 __asm__("g_71019E99B8");  // 0x71019E99B8
extern StateId gStateEnd6F9EE4 __asm__("g_71019E99BC");    // 0x71019E99BC

void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);  // 0x710050B0E0

struct Entity6F9EE4 {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

struct Sender6F9EE4 : LinkEntityFL {
    u8 _1D[0x20 - 0x1D];
    Entity6F9EE4* mEntity;  // 0x20
};

struct Target6F9EE4 : LinkEntityFL {
    u8 _1D[0x48 - 0x1D];
    void** mHandle;  // 0x48
};

bool MaySend6F9EE4(Sender6F9EE4* self, LinkWorldFL* world) __asm__("Fn_71006FA0D8");
void Send6F9EE4(void* target, LinkWorldFL* world, u32 id, void* arg, s32 slot, f32 value)
    __asm__("Fn_7100153C3C");

void SendFirstLinked6F9EE4(Sender6F9EE4* self, LinkWorldFL* world, u32 id, void* arg, f32 value);  // 0x71006F9EE4

// m: only the order of the two id compares differs (the original tests 2 first but lays out case 0 first)
// 0x71006F9EE4
void SendFirstLinked6F9EE4(Sender6F9EE4* self, LinkWorldFL* world, u32 id, void* arg, f32 value) {
    if (LinkEntityFL* e = FindFirstLinked(self, world, g_71019E9AD0, 0x327E6E8A, 0x0C7DA72D)) {
        void** handle = static_cast<Target6F9EE4*>(e)->mHandle;
        switch (id) {
        case 0:
            if (MaySend6F9EE4(self, world)) {  // warm
                SenderInfo sender;  // warm
                Entity6F9EE4* entity = self->mEntity;  // warm
                const u32* from = &kParamDefault;  // warm
                if (entity)  // warm
                    from = &entity->mId;  // cold
                sender.sender = *from;  // warm
                sender.valid = false;  // warm
                SendStateFrom((CEntityComponent*)self, gStateStart6F9EE4, (StateContext*)world, &sender);  // warm
            }
            break;
        case 2:
            if (MaySend6F9EE4(self, world)) {  // warm
                SenderInfo sender;  // warm
                Entity6F9EE4* entity = self->mEntity;  // warm
                const u32* from = &kParamDefault;  // warm
                if (entity)  // warm
                    from = &entity->mId;  // cold
                sender.sender = *from;  // warm
                sender.valid = false;  // warm
                SendStateFrom((CEntityComponent*)self, gStateEnd6F9EE4, (StateContext*)world, &sender);  // warm
            }
            break;
        }
        Send6F9EE4(*handle, world, id, arg, -1, value);
    }
}
