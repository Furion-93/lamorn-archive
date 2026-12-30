// Names are guesses.
#include "types.h"
#include "ui/Component.h"
#include "util/SortedSearch.h"

struct Item {
    u32 mId;  // 0x00
    u8 mPad04[0x10];
};
struct Items {
    u8 mPad000[0x148];
    s32 mCount;      // 0x148
    Item* mData;     // 0x150
    u8 mPad158[8];
    f32 (*mParts)[2];  // 0x160
};
struct Game {
    u8 mPad00000[0x81C20];
    Items* mItems;  // 0x81C20
};
struct Context {
    u8 mPad00[0x10];
    struct Scene {
        void* mUnk00;
        Game* mGame;  // 0x08
    }* mScene;        // 0x10
};
struct Owner : CEntityComponent {
    u8 mPad28[0x78];
    u32 mItem;  // 0xA0
};
// profile: _ZL8FireEachP16CEntityComponentP12StateContextjP10SenderInfo
static inline void FireEach(CEntityComponent* self, StateContext* ctx, u32 state, SenderInfo* sender) {
    ConnectionArgs args;
    ComponentDef* def = self->mDef;
    if (s64 count = def->numConnections) {
        Connection* conn = def->connections;
        Connection* end = conn + count;
#pragma nounroll
        do {
            if (conn->state == state)  // count 3000
                FireConnection(self, ctx, conn, &args, sender);  // count 3000
        } while (++conn != end);  // count 3000
    }
}  // inline warm 2 ~TRef
static inline void FireAll(CEntityComponent* self, StateContext* ctx, u32 state) {
    SenderInfo sender;
    FillSender(sender, self->mId, self->mEntity);
    FireEach(self, ctx, state, &sender);  // inline FireEach
}
[[gnu::cold]] void Report(Owner* owner, Context* ctx) __asm__("Fn_7100AE3628");

// 0x7100AE3628
void Report(Owner* owner, Context* ctx) {
    Items* items = ctx->mScene->mGame->mItems;
    Item* first = items->mData;
    Item* end = first + items->mCount;
    s64 bytes = (const u8*)end - (const u8*)first;
    Item* found;
    if (bytes > 0) {
        u32 id = owner->mItem;
        s64 count = (u64)bytes / sizeof(Item);
        found = first;
#pragma nounroll
        do {
            s64 half = (u64)count >> 1;
            Item* mid = found + half;
            if (mid->mId < id) {
                found = mid + 1;
                count -= half + 1;
            } else {
                count = half;
            }
        } while (count > 0);
    } else {
        asm("");  // warm 3
        found = first;  // warm 3
    }
    u32 state = 0x1692B6B7;
    if (end != found &&
        !(owner->mItem < found->mId)) {
        f32* parts = (f32*)items->mParts;  // warm 1
        if (parts != nullptr)  // warm 1
            state = parts[(found - first) * 2] == 1.0f ? 0x1DF9DEC1 : 0x1692B6B7;
    }
    FireAll(owner, (StateContext*)ctx, state);  // inline FireAll
}
