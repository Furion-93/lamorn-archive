// Component 0x01F84AC1 holds up to a certain number of entities: takes one out, and says so with a state; another state
// goes out when it was full before and has room now. Names are guesses.
#include "ui/Component.h"

struct EntityIds {
    s32 mCount;  // 0x00
    u8 unk04[0x9C];
    u32* mData;  // 0xA0
};
void EraseIds(EntityIds* vec, u32* first, u32* last) __asm__("Fn_710053718C");

struct SlotsProps {
    u8 unk00[8];
    s32 mCapacity;  // 0x08
};
struct LeaveMessage {
    u8 unk00[0x18];
    u32 mId;  // 0x18
};
class LimitedSlots : public CEntityComponent {
public:
    u8 unk28[8];
    SlotsProps* mProps;  // 0x30
    EntityIds mIds;      // 0x38
};

static constexpr u32 kStateLeft = 0x76ACAC83;
static constexpr u32 kStateHasRoom = 0xEE95C12C;

static inline u32* FindId(u32* first, u32* last, const u32& value) {
    for (; first != last; ++first) {
        if (*first == value)
            return first;
    }
    return last;
}

void RemoveEntity(LimitedSlots* self, StateContext* ctx, const LeaveMessage* msg) __asm__("Fn_71008F0B48");

// 0x71008F0B48
void RemoveEntity(LimitedSlots* self, StateContext* ctx, const LeaveMessage* msg) {
    s32 count = self->mIds.mCount;
    s32 capacity = self->mProps->mCapacity;
    u32* begin = self->mIds.mData;
    u32* it = FindId(begin, begin + count, msg->mId);
    if (it == begin + count)
        return;
    EraseIds(&self->mIds, it, it + 1);                                     // count 100
    self->SendState(kStateLeft, ctx);                                      // count 600
    if (count >= capacity && self->mIds.mCount < self->mProps->mCapacity)  // count 600
        self->SendState(kStateHasRoom, ctx);
}
