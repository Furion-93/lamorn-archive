// Whether the channel linked to an object (ChannelUser::FindLinkedChannel, src/world/WorldParamLinks.cpp)
// is active: its key (+0x14 of the channel entry) has a positive value in the action map of the
// context (+0x10 -> +0x08 -> +0x7F5F0, as in ActionStateActive.cpp). Names are guesses.
#include "world/ObjectTable.h"

struct ChannelEntry;
struct Table5339D0;

struct ChannelUser {
    ChannelEntry* FindLinkedChannel(ObjectTable* world);  // 0x7100215620
};

bool IsPositive5339D0(Table5339D0* t, const u32* key);  // 0x71005339D0

struct ChannelKeyed8AAAB0 {
    u8 unk00[0x14];
    u32 mKey;  // 0x14
};

struct MapHolder8AAAB0 {
    u8 unk00[0x7F5F0];
    Table5339D0* mMap;  // 0x7F5F0
};
struct ContextInner8AAAB0 {
    u8 unk00[8];
    MapHolder8AAAB0* mHolder;  // 0x08
};
struct Context8AAAB0 {
    u8 unk00[0x10];
    ContextInner8AAAB0* mInner;  // 0x10
};

bool IsChannelActive8AAAB0(ChannelUser* self, Context8AAAB0* ctx);  // 0x71008AAAB0

// 0x71008AAAB0
bool IsChannelActive8AAAB0(ChannelUser* self, Context8AAAB0* ctx) {  // hot
    ChannelKeyed8AAAB0* channel = (ChannelKeyed8AAAB0*)self->FindLinkedChannel((ObjectTable*)ctx);
    bool positive;
    if (channel)
        positive = IsPositive5339D0(ctx->mInner->mHolder->mMap, &channel->mKey);
    else {
        asm("");  // cold
        positive = false;
    }
    return channel != nullptr && positive;
}
