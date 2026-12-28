// build-flags: -fno-builtin-memcpy
// CLoopTimerComponent: see include/ui/LoopTimerComponent.h.
#include "game/ComponentTypes.h"
#include "game/EntityHandle.h"
#include "ui/LoopTimerComponent.h"

extern "C" f32 fmodf(f32 x, f32 y);

// MessageRecord's assignment out of line (src/unk/SmallHelpersW2c.cpp)
void AssignMessage(MessageRecord* to, const MessageRecord* from) __asm__("_ZN12Record87BEA8aSERKS_");  // 0x710087BEA8

[[gnu::always_inline]] inline void AssignMessageInline(MessageRecord* to, const MessageRecord* from) {
    to->mFrom = from->mFrom;
    to->mTarget = from->mTarget;
    AssignSender(to->mSender, from->mSender);
    to->mId = from->mId;
    to->mState = from->mState;
    if (to->mArgs.target != from->mArgs.target) {
        to->mArgs.owner.ReleaseRef();  // cold
        to->mArgs.target = from->mArgs.target;  // cold
        to->mArgs.owner.mPtr = from->mArgs.owner.mPtr;  // cold
        to->mArgs.owner.mPtr->AddRef();  // cold
    }
}

// 0x7100C49ED0
CLoopTimerComponent::~CLoopTimerComponent() {}  // hot

u32 CLoopTimerComponent::GetType() const {
    return kTypeLoopTimer;
}

f32 CLoopTimerComponent::GetTime() const {
    return mTime;
}

// 0x7101020B44
f32 CLoopTimerComponent::GetProgress() const {
    return mTime / mProps->mLength;
}

f32 CLoopTimerComponent::GetLength() const {
    return mProps->mLength;
}

// 0x7101020B10
void CLoopTimerComponent::SetTime(StateContext* ctx, f32 time) {
    mTime = fmodf(time, mProps->mLength);
}

void CLoopTimerComponent::RememberActivator(StateContext* ctx, ActivatorHandle* activator) {}

// 0x7100C49FCC
void CLoopTimerComponent::RegisterTicker() {
    mTicker.Add(mEntity);
    UpdateTicker();
}

// 0x7101020AD8
void CLoopTimerComponent::OnStateChange(StateContext* ctx, Message* msg) {
    UpdateTicker();
}

// 0x71010209B0
bool CLoopTimerComponent::InitState(StateContext* ctx) {  // hot
    {
        MessageRecord none{ConnectionArgs(ConnectionArgs::Direct{})};
        none.mFrom = 0xFFFFFFFF;
        none.mTarget = kNullHandle;
        none.mSender.sender = 0xFFFFFFFF;
        none.mSender.valid = false;
        none.mId = 0;
        none.mState = 0;
        AssignMessage(&mStart, &none);
    }
    mTime = mProps->mStartTime;
    mRate = mProps->mRate;
    mRunning = mProps->mAutoStart;
    mTicker.SetActive(mRunning && IsActive());
    return false;
}

[[gnu::always_inline]] inline void CLoopTimerComponent::FireEndReached(StateContext* ctx) {
    SenderInfo sender;
    if (mProps->mFireAsSelf)
        FillSender(sender);  // cold
    else
        CopySender(sender, mStart.mSender);
    FirePlain(ctx, kStateEndReached, &sender);
}

// 0x710024C5F0
void CLoopTimerComponent::Tick(StateContext* ctx, f32 dt) {  // hot
    if (!mRunning || mProps->mNoTick)
        return;
    f32 old = mTime;
    dt *= mRate;
    mTime = old + dt;
    if (mProps->mLength <= mTime) {
        if (mProps->mLoop) {
            mTime = mProps->mLoopStart + fmodf(mTime, mProps->mLength);
            FireEvents(ctx, old, mProps->mLength);
            FireEndReached(ctx);
            FireEvents(ctx, mProps->mLoopStart, mTime);
            return;
        }
        mTime = mProps->mLength;
    }
    FireEvents(ctx, old, mTime);
    if (mTime >= mProps->mLength) {
        FireEndReached(ctx);
        mRunning = false;
        mTicker.SetActive(false);
    }
}

// 0x710087BE48
[[gnu::noinline]] void CLoopTimerComponent::Resume(Message* msg) {
    if (!IsActive())
        return;
    mRunning = true;
    AssignMessage(&mStart, (MessageRecord*)msg);
    mTicker.SetActive(true);
}

// 0x710087BF8C
[[gnu::noinline]] void CLoopTimerComponent::StartAt(Message* msg, MessageValue* time) {
    if (!IsActive())
        return;
    mTime = fmodf(time->f, mProps->mLength);
    mRunning = true;
    AssignMessage(&mStart, (MessageRecord*)msg);
    mTicker.SetActive(true);
}

// 0x710087BA44
void CLoopTimerComponent::HandleMessage(StateContext* ctx, Message* msg) {  // hot
    switch (msg->id) {
    case kMsgStart:
        if (IsActive()) {
            mTime = mProps->mStartTime;
            mRunning = true;
            AssignMessageInline(&mStart, (MessageRecord*)msg);
            mTicker.SetActive(true);
        }
        return;
    case kMsgStop:
        if (IsActive()) {
            mRunning = false;
            mTime = mProps->mStartTime;
            mTicker.SetActive(false);
        }
        return;
    case kMsgPause:
        if (IsActive()) {
            mRunning = false;
            mTicker.SetActive(false);
        }
        return;
    case kMsgResume:
        return Resume(msg);
    case kMsgRewind:
        if (IsActive())
            mTime = mProps->mStartTime;
        return;
    case kMsgSetTime:
        if (IsActive())
            mTime = fmodf(msg->value->f, mProps->mLength);
        return;
    case kMsgStartAt:
        return StartAt(msg, msg->value);
    case kMsgSetRate:
        if (IsActive())
            mRate = msg->value->f;
        return;
    case kMsgResetRate:
        if (IsActive())
            mRate = mProps->mRate;
        return;
    case 'XDEL':
        mTicker.Remove();
        return;
    case 'ACTV':
        return HandleActivate(this, ctx, msg);
    case 'ACMP':
        return HandleActivateComponent(this, ctx, msg);
    case 'ICTV':
        return HandleDeactivate(this, ctx, msg);
    case 'ICMP':
        return HandleDeactivateComponent(this, ctx, msg);
    default:
        return BaseHandleMessage(this, ctx, msg);
    }
}
