// CMenuItem: see include/ui/MenuItem.h.
#include "ui/MenuItem.h"
#include "ui/EnumSelectorComponent.h"
#include "ui/MenuItemArea.h"
#include "ui/MessageRecord.h"
#include "ui/SliderComponent.h"
#include "util/Heap.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

extern u8 vt_CMenuItem[] __asm__("g_71017DDAC8");             // 0x71017DDAC8
extern u8 vt_ItemStateValue[] __asm__("g_71017E1848");        // 0x71017E1848
extern u8 vt_ItemStateValueBlock[] __asm__("g_71017C1218");   // 0x71017C1218
extern const f32 kEpsilon __asm__("g_71013BEEAC");            // 0x71013BEEAC, 1e-5

// the state id that each State fires, filled on first use
extern u32 gItemStates[CMenuItem::kNumStates] __asm__("g_7101965AB0");  // 0x7101965AB0
extern u64 gItemStatesGuard __asm__("g_7101965AC8");                    // 0x7101965AC8

u32 FindLinkedComponent(CEntityComponent* self, void* world, u32 link)
    __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");  // 0x71000A6F8C
void CollectLinkedComponents(CEntityComponent* self, void* world, u32 link, ItemComponents* components)
    __asm__("fn_71001276C0");  // 0x71001276C0

// the input that `action` stands for has just been pressed / is held; kNoRef stands for a click of the pointer (guess)
bool IsInputPressed(InputState* input, const EnumRef* action, InputDevice* device, bool unk)
    __asm__("Fn_71001103A4");  // 0x71001103A4
bool IsInputHeld(InputState* input, const EnumRef* action, InputDevice* device, bool unk)
    __asm__("Fn_71000592D0");  // 0x71000592D0

struct PointerPosition {
    f32 x, y;
};
PointerPosition GetPointerPosition(InputDevice* device, void* frame) __asm__("Fn_7100D36C14");  // 0x7100D36C14

static constexpr u32 kTypeEnumSelector = 0x5445F685;
static constexpr u32 kTypeText = 0x38ACAAF1;

struct TextComponent;
CMenuItemArea* CastToArea(EntityBase* component) __asm__("Fn_710102904C");                     // 0x710102904C
TextComponent* CastToText(EntityBase* component) __asm__("Fn_71001DE5D8");                     // 0x71001DE5D8
void SetTextKey(TextComponent* text, StateContext* ctx, const String* key) __asm__("Fn_710018AD98");  // 0x710018AD98
u32 GetComponentOfType(EntityInfo* entity, u32 type)
    __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");  // 0x71003ADE40

// 0x710058DC5C
[[gnu::noinline]] CMenuItem::CMenuItem(ComponentCreateDesc* desc) {
    new ((void*)this)::Component(desc);
    *(const void**)this = vt_CMenuItem;
    mTicker.mNext = nullptr;
    mTicker.mSignal = nullptr;
    mTicker.mPrev = nullptr;
    mTicker.mAllLinks[0] = nullptr;
    mTicker.mAllLinks[1] = nullptr;
    mTicker.mTarget = (Ticker::Target*)this;
    mTicker.mFunction = (void (Ticker::Target::*)(StateContext*, f32))&CMenuItem::Tick;
    mState = kNoState;
    mInactiveState = kNoState;
    mInputDisabled = 1;
    mShown = 1;
    mWidget = 0xFFFFFFFF;
    mHeldInput = kNoRef;
    mActivatedTime = 0.0f;
    mMoveDelay = 0.0f;
    mUnlisted = false;
    mFocusTarget = 0xFFFFFFFF;
    mFocusMoveDelay = 0.0f;
    mStateComponents.mCount = kNumStates;
    __builtin_memset(mStateComponents.mItems, 0, sizeof(mStateComponents.mItems));
}

// 0x710058DBE0
void* CreateMenuItem(ComponentCreateDesc* desc) {  // hot 100000
    // ComponentAlloc, written out for the block layout
    u8* where;
    if (ComponentArena* arena = desc->arena) {
        u8* next = arena->base + arena->used;
        where = (u8*)(((uintptr_t)next + 63) & ~(uintptr_t)63);
        arena->used = (uintptr_t)(where + (arena->used - (uintptr_t)next)) + 0x340;
    } else {
        where = (u8*)operator new(0x340, "NA(0)", nullptr);  // cold
    }
    return new (where) CMenuItem(desc);
}

// 0x7100C4E28C
CMenuItem::~CMenuItem() {  // hot
}

// 0x710102AB74
void CMenuItem::Delete() {
    this->~CMenuItem();
    HeapFree(this);
}

// 0x710102B19C
u32 CMenuItem::GetType() const {
    return kTypeMenuItem;
}
// 0x710102B1A8
u32 CMenuItem::GetClassType() const {
    return kTypeMenuItem;
}

[[gnu::always_inline]] inline void CMenuItem::SetAction(Direction direction, u32 response, const EnumRef& input,
                                                        const EnumRef& secondInput) {
    MenuItemAction& action = mActions[direction];
    action.mDirection = direction;
    action.mResponse = response;
    action.mInput = input;
    action.mSecondInput = secondInput;
}

// 0x710059F388
void CMenuItem::Init(StateContext* ctx) {
    ResolveLinks(this, ctx);
    void* world = (u8*)ctx + 0x38;
    mWidget = FindLinkedComponent(this, world, kLinkWidget);

    const MenuItemProps* props = mProps;
    mActions[kConfirm].mDirection = kConfirm;
    mActions[kConfirm].mResponse = props->mConfirmResponse;
    mActions[kConfirm].mInput = props->mConfirmInput;
    SetAction(kUpLeft, props->mUpLeftResponse, props->mUpInput, props->mLeftInput);
    SetAction(kUpRight, props->mUpRightResponse, props->mUpInput, props->mRightInput);
    SetAction(kDownLeft, props->mDownLeftResponse, props->mDownInput, props->mLeftInput);
    SetAction(kDownRight, props->mDownRightResponse, props->mDownInput, props->mRightInput);
    auto setSingle = [&](Direction direction, u32 response, const EnumRef& input) {
        mActions[direction].mDirection = direction;
        mActions[direction].mResponse = response;
        mActions[direction].mInput = input;
    };
    setSingle(kUp, props->mUpResponse, props->mUpInput);
    setSingle(kDown, props->mDownResponse, props->mDownInput);
    setSingle(kLeft, props->mLeftResponse, props->mLeftInput);
    setSingle(kRight, props->mRightResponse, props->mRightInput);

    CollectLinkedComponents(this, world, kLinkDisabled, &mStateComponents.mItems[kDisabled]);
    CollectLinkedComponents(this, world, kLinkNormal, &mStateComponents.mItems[kNormal]);
    CollectLinkedComponents(this, world, kLinkActivated, &mStateComponents.mItems[kActivated]);
    CollectLinkedComponents(this, world, kLinkReleased, &mStateComponents.mItems[kReleased]);
    CollectLinkedComponents(this, world, kLinkFocused, &mStateComponents.mItems[kFocused]);
    CollectLinkedComponents(this, world, kLinkState5, &mStateComponents.mItems[kState5]);
    SetState(ctx, mProps->mInitialState, false);
    ShowItem(ctx, mId, mId, mProps->mStartHidden ? kHideAnimated : kShowAnimated);
}

// 0x7100C4E45C
void CMenuItem::RegisterTickers() {  // hot
    bool active = IsActive();
    Ticker* ticker = &mTicker;
    AddTicker((TickSignal*)mEntity->calls->mInputTickSignal, ticker);
    bool readsInput = false;
    if (active)
        readsInput = mProps->mReadsInput;  // count 1
    if (!ticker->mSignal)
        return;  // cold
    ticker->mSignal->SetActive(ticker, readsInput);
}

// 0x7100B78634
void CMenuItem::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case kMsgSetUnlisted:
        mUnlisted = msg->value->b;
        return;
    case kMsgHide:
        if (mShown == 0)
            return;
        mShown = 0;
        return SendStateInline(ctx, kStateHidden);
    case kMsgHideNow:
        if (mShown == 0)
            return;
        mShown = 0;
        return SendState(kStateHiddenNow, ctx);
    case kMsgShow:
        if (mShown == 1)
            return;
        mShown = 1;
        return SendState(kStateShown, ctx);
    case kMsgShowNow:
        if (mShown == 1)
            return;
        mShown = 1;
        return SendState(kStateShownNow, ctx);
    case kMsgDisableInput: {
        bool disabled = msg->value->b;
        if ((!disabled && !IsActive()) || disabled == (mInputDisabled == 1))
            return;
        mInputDisabled = disabled;
        SendState(disabled ? kStateInputDisabled : kStateInputEnabled, ctx);
        if (!disabled && mProps->mRestateOnInput)
            SetState(ctx, mState, IsActive());
        return;
    }
    case kMsgSetState: {
        const ItemStateValue* value = (const ItemStateValue*)msg->value;
        SetState(ctx, value->mState, value->mForce);
        mMoveDelay = value->mMoveDelay;
        return;
    }
    case kMsgResetState:
        return SetState(ctx, mProps->mInitialState, false);
    case kMsgSetText:
        return SetText(ctx, (const String*)((u8*)msg->value + 8));
    case 'XDEL':
        return mTicker.Remove();
    case 'ACMP':
        return HandleActivateComponent(this, ctx, msg);
    case 'ACTV':
        return HandleActivate(this, ctx, msg);
    case 'ICMP':
        return HandleDeactivateComponent(this, ctx, msg);
    case 'ICTV':
        return HandleDeactivate(this, ctx, msg);
    default:
        return BaseHandleMessage(this, ctx, msg);
    }
}

// 0x7100C4E4E4
void CMenuItem::OnStateChange(StateContext* ctx, Message* msg) {  // hot
    bool readsInput;
    if (!IsActive()) {
        mInactiveState = mState;
        mInputDisabled = 1;
        SetState(ctx, kNoState, true);
        readsInput = false;
    } else {
        s32 state = mInactiveState;  // cold
        if (state == kNoState)  // cold
            state = mProps->mInitialState;  // cold
        SetState(ctx, state, true);  // cold
        readsInput = mProps->mReadsInput;  // cold
    }
    mTicker.SetActive(readsInput);
}

// 0x7100C4E288
void CMenuItem::Tick(StateContext* ctx, f32 dt) {
    UpdateInput(ctx, dt);
}

// 0x710025FAC0
[[gnu::noinline]] u8 CMenuItem::UpdateInput(StateContext* ctx, f32 dt) {  // hot
    if (mState == kDisabled || (mShown == 0 && !mProps->mInputWhileHidden) || !IsActive())
        return 0;
    InputState* input = (InputState*)((u8*)ctx + 0x6F0310);
    InputDevice* device = (InputDevice*)((u8*)ctx + 0x6F0480);
    if (mState == kActivated) {
        if (mActivatedTime > 0.0f) {  // cold
            f32 left = mActivatedTime - dt;  // cold
            mActivatedTime = left >= 0.0f ? left : 0.0f;  // cold
            if (mActivatedTime == 0.0f)  // cold
                SetState(ctx, kReleased, false);  // cold
        } else if (mHeldInput.IsNone()) {  // cold
            SetState(ctx, kReleased, false);  // cold
        } else if (!IsInputHeld(input, &mHeldInput, device, false)) {  // cold
            SetState(ctx, kReleased, false);  // cold
            mHeldInput = kNoRef;  // cold
        }
        return 0;  // cold
    }
    // a click of the pointer
    if (IsInputPressed(input, &kNoRef, device, false))
        return UpdatePointer(ctx, device, dt);  // cold
    if (mProps->mInputWithoutFocus || mState == kFocused)
        return UpdateActions(ctx, input, device, dt);
    return 0;
}

// 0x710025FC64
[[gnu::noinline]] u8 CMenuItem::UpdateActions(StateContext* ctx, InputState* input, InputDevice* device, f32 dt) {
    for (s64 i = 0; i < kNumActions; i++) {
        MenuItemAction& action = mActions[i];
        bool needsSecond = action.mSecondInput.mId != kNoRef.mId;
        bool pressed = IsInputPressed(input, &action.mInput, device, false);
        if (needsSecond && pressed)
            pressed = IsInputPressed(input, &action.mSecondInput, device, false);
        if (!pressed) {
            bool whileHeld = action.mResponse == MenuItemAction::kChangeValueWhileHeld ||
                             action.mResponse == MenuItemAction::kActivateAndHold ||
                             (action.mResponse == MenuItemAction::kMoveFocus && mProps->mMoveWhileHeld);
            if (!whileHeld)
                continue;
            bool held = IsInputHeld(input, &action.mInput, device, false);
            if (needsSecond && held)
                held = IsInputHeld(input, &action.mSecondInput, device, false);
            if (!held)
                continue;
        }
        return DoAction(ctx, action, pressed, dt);
    }
    return 0;
}

// 0x71002600E8
[[gnu::noinline]] u8 CMenuItem::UpdatePointer(StateContext* ctx, InputDevice* device, f32 dt) {
    u8* state = *(u8**)(*(u8**)((u8*)ctx + 0x10) + 8);
    PointerPosition position = GetPointerPosition(device, *(u8**)(state + 0x7F5D0) + 0x70);
    u8 result = 0;
    if (IsPointerOver(ctx, &position.x)) {
        switch (mProps->mPointerMode) {
        case MenuItemProps::kPointerFocusesFirst:
            if (mState != kFocused) {
                mFocusTarget = mId;
                return kResultTakeFocus;
            }
            break;
        case MenuItemProps::kPointerFocusesAndActs:
            if (mState != kFocused) {
                mFocusTarget = mId;
                result = kResultTakeFocus;
            }
            break;
        case MenuItemProps::kPointerActs:
            break;
        default:
            return 0;
        }
        MenuItemAction action;
        action.mResponse = mProps->mPointerResponse;
        result |= DoAction(ctx, action, true, dt);
    }
    return result;
}

// 0x710102AD00
[[gnu::noinline]] bool CMenuItem::IsPointerOver(StateContext* ctx, const f32* position) {
    EntityBase* widget = mWidget != 0xFFFFFFFF ? FindAliveEntity((EntityWorld*)ctx, mWidget) : nullptr;
    CMenuItemArea* area = CastToArea(widget);
    return area && area->IsInside(position);
}

// steps the linked enum selector or moves the linked slider
[[gnu::always_inline]] inline bool CMenuItem::ChangeValue(StateContext* ctx, MenuItemAction action, f32 dt) {
    EntityWorld* world = (EntityWorld*)ctx;
    if (EntityBase* widget = FindTypedEntityOnce(world, mWidget, kTypeEnumSelector)) {
        CEnumSelectorComponent* selector = (CEnumSelectorComponent*)widget;
        if (!selector->mValues.Contains(selector->mIndex))
            return false;
        if (selector->mProps->mPreviousAction == action.mInput.mId) {
            selector->SelectPrevious(ctx, true);
            return true;
        }
        if (selector->mProps->mNextAction == action.mInput.mId) {
            selector->SelectNext(ctx, true);
            return true;
        }
        return false;
    }
    EntityBase* slider = FindTypedEntityOnce(world, mWidget, kTypeSliderSetting);
    return slider && ((CSliderComponent*)slider)->HandleInput(ctx, &action.mInput, dt);
}

// 0x710102AD8C
[[gnu::noinline]] u8 CMenuItem::DoAction(StateContext* ctx, MenuItemAction action, bool pressed, f32 dt) {
    switch (action.mResponse) {
    case MenuItemAction::kMoveFocus: {
        f32 left = mMoveDelay - dt;
        left = left >= 0.0f ? left : 0.0f;
        mMoveDelay = pressed ? 0.0f : left;
        if (__builtin_fabsf(mMoveDelay) >= kEpsilon)
            return 0;
        mFocusTarget = FindFocusable(ctx, action, mId);
        if (mFocusTarget == 0xFFFFFFFF)
            return kResultBlocked;
        mFocusMoveDelay = pressed ? mProps->mFirstMoveDelay : mProps->mMoveDelay;
        switch (action.mDirection) {
        case kUp:
            return kResultMoveFocus | kResultMovedUp;
        case kDown:
            return kResultMoveFocus | kResultMovedDown;
        case kLeft:
            return kResultMoveFocus | kResultMovedLeft;
        case kRight:
            return kResultMoveFocus | kResultMovedRight;
        default:
            return kResultMoveFocus;
        }
    }
    case MenuItemAction::kActivate:
        if (mState == kActivated)
            return 0;
        SetState(ctx, kActivated, false);
        mActivatedTime = 0.1667f;
        return kResultActed;
    case MenuItemAction::kActivateWhileHeld:
        if (mState == kActivated)
            return 0;
        SetState(ctx, kActivated, false);
        mHeldInput = action.mInput;
        return kResultActed;
    case MenuItemAction::kActivateAndHold:
        if (mState == kActivated)
            return 0;
        SetState(ctx, kActivated, false);
        mHeldInput = action.mInput;
        mActivatedTime = 0.03333f;
        return kResultActed;
    case MenuItemAction::kFireActivated:
        SendStateInline(ctx, kStateActivated);
        return kResultActed;
    case MenuItemAction::kChangeValue:
    case MenuItemAction::kChangeValueWhileHeld:
        return ChangeValue(ctx, action, dt) ? kResultActed : 0;
    default:
        return 0;
    }
}

// 0x71009A90FC
[[gnu::noinline]] CMenuItem* GetMenuItem(StateContext* ctx, ItemHandle handle) {  // hot
    EntityBase* item;
    if (handle.mValue == 0xFFFFFFFF || !(item = FindAliveEntity((EntityWorld*)ctx, handle.mValue)) ||
        item->GetTypeId() != kTypeMenuItem)
        item = nullptr;  // cold
    return (CMenuItem*)item;
}

// 0x71009A917C
[[gnu::noinline]] bool CMenuItem::FindAction(MenuItemAction like, MenuItemAction* action) const {
    for (const MenuItemAction& a : mActions) {
        if (a.mResponse == like.mResponse && a.mInput.mId == like.mInput.mId &&
            a.mSecondInput.mId == like.mSecondInput.mId) {
            *action = a;
            return true;
        }
    }
    return false;
}

// 0x71009A9004
[[gnu::noinline]] u32 CMenuItem::FindFocusable(StateContext* ctx, MenuItemAction action, ItemHandle start) {  // hot
    if (action.mTarget == 0xFFFFFFFF || action.mTarget == start.mValue)
        return 0xFFFFFFFF;
    CMenuItem* item = GetMenuItem(ctx, action.mTarget);
    if (!item)
        return 0xFFFFFFFF;
    if (item->mState == kNormal)
        return action.mTarget;
    if (item->mState == kState5 && item->mProps->mNavigableWhenDisabled)  // cold
        return action.mTarget;  // cold
    MenuItemAction next;
    if (!item->FindAction(action, &next))
        return 0xFFFFFFFF;
    return FindFocusable(ctx, next, start);
}

// 0x710025FDC0
[[gnu::noinline]] u32 CMenuItem::MoveFocus(StateContext* ctx, ItemHandle focused) {
    u32 target = mFocusTarget;
    if (target != 0xFFFFFFFF) {
        ItemHandle sender = mId;
        SetItemState(ctx, focused, sender, kNormal, 0.0f);
        SetItemState(ctx, mFocusTarget, sender, kFocused, mFocusMoveDelay);
        mFocusTarget = 0xFFFFFFFF;
        mFocusMoveDelay = 0.0f;
    }
    return target;
}

[[gnu::always_inline]] static inline void FillItemStates() {
    if (!(__atomic_load_n((u8*)&gItemStatesGuard, __ATOMIC_ACQUIRE) & 1) && __cxa_guard_acquire(&gItemStatesGuard)) {
        gItemStates[CMenuItem::kDisabled] = 0xDA07DE94;
        gItemStates[CMenuItem::kNormal] = 0xA9FAD299;
        gItemStates[CMenuItem::kActivated] = CMenuItem::kStateActivated;
        gItemStates[CMenuItem::kReleased] = 0x4BB47057;
        gItemStates[CMenuItem::kFocused] = 0x4F3FF594;
        gItemStates[CMenuItem::kState5] = 0xAFD4EA35;
        __cxa_guard_release(&gItemStatesGuard);
    }
}

// 0x710059F614
[[gnu::noinline]] void CMenuItem::SetState(StateContext* ctx, s32 state, bool force) {
    FillItemStates();
    if (!force) {
        if (mState == state || !IsActive()) {
            mInactiveState = state;
            return;
        }
    } else if (state != kNoState && !IsActive()) {
        mInactiveState = state;
    }

    SceneCalls* calls = mEntity->calls;
    if (mState != kNoState && mStateComponents.mItems[mState].mCount != 0) {
        u32* it = mStateComponents.mItems[mState].mData;
        do {
            PostMessage(calls, mId, *it, 'ICTV', ConnectionArgs());
            it++;
        } while (it != mStateComponents.mItems[mState].mData + mStateComponents.mItems[mState].mCount);
    }
    if (state != kNoState) {
        ItemComponents& components = mStateComponents.mItems[state];
        if (components.mCount != 0) {
            u32* it = components.mData;
            do {
                PostMessage(calls, mId, *it, 'ACTV', ConnectionArgs());
                it++;
            } while (it != components.mData + components.mCount);
        }
        SendStateInline(ctx, gItemStates[state]);
    }
    if (mInputDisabled == 1)
        SendStateInline(ctx, kStateChangedWithoutInput);
    mState = state;
}

// sets the text of the text components that are in the same entities as `components`
[[gnu::always_inline]] static inline void SetTexts(StateContext* ctx, const ItemComponents& components,
                                                   const String* key) {
    EntityWorld* world = (EntityWorld*)ctx;
    for (u32 *it = components.mData, *end = it + components.mCount; it != end; it++) {
        CEntityComponent* component =
            *it != 0xFFFFFFFF ? (CEntityComponent*)FindAliveEntity(world, *it) : nullptr;
        if (!component || !component->mEntity)
            continue;
        u32 handle = GetComponentOfType(component->mEntity, kTypeText);
        if (handle == 0xFFFFFFFF)
            continue;
        if (TextComponent* text = CastToText(FindAliveEntity(world, handle)))
            SetTextKey(text, ctx, key);
    }
}

// 0x7100B78AC8
[[gnu::noinline]] void CMenuItem::SetText(StateContext* ctx, const String* key) {
    SetTexts(ctx, mStateComponents.mItems[kDisabled], key);
    SetTexts(ctx, mStateComponents.mItems[kNormal], key);
    SetTexts(ctx, mStateComponents.mItems[kActivated], key);
    SetTexts(ctx, mStateComponents.mItems[kReleased], key);
    SetTexts(ctx, mStateComponents.mItems[kFocused], key);
    SetTexts(ctx, mStateComponents.mItems[kState5], key);
}

// what std::make_shared makes for the payload
struct ItemStateValueBlock {
    void* vtable;
    s32 refCount;          // 0x08
    ItemStateValue value;  // 0x10
};
SIZE_ASSERT(ItemStateValueBlock, 0x28);

void DestroyItemStateValue(ItemStateValue* value) __asm__("Fn_710014D92C");  // 0x710014D92C

// 0x710025FE40
void SetItemState(StateContext* ctx, ItemHandle item, ItemHandle sender, s32 state, f32 moveDelay) {
    ItemStateValue value;
    value.mForce = false;
    value.vtable = vt_ItemStateValue;
    value.mState = state;
    value.mMoveDelay = moveDelay;
    ItemStateValueBlock* block =
        (ItemStateValueBlock*)operator new(sizeof(ItemStateValueBlock), "NA(0)", nullptr);
    block->vtable = vt_ItemStateValueBlock;
    block->refCount = 1;
    block->value.vtable = vt_ItemStateValue;
    block->value.mState = value.mState;
    block->value.mMoveDelay = value.mMoveDelay;
    block->value.mForce = value.mForce;
    {
        ConnectionArgs args(&block->value, TRef<RefCounted>((RefCounted*)block, TRef<RefCounted>::Adopt()));
        if (CMenuItem* target = GetMenuItem(ctx, item))
            PostMessage(target->mEntity->calls, sender.mValue, item.mValue, CMenuItem::kMsgSetState, args);
    }
    DestroyItemStateValue(&value);
}

// 0x71005EE138
void ShowItem(StateContext* ctx, ItemHandle handle, ItemHandle sender, u32 transition) {  // hot
    CMenuItem* item = FindMenuItem(ctx, handle.mValue);
    if (!item)
        return;
    if ((transition > kShowNow) ^ (item->mShown == 1))
        return;
    SceneCalls* calls = item->mEntity->calls;
    switch (transition) {  // warm 530
    case kShowAnimated:
        PostMessage(calls, sender.mValue, handle.mValue, CMenuItem::kMsgShow, ConnectionArgs());  // warm 10
        break;  // warm 10
    case kShowNow:
        PostMessage(calls, sender.mValue, handle.mValue, CMenuItem::kMsgShowNow, ConnectionArgs());  // warm 10
        break;  // warm 10
    case kHideAnimated:
        PostMessage(calls, sender.mValue, handle.mValue, CMenuItem::kMsgHide, ConnectionArgs());  // warm 500
        break;  // warm 500
    case kHideNow:
        PostMessage(calls, sender.mValue, handle.mValue, CMenuItem::kMsgHideNow, ConnectionArgs());  // warm 10
        break;  // warm 10
    }
}
