// Timer step of a component that queries its surroundings: when the timer at +0xB8 runs out, the query
// result at +0x90 is made anew (first time) or refreshed (when the check at 0x7100AFF1DC says so). Once
// the context's value reaches the result's threshold, the timer restarts and the component fires the
// connections of one state: 0xF88877B9 when the optional source at +0x88 delivers an object that every
// listed filter accepts, 0xC4D56FDE otherwise. Names are guesses.
#include "ui/Component.h"

extern const u32 kNoEntityIdAFEEE0 __asm__("g_71013CE3C0");  // 0x71013CE3C0
extern const f32 kRangeAFEEE0 __asm__("g_71013BE780");       // 0x71013BE780

struct ResultAFEEE0 {
    u32 mUnk00[2];   // 0x00
    f32 mThreshold;  // 0x08
    u32 mUnk0C;      // 0x0C
    u32 mUnk10;      // 0x10
};

struct SharedAFEEE0 {
    void* mPtr;           // 0x00
    RefCounted* mOwner;   // 0x08
    ~SharedAFEEE0() { mOwner->Release(); }
};

struct SourceAFEEE0 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual SharedAFEEE0 Get(StateContext* ctx, void* self, void* a3, void* a4);  // +0x18
};

struct FilterAFEEE0 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual bool Accepts(StateContext* ctx, void* obj);  // +0x20
};

struct FilterEntryAFEEE0 {
    u64 mUnk00;
    FilterAFEEE0* mFilter;  // 0x08
};

struct ConfigAFEEE0 {
    u8 unk00[0x38];
    f32 mDuration;  // 0x38
};

struct ObjAFEEE0 : CEntityComponent {
    u8 unk28[8];
    ConfigAFEEE0* mConfig;      // 0x30
    u8 unk38[0x88 - 0x38];
    SourceAFEEE0* mSource;      // 0x88
    ResultAFEEE0 mResult;       // 0x90
    u8 mActive;                 // 0xA4
    s32 mNumFilters;            // 0xA8
    FilterEntryAFEEE0* mFilters;  // 0xB0
    f32 mTimer;                 // 0xB8
};

struct ValueAFEEE0 {
    u8 unk00[0xA4];
    f32 mValue;  // 0xA4
};

ResultAFEEE0 QueryAFEEE0(u8* mgr, u32 id, StateContext* ctx, u32 kind, f32 f0, f32 f1, f32 f2)
    __asm__("Fn_71001C4968");  // 0x71001C4968
ResultAFEEE0 RefreshAFEEE0(u8* mgr, u32 id, StateContext* ctx, u32 kind)
    __asm__("_Z10Init85B17CP9Obj85B17CjPhj");  // 0x710085B17C
bool IsStaleAFEEE0(ResultAFEEE0* result, StateContext* ctx) __asm__("Fn_7100AFF1DC");  // 0x7100AFF1DC

template <typename T>
[[gnu::always_inline]] static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

[[gnu::always_inline]] static inline u8* ManagerOf(StateContext* ctx) {
    return At<u8*>(At<u8*>(At<u8*>(ctx, 0x10), 8), 0x7F5D0) + 0x338;
}

[[gnu::always_inline]] static inline u32 IdOf(ObjAFEEE0* self) {
    return *(self->mEntity ? (const u32*)((u8*)self->mEntity + 0x18) : &kNoEntityIdAFEEE0);
}

void TimedQueryAFEEE0(ObjAFEEE0* self, f32 dt, StateContext* ctx) __asm__("fn_7100AFEEE0");

// Status M: the original leaves x0 = a stack address (from memcpy) when it returns, no result. With
// MP4_EQUIV_VOIDRET=0: equiv no difference at 100 % / 100 % (192 inputs), 16 of 16 mutations differ.
// 0x7100AFEEE0
void TimedQueryAFEEE0(ObjAFEEE0* self, f32 dt, StateContext* ctx) {
    self->mTimer = self->mTimer - dt;
    if (self->mTimer > 0.0f)
        return;
    if (!self->mActive) {
        self->mResult = QueryAFEEE0(ManagerOf(ctx), IdOf(self), ctx, 0x10, 0.0f, self->mConfig->mDuration,
                                    kRangeAFEEE0);
        if (!self->mActive)
            self->mActive = 1;
    } else if (IsStaleAFEEE0(&self->mResult, ctx)) {
        self->mResult = RefreshAFEEE0(ManagerOf(ctx), IdOf(self), ctx, 0x10);
        if (!self->mActive)
            self->mActive = 1;
    } else if (!self->mActive) {
        return;
    }
    if (At<ValueAFEEE0*>(ctx, 0x6F0268)->mValue < self->mResult.mThreshold)
        return;
    self->mActive = 0;
    u32 state = 0xC4D56FDE;
    self->mTimer = self->mConfig->mDuration;
    if (SourceAFEEE0* source = self->mSource) {
        SharedAFEEE0 obj = source->Get(ctx, self, nullptr, nullptr);
        if (obj.mPtr) {
            bool all = true;
            for (FilterEntryAFEEE0 *e = self->mFilters, *end = e + self->mNumFilters; e != end; e++) {
                FilterAFEEE0* f = e->mFilter;
                if (f && !f->Accepts(ctx, obj.mPtr)) {
                    all = false;
                    break;
                }
            }
            if (all)
                state = 0xF88877B9;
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
