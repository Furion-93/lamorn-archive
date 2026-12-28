// Whether the channel that an object is linked to is on: its game variable is more than 0. Names are guesses.
#include "game/GameVariables.h"

struct EntityWorld;
struct ChannelEntry;

struct Channel {
    u8 _00[0x14];
    GameVariableRef mVariable;  // 0x14
};

struct ChannelUser {
    // src/world/WorldParamLinks.cpp
    ChannelEntry* FindLinkedChannel(EntityWorld* world)
        __asm__("_ZN11ChannelUser17FindLinkedChannelEP11ObjectTable");  // 0x7100215620
};

bool IsChannelActive(ChannelUser* self,
                     StateContext* ctx) __asm__("_Z21IsChannelActive8AAAB0P11ChannelUserP13Context8AAAB0");

// 0x71008AAAB0
bool IsChannelActive(ChannelUser* self, StateContext* ctx) {  // hot
    const Channel* channel = (const Channel*)self->FindLinkedChannel((EntityWorld*)ctx);
    bool isOn;
    if (channel) {
        isOn = GetGameVariables(ctx)->IsSet(channel->mVariable);
    } else {
        asm("");  // cold
        isOn = false;
    }
    return channel != nullptr && isOn;
}
