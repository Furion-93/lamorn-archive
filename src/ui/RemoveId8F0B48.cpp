// Removes the message's id from a component's id list; sends 0x76ACAC83, and 0xEE95C12C when the list
// was full before and has room now. Names are guesses.
#include "ui/Component.h"

struct IdVec8F0B48 {
    s32 mCount;    // 0x00
    u8 unk04[0x9C];
    u32* mData;    // 0xA0
};
void EraseIds8F0B48(IdVec8F0B48* vec, u32* first, u32* last) __asm__("Fn_710053718C");

struct Limits8F0B48 {
    u8 unk00[8];
    s32 mCapacity;  // 0x08
};
struct Msg8F0B48 {
    u8 unk00[0x18];
    u32 mId;  // 0x18
};
class IdList8F0B48 : public CEntityComponent {
public:
    u8 unk28[8];
    Limits8F0B48* mLimits;  // 0x30
    IdVec8F0B48 mIds;       // 0x38
};

static inline u32* Find8F0B48(u32* first, u32* last, const u32& value) {
    for (; first != last; ++first) {
        if (*first == value)
            return first;
    }
    return last;
}

void RemoveId8F0B48(IdList8F0B48* self, StateContext* ctx, const Msg8F0B48* msg) __asm__("Fn_71008F0B48");

// 0x71008F0B48
void RemoveId8F0B48(IdList8F0B48* self, StateContext* ctx, const Msg8F0B48* msg) {
    s32 count = self->mIds.mCount;
    s32 capacity = self->mLimits->mCapacity;
    u32* begin = self->mIds.mData;
    u32* it = Find8F0B48(begin, begin + count, msg->mId);
    if (it == begin + count)
        return;
    EraseIds8F0B48(&self->mIds, it, it + 1);  // count 100
    self->SendState(0x76ACAC83, ctx);  // count 600
    if (count >= capacity && self->mIds.mCount < self->mLimits->mCapacity)  // count 600
        self->SendState(0xEE95C12C, ctx);
}
