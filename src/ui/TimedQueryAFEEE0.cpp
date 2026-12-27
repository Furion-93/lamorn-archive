// Looks at its surroundings again and again: when its timer runs out it asks the session's manager for a result, and as
// soon as that is ready the timer starts anew and it sends one of two states, whether the object of its source passes
// all filters or not (also when there is none). That the result gets ready at a point in time is a guess, as are the
// names.
#include "ui/Component.h"

extern const u32 kNoEntity __asm__("g_71013CE3C0");     // 0x71013CE3C0
extern const f32 kSearchRange __asm__("g_71013BE780");  // 0x71013BE780

static constexpr u32 kStateAccepted = 0xF88877B9;
static constexpr u32 kStateRejected = 0xC4D56FDE;

struct SearchResult {
    u32 mUnk00[2];  // 0x00
    f32 mReadyAt;   // 0x08
    u32 mUnk0C;     // 0x0C
    u32 mUnk10;     // 0x10
};

struct SharedObject {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08
    ~SharedObject() { mOwner->Release(); }
};

struct ObjectSource {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual SharedObject Get(StateContext* ctx, void* self, void* a3, void* a4);  // +0x18
};

struct ObjectFilter {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual bool Accepts(StateContext* ctx, void* obj);  // +0x20
};

struct FilterEntry {
    u64 mUnk00;
    ObjectFilter* mFilter;  // 0x08
};

struct WatcherProps {
    u8 unk00[0x38];
    f32 mInterval;  // 0x38
};

struct TimedWatcher : CEntityComponent {
    u8 unk28[8];
    WatcherProps* mProps;  // 0x30
    u8 unk38[0x88 - 0x38];
    ObjectSource* mSource;  // 0x88
    SearchResult mResult;   // 0x90
    u8 mHasResult;          // 0xA4
    s32 mNumFilters;        // 0xA8
    FilterEntry* mFilters;  // 0xB0
    f32 mTimer;             // 0xB8
};

struct PlayerTime {
    u8 unk00[0xA4];
    f32 mNow;  // 0xA4
};

SearchResult StartSearch(u8* mgr, u32 id, StateContext* ctx, u32 kind, f32 f0, f32 f1,
                         f32 f2) __asm__("Fn_71001C4968");  // 0x71001C4968
SearchResult RefreshSearch(u8* mgr, u32 id, StateContext* ctx,
                           u32 kind) __asm__("_Z10Init85B17CP9Obj85B17CjPhj");         // 0x710085B17C
bool IsResultStale(SearchResult* result, StateContext* ctx) __asm__("Fn_7100AFF1DC");  // 0x7100AFF1DC

template <typename T>
[[gnu::always_inline]] static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

[[gnu::always_inline]] static inline u8* ManagerOf(StateContext* ctx) {
    return At<u8*>(At<u8*>(At<u8*>(ctx, 0x10), 8), 0x7F5D0) + 0x338;
}

[[gnu::always_inline]] static inline u32 IdOf(TimedWatcher* self) {
    return *(self->mEntity ? &self->mEntity->id : &kNoEntity);
}

void UpdateWatcher(TimedWatcher* self, f32 dt, StateContext* ctx) __asm__("fn_7100AFEEE0");

// Status M: the original leaves x0 = a stack address (from memcpy) when it returns, no result. With
// MP4_EQUIV_VOIDRET=0: equiv no difference at 100 % / 100 % (192 inputs), 16 of 16 mutations differ.
// 0x7100AFEEE0
void UpdateWatcher(TimedWatcher* self, f32 dt, StateContext* ctx) {
    self->mTimer = self->mTimer - dt;
    if (self->mTimer > 0.0f)
        return;
    if (!self->mHasResult) {
        self->mResult = StartSearch(ManagerOf(ctx), IdOf(self), ctx, 0x10, 0.0f, self->mProps->mInterval, kSearchRange);
        if (!self->mHasResult)
            self->mHasResult = 1;
    } else if (IsResultStale(&self->mResult, ctx)) {
        self->mResult = RefreshSearch(ManagerOf(ctx), IdOf(self), ctx, 0x10);
        if (!self->mHasResult)
            self->mHasResult = 1;
    } else if (!self->mHasResult) {
        return;
    }
    if (At<PlayerTime*>(ctx, 0x6F0268)->mNow < self->mResult.mReadyAt)
        return;
    self->mHasResult = 0;
    u32 state = kStateRejected;
    self->mTimer = self->mProps->mInterval;
    if (ObjectSource* source = self->mSource) {
        SharedObject obj = source->Get(ctx, self, nullptr, nullptr);
        if (obj.mPtr) {
            bool all = true;
            for (FilterEntry *e = self->mFilters, *end = e + self->mNumFilters; e != end; e++) {
                ObjectFilter* f = e->mFilter;
                if (f && !f->Accepts(ctx, obj.mPtr)) {
                    all = false;
                    break;
                }
            }
            if (all)
                state = kStateAccepted;
        }
    }
    SenderInfo sender;
    sender.sender = self->mId;
    memcpy(sender.ref, self->mEntity->ref, 0x30);
    sender.valid = true;
    ConnectionArgs args(ConnectionArgs::Direct{});
    ComponentDef* def = self->mDef;
    for (Connection *c = def->connections, *last = c + def->numConnections; c != last; c++) {
        if (c->state == state)
            FireConnection(self, ctx, c, &args, &sender);
    }
}
