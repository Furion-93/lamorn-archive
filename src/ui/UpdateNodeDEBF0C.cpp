// Updates a node. One that is just starting first lets its tracks run up to where it is, steps it ahead by the time
// that its description asks for, and moves its attachment to its place. A node may be passed over while it is too far
// away. Then the node is stepped, its handlers run, and it is over once the test in its description says so and it is
// not busy any more. Names are guesses, also that the measure is a distance. M: block layout and fma order differ;
// equiv.py: 100 % / 100 % covered in 52 inputs, 0 different (only stack addresses and the unset s1..s3 of the
// InitDEB694 calls, which the original leaves unset too).
#include "effect/ValuePlace.h"
#include "ui/NodeScope.h"
#include "util/VirtualSlots.h"

extern const f64 kSecondsPerTick __asm__("g_71013BF338");  // 0x71013BF338

struct Node;

struct Track {
    virtual void V00();
    virtual void V08();
    virtual void Advance(NodeScope<Node>* scope, u32 step, void* values);  // +0x10
    u8 _08[0x10];
};

struct TrackList {
    u8 _00[0x18];
    Track* mTracks;  // 0x18
    u8 _20[8];
    s16 mCount;  // 0x28
};

struct EndTest {
    virtual void V00();
    virtual void V08();
    virtual void IsOver(NodeScope<Node>* scope, u32 step, bool* isOver);  // +0x10
};

struct NodeDesc {
    u8 _00[0x10];
    TrackList* mTracks;  // 0x10
    u8 _18[0x6D - 0x18];
    enum Flags6D : u8 { kMovesAttachment = 1 << 4 };
    u8 mFlags6D;  // 0x6D
    u8 _6E[0x140 - 0x6E];
    void (Node::*mOnStep)(NodeScope<Node>* scope);  // 0x140
    u8 _150[0x168 - 0x150];
    EndTest* mEndTest;  // 0x168
    u8 _170[0x17C - 0x170];
    s32 mStartTicks;  // 0x17C
};

struct StepHandler {
    void* mUnk00;
    void (StepHandler::*mFn)(NodeScope<Node>* scope);  // 0x08
};

struct NodeChannels {
    u8 _00[0xA8];
    u32 mTranslation;  // 0xA8
    u32 mRotation;     // 0xAC
    u32 mScale;        // 0xB0
    u8 _B4[4];
    u32 mPoint;  // 0xB8
};

struct AttachmentOwner {
    u8 _00[0x20];
    u8* mAttachment;  // 0x20
};

struct NodeTotals {
    struct {
        u32 mCount;
        u8 _04[0x14];
    } mLists[3];
    u8 mUnk48;  // 0x48
};

enum NodeFlags : u32 {
    kStateEnding = 1,
    kStateOver = 2,
    kStateBusy = 4,
    kStateStarting = 0x1000,
};

struct Node : VirtualSlots<4> {
    virtual NodeSource* GetSource();  // +0x20
    u8 _08[0x10];
    NodeChannels* mChannels;  // 0x18
    u8 _20[8];
    u32 mUnk28;               // 0x28
    u32 mStep;                // 0x2C
    u8 _30[8];
    f32* mValues;             // 0x38
    u8 _40[8];
    u8* mUnk48;               // 0x48
    u8 _50[8];
    NodeScope<Node>* mScope;  // 0x58
    u8 _60[0xCC - 0x60];
    u32 mState;               // 0xCC
    StepHandler* mHandler;    // 0xD0
    u8 _D8[0x1A0 - 0xD8];
    NodeDesc* mDesc;          // 0x1A0
    u8 _1A8[0x1E0 - 0x1A8];
    s32 mSteps;               // 0x1E0
    u8 _1E4[0x230 - 0x1E4];
    f32 mLimit;               // 0x230
    u8 _234[0x260 - 0x234];
    u8 mAttachArg[8];         // 0x260
    NodeTotals* mTotals;      // 0x268
    enum Modes : u16 {
        kGoesOn = 1 << 2,         // until its end test says that it is over (a guess)
        kAsksDistance = 1 << 3,   // SetIsNear
        kStepsAnyway = 1 << 4,    // also with kAsksDistance
    };
    u16 mMode;                // 0x270
};

// the node with functions that lie further behind in its vtable
struct BusyNode : VirtualSlots<27> {
    virtual bool IsBusy();  // +0xD8
};
struct NearNode : VirtualSlots<56> {
    virtual void SetIsNear(bool isNear);  // +0x1C0
};

f32 GetDistance(Node* self, NodeScope<Node>* scope) __asm__("Fn_7100DEAB18");  // 0x7100DEAB18
void StepNode(Node* self, u64 flag, NodeScope<Node>* scope,
              f64 dt) __asm__("_Z10InitDEB694dffffP9ObjDEB694mPh");                 // 0x7100DEB694
void UpdatePlace(NodeDesc* desc, NodeScope<Node>* scope) __asm__("Fn_7100A8D090");  // 0x7100A8D090
void IsAttachmentReady(u8* attach, bool* ready) __asm__("Fn_7100DFAE7C");           // 0x7100DFAE7C
void MoveAttachment(u8* attach, const f32* pos, u8* arg) __asm__("Fn_7100DFAE94");  // 0x7100DFAE94

u32 UpdateNode(Node* self, u8 flag, f64 dt) __asm__("fn_7100DEBF0C");

// a step, then whether that was the end
[[gnu::always_inline, gnu::nodebug]] static inline void StepAndTest(Node* self, u8 flag, NodeScope<Node>* scope,
                                                                   f64 dt) {
    StepNode(self, flag, scope, dt);
    {
        StepHandler* h = self->mHandler;
        (h->*h->mFn)(scope);
    }
    if (EndTest* test = self->mDesc->mEndTest) {
        bool isOver = false;
        test->IsOver(scope, self->mStep, &isOver);
        if (isOver) {
            self->mState |= kStateEnding;
            self->mMode &= ~Node::kGoesOn;
        }
    }
    {
        bool busy = ((BusyNode*)self)->IsBusy();
        u32 state = (self->mState & ~kStateBusy) | (busy ? kStateBusy : 0);
        self->mState = state;
        if (busy && !(self->mMode & Node::kGoesOn))
            self->mState = state | kStateOver;
    }
    (self->*self->mDesc->mOnStep)(scope);
}

// 0x7100DEBF0C
u32 UpdateNode(Node* self, u8 flag, f64 dt) {
    if (self->mState & kStateOver)
        return 0;
    if (NodeTotals* totals = self->mTotals) {
        totals->mLists[0].mCount = 0;
        totals->mLists[1].mCount = 0;
        totals->mLists[2].mCount = 0;
        totals->mUnk48 = 1;
    }
    NodeScope<Node> scope;
    OpenScope(scope, self);
    bool isStepping = true;
    if (self->mState & kStateStarting) {
        s32 steps = self->mSteps;
        f32 offset = scope.mStepOffset;
        u32 step = self->mStep;
        SetProgress(scope, steps, offset, step);
        TrackList* tracks = self->mDesc->mTracks;
        auto* values = self->mValues;
        for (s64 i = 0; i < tracks->mCount; i++)
            tracks->mTracks[i].Advance(&scope, step, values);
        NodeDesc* desc = self->mDesc;
        if (desc->mStartTicks != 0) {
            StepNode(self, flag, &scope, (f64)desc->mStartTicks * kSecondsPerTick);
            desc = self->mDesc;
        }
        if (desc->mFlags6D & NodeDesc::kMovesAttachment) {
            auto* owner = (AttachmentOwner*)scope.mUnk20;
            u8* attach;
            if (owner && (attach = owner->mAttachment)) {
                bool ready = false;
                IsAttachmentReady(attach, &ready);
                if (ready) {
                    UpdatePlace(self->mDesc, &scope);
                    NodeChannels* ch = self->mChannels;
                    f32* values = self->mValues;
                    const f32* s = values + ValueIndexOf(ch->mScale);
                    const f32* v = values + ValueIndexOf(ch->mPoint);
                    const f32* q = values + ValueIndexOf(ch->mRotation);
                    const f32* t = values + ValueIndexOf(ch->mTranslation);
                    f32 vx = v[0] * s[0], vy = v[1] * s[1], vz = v[2] * s[2];
                    f32 qw = q[0], qx = q[1], qy = q[2], qz = q[3];
                    f32 tw = qx * vx + vy * qy + qz * vz;
                    f32 tx = qw * vx + qy * vz - vy * qz;
                    f32 ty = qw * vy + vx * qz - vz * qx;
                    f32 tz = qw * vz + qx * vy - vx * qy;
                    f32 pos[3];
                    pos[0] = t[0] + (tx * qw + qx * tw - ty * qz + qy * tz);
                    pos[1] = t[1] + (ty * qw + qy * tw - tz * qx + qz * tx);
                    pos[2] = t[2] + (tz * qw + qz * tw - tx * qy + qx * ty);
                    MoveAttachment(attach, pos, self->mAttachArg);
                }
            }
        }
        self->mState &= ~kStateStarting;
    } else if (self->mMode & Node::kAsksDistance) {
        f32 distance = GetDistance(self, &scope);
        ((NearNode*)self)->SetIsNear(distance < self->mLimit);
        isStepping = self->mMode & Node::kStepsAnyway;
    }
    if (isStepping)
        StepAndTest(self, flag, &scope, dt);
    CloseScope(scope);
    return 0;
}
