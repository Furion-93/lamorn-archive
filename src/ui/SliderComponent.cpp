// build-flags: -fno-builtin-memcpy
// CSliderComponent: see include/ui/SliderComponent.h.
#include "ui/SliderComponent.h"
#include "game/EntityWorld.h"
#include "ui/MessageRecord.h"
#include "ui/SendStateFrom.h"
#include "ui/SliderBar.h"
#include "util/Heap.h"

struct EntityTable;

extern u8 vt_CSliderComponent[] __asm__("g_71017DD9F8");  // 0x71017DD9F8
extern u8 vt_SettingValue[] __asm__("g_71017DF498");      // 0x71017DF498
extern u8 vt_SettingValueBlock[] __asm__("g_71017DDA70");  // 0x71017DDA70
extern const f32 kEpsilon __asm__("g_71013BEEAC");         // 0x71013BEEAC, 1e-5
extern const f32 kMinChange __asm__("g_71013BEE0C");       // 0x71013BEE0C, 1e-4

template <>
TPropsComponent<SliderProps>::~TPropsComponent() __asm__("Fn_71002ED5C4");  // 0x71002ED5C4

u32 FindLinkOfType(CEntityComponent* self, EntityTable* table, u32 kind, u32 type)
    __asm__("Fn_7100321464");                          // 0x7100321464
const EnumRef& GetNoRef() __asm__("Fn_71001CFE90");  // 0x71001CFE90, kNoRef
void SendStateArgs(CEntityComponent* self, StateId state, StateContext* ctx, ConnectionArgs* args);  // 0x7100370C30

// the payload of kStateSettingValue
struct SettingValue {
    SettingValue();  // 0x71008B1DA0

    void* vtable;
    struct {
        EnumRef mSetting;  // 0x08
        f32 mValue;        // 0x1C
    } mData;
};
SIZE_ASSERT(SettingValue, 0x20);

// what std::make_shared makes for it
struct SettingValueBlock {
    void* vtable;
    s32 refCount;        // 0x08
    SettingValue value;  // 0x10
};
SIZE_ASSERT(SettingValueBlock, 0x30);

// the scene as far as the slider reads it
struct FrameContext {
    u8 _00[0x6F0924];
    u32 mFrame;  // 0x6F0924
};

// the arguments of a fired connection with the value of `block`; they take over its reference
template <typename Block>
[[gnu::always_inline]] static inline ConnectionArgs TakeValue(Block* block) {
    return ConnectionArgs(&block->value, TRef<RefCounted>((RefCounted*)block, TRef<RefCounted>::Adopt()));
}

[[gnu::always_inline]] static inline f32 Limit(f32 value, f32 min, f32 max) {
    value = min - value >= 0.0f ? min : value;
    return value - max >= 0.0f ? max : value;
}

[[gnu::always_inline]] static inline f32 RoundPosition(f32 position) {
    return __builtin_floorf(position + 0.5f);
}

// 0x71006720E0
CSliderComponent* CreateSlider(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, 0x80)) CSliderComponent((ComponentDesc*)desc);
}

// 0x7100672154
[[gnu::noinline]] CSliderComponent::CSliderComponent(ComponentDesc* desc) : TPropsComponent(desc) {
    *(const void**)this = vt_CSliderComponent;
    mBar = 0xFFFFFFFF;
    mPosition = 0.0f;
    mRoundedPosition = 0.0f;
    mDecreaseHeld = {0, 0.0f, __FLT_MAX__};
    mIncreaseHeld = {0, 0.0f, __FLT_MAX__};
}

// 0x7100C4E240
CSliderComponent::~CSliderComponent() {}

u32 CSliderComponent::GetType() const {
    return kTypeSliderSetting;
}
u32 CSliderComponent::GetClassType() const {
    return kTypeSliderSetting;
}

// 0x7100C4E244
void CSliderComponent::OnLinksResolved(StateContext* ctx) {
    ResolveLinks(this, ctx);
    mBar = FindLinkOfType(this, (EntityTable*)((u8*)ctx + 0x38), kLinkBar, kTypeSliderBar);
}

void CSliderComponent::OnStateChange(StateContext* ctx, Message* msg) {}

[[gnu::always_inline]] inline void CSliderComponent::ShowOnBar(StateContext* ctx) {
    if (SliderBar* bar = (SliderBar*)FindTypedEntityOnce((EntityWorld*)ctx, mBar, kTypeSliderBar))
        bar->SetTarget(mRoundedPosition, mProps->mPositionRange);
}

// the slider's setting has changed or tells its value the first time
[[gnu::always_inline]] inline void CSliderComponent::SetValue(StateContext* ctx, const MessageValue* setting) {
    f32 min = mProps->mMinValue;
    f32 max = mProps->mMaxValue;
    if (__builtin_fabsf(max - min) < kEpsilon) {
        SetPosition(ctx, kReportNothing, 0.0f);  // cold
        return;  // cold
    }
    f32 fraction = (Limit(setting->f, min, max) - min) / (max - min);
    f32 position = Limit(fraction * mProps->mPositionRange, 0.0f, mProps->mPositionRange);
    f32 rounded = RoundPosition(position);
    if (rounded == mRoundedPosition)
        return;
    mPosition = position;
    mRoundedPosition = rounded;
    ShowOnBar(ctx);
    SendReport(ctx, kReportPosition);
}

// 0x71008B1868
void CSliderComponent::HandleMessage(StateContext* ctx, Message* msg) {  // hot
    switch (msg->id) {
    case (s32)kMsgSetValue:
        SetValue(ctx, msg->value);  // inline SetValue
        break;
    case (s32)kMsgSetPosition:
        SetPosition(ctx, kReportAll, msg->value->f);  // cold
        break;  // cold
    case (s32)kMsgIncrease:
        if (IsActive())  // cold
            SetPosition(ctx, kReportAll, mPosition + 1.0f);  // cold
        break;  // cold
    case (s32)kMsgDecrease:
        if (IsActive())  // cold
            SetPosition(ctx, kReportAll, mPosition + -1.0f);  // cold
        break;  // cold
    case (s32)kMsgReport:
        if (IsActive())  // cold
            SendReport(ctx, kReportAll);  // cold
        break;  // cold
    case 'ACTV':
        HandleActivate(this, ctx, msg);  // cold
        break;  // cold
    case 'ICTV':
        HandleDeactivate(this, ctx, msg);  // cold
        break;  // cold
    case 'ACMP':
        HandleActivateComponent(this, ctx, msg);  // cold
        break;  // cold
    case 'ICMP':
        HandleDeactivateComponent(this, ctx, msg);  // cold
        break;  // cold
    case 'XDEL':
        break;  // cold
    default:
        BaseHandleMessage(this, ctx, msg);  // cold
        break;  // cold
    }
}

// 0x71008B1DA0
[[gnu::noinline]] SettingValue::SettingValue() {
    vtable = vt_SettingValue;
    mData.mSetting = GetNoRef();
    mData.mValue = 0.0f;
}

// 0x71008B1DDC
[[gnu::noinline]] f32 CSliderComponent::GetValue() const {
    if (mRoundedPosition < 0.0f || mProps->mPositionRange <= 0.0f)
        return 0.0f;
    f32 fraction = Limit(mRoundedPosition / mProps->mPositionRange, 0.0f, 1.0f);
    f32 min = mProps->mMinValue;
    return (mProps->mMaxValue - min) * fraction + min;
}

// 0x71008B1B78
[[gnu::noinline]] void CSliderComponent::SendReport(StateContext* ctx, Report report) {
    if (report == kReportNothing)
        return;
    ConnectionArgs position = TakeValue(NewFloatValue(mRoundedPosition));
    SendStateArgs(this, StateId{kStatePosition}, ctx, &position);
    if (report == kReportAll) {
        SettingValue value;
        value.mData.mSetting = mProps->mSetting;
        value.mData.mValue = GetValue();
        SettingValueBlock* block = (SettingValueBlock*)::operator new(sizeof(SettingValueBlock), "NA(0)", nullptr);
        block->vtable = vt_SettingValueBlock;
        block->refCount = 1;
        block->value.vtable = vt_SettingValue;
        block->value.mData = value.mData;
        ConnectionArgs args = TakeValue(block);
        SendStateArgs(this, StateId{kStateSettingValue}, ctx, &args);
    }
}

[[gnu::always_inline]] inline void CSliderComponent::SetPositionInline(StateContext* ctx, Report report,
                                                                       f32 position) {
    position = Limit(position, 0.0f, mProps->mPositionRange);
    if (__builtin_fabsf(position - mPosition) < kMinChange)
        return;
    mPosition = position;
    mRoundedPosition = RoundPosition(position);
    ShowOnBar(ctx);
    SendReport(ctx, report);
}

// 0x71008B1E38
[[gnu::noinline]] void CSliderComponent::SetPosition(StateContext* ctx, Report report, f32 position) {
    SetPositionInline(ctx, report, position);
}

[[gnu::always_inline]] inline void CSliderComponent::StepBy(StateContext* ctx, f32 delta) {
    f32 position = Limit(mRoundedPosition + delta, 0.0f, mProps->mPositionRange);
    f32 rounded = RoundPosition(position);
    if (rounded == mRoundedPosition)
        return;
    mPosition = position;
    mRoundedPosition = rounded;
    ShowOnBar(ctx);
    SendReport(ctx, kReportAll);
}

// a step when the input is pressed, and again and again while it is held long enough
[[gnu::always_inline]] inline void CSliderComponent::HoldStep(StateContext* ctx, HeldInput& held, f32 delta, f32 dt) {
    FrameContext* frames = (FrameContext*)ctx;
    if (held.mFrame + 1 != frames->mFrame)
        held.mTime = 0.0f;  // not held in the last frame
    if (__builtin_fabsf(held.mTime) < kEpsilon) {
        StepBy(ctx, delta);
        held.mRepeatTime = __FLT_MAX__;
    } else if (held.mTime >= mProps->mRepeatDelay) {
        if (held.mRepeatTime >= FastRecip(mProps->mRate)) {
            StepBy(ctx, delta);
            held.mRepeatTime = 0.0f;
        } else {
            held.mRepeatTime += dt;
        }
    }
    held.mFrame = frames->mFrame;
    held.mTime += dt;
}

// 0x710102A430
[[gnu::cold]] u8 CSliderComponent::HandleInput(StateContext* ctx, const EnumRef* action, f32 dt) {
    if (mProps->mStepwise) {
        if (mProps->mDecreaseAction.mId == action->mId) {
            HoldStep(ctx, mDecreaseHeld, -1.0f, dt);
            return true;
        }
        if (mProps->mIncreaseAction.mId == action->mId) {
            HoldStep(ctx, mIncreaseHeld, 1.0f, dt);
            return true;
        }
        return false;
    }
    if (mProps->mDecreaseAction.mId == action->mId)
        SetPositionInline(ctx, kReportAll, mPosition - mProps->mRate * dt);
    else if (mProps->mIncreaseAction.mId == action->mId)
        SetPositionInline(ctx, kReportAll, mPosition + mProps->mRate * dt);
    else
        return false;
    return true;
}

// 0x71005EE530
void SetSliderSetting(StateContext* ctx, u32 slider, u32 sender, f32 value) {
    if (CSliderComponent* target =
            (CSliderComponent*)FindTypedEntityOnce((EntityWorld*)ctx, slider, kTypeSliderSetting)) {
        ConnectionArgs args = TakeValue(NewFloatValue(value));
        PostMessage(target->mEntity->calls, sender, slider, CSliderComponent::kMsgSetValue, args);
    }
}
