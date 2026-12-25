// CListController: see include/ui/ListControllerComponent.h. Rebuild is in ListControllerRebuild.cpp.
#include "ui/ListControllerComponent.h"
#include "ui/ComponentLinks.h"
#include "ui/MessageRecord.h"
#include "util/Heap.h"

#include <arm_neon.h>

inline void* operator new(size_t, void* where) noexcept { return where; }

template <>
TPropsComponent<ListControllerProps>::~TPropsComponent() __asm__("Fn_71002ED5C4");  // 0x71002ED5C4

extern u8 vt_CListController[] __asm__("g_71017DD8B8");  // 0x71017DD8B8
extern u8 vt_BoolValue[] __asm__("g_71017DE650");
extern u8 vt_BoolValueBlock[] __asm__("g_71017C3D70");
extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5

u32 GetInputDisabledMessage() __asm__("Fn_710032CC48");  // 0x710032CC48, 4fa24219 (item.disable_input), with a bool
u32 GetResetItemMessage() __asm__("Fn_71005EEAB0");      // 0x71005EEAB0, 4baef0b1 (item.reset_initial_state)

extern const u32 kNoState __asm__("g_71013CFA08");       // 0x71013CFA08
void SendToEntity(CEntityComponent* entity, MessageType type, const ConnectionArgs& args)
    __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");  // 0x7100566998

[[gnu::always_inline]] static inline void InitTicker(Ticker& ticker, CListController* target,
                                                     void (Ticker::Target::*function)(StateContext*, f32)) {
    ticker.mNext = nullptr;
    ticker.mSignal = nullptr;
    ticker.mPrev = nullptr;
    ticker.mAllLinks[0] = nullptr;
    ticker.mAllLinks[1] = nullptr;
    ticker.mTarget = (Ticker::Target*)target;
    ticker.mFunction = function;
}

inline CListController::CListController(ComponentCreateDesc* desc) {
    new ((void*)this)::Component(desc);
    *(const void**)this = vt_CListController;
    InitTicker(mTicker, this, (void (Ticker::Target::*)(StateContext*, f32))&CListController::Tick);
    InitTicker(mInputTicker, this, (void (Ticker::Target::*)(StateContext*, f32))&CListController::TickInputEnabled);
    mItemsShown = 1;
    __builtin_memset(&mItems, 0, 3 * sizeof(HandleArray));
    mScrollSetting = 0xFFFFFFFF;
    mScrollItem = 0xFFFFFFFF;
    mCooldown = 0.0f;
    mInputWanted = false;
    mInputEnabled = false;
    mModifier.mObject = nullptr;
    mNumRowsToMove = 1.0f;
    mScrolls = false;
    mLayoutList = 0xFFFFFFFF;
    mRow = -1;
    mMaxRow = -1;
}

// 0x7100BC0800
void* CreateListController(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, 0x140);
    return new (where) CListController(desc);
}

// 0x7100C4DD00
CListController::~CListController() {  // hot
}

// 0x710102A15C
u32 CListController::GetType() const {
    return kTypeListController;
}
// 0x710102A168
u32 CListController::GetClassType() const {
    return kTypeListController;
}

// 0x7100C4DE34
void CListController::Init(StateContext* ctx) {
    ResolveLinks(this, ctx);
    if (mProps->mBuildOnInit)
        Rebuild(ctx);
}

// 0x7100C4DD8C
void CListController::RegisterTickers() {
    bool active = IsActive();
    Ticker* ticker = &mTicker;
    AddTicker((TickSignal*)mEntity->calls->mInputTickSignal, ticker);
    ticker->SetActive(active);
    AddTicker((TickSignal*)mEntity->calls->mSyncTickSignal, &mInputTicker);
    mInputTicker.SetActive(active);
}

// 0x71005EC1FC
[[gnu::noinline]] void CListController::Shutdown() {  // hot
    mTicker.Remove();
    mInputTicker.Remove();
    mModifier.Reset();
}

// 0x71005EC098
void CListController::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case kMsgRebuild:
        return Rebuild(ctx);
    case kMsgHideItems:
        return ShowItems(ctx, false);
    case kMsgShowItems:
        return ShowItems(ctx, true);
    case kMsgEnableInput:
        return EnableInput(ctx, msg->value);
    case kMsgResetItems:
        return ResetItems(ctx);
    case kMsgRestoreFocus:
        if (IsActive())
            RestoreFocus(ctx);
        return;
    case 'XDEL':
        return Shutdown();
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

// the entities of the items are switched on and off with the component
// 0x710086091C
void CListController::OnStateChange(StateContext* ctx, Message* msg) {  // hot
    bool active = IsActive();
    mTicker.SetActive(active);
    mInputTicker.SetActive(active);
    SendToEntities(ctx, active ? MessageType{'ACTV'} : MessageType{'ICTV'});
    if (active) {
        RestoreFocus(ctx);  // cold
        return;             // cold
    }
    mInputWanted = false;
    mInputEnabled = false;
}

// 0x71008609D4
[[gnu::noinline]] void CListController::SendToEntities(StateContext* ctx, MessageType type) {
    for (u32 *it = mItems.mData, *end = it + mItems.mCount; it != end; it++) {
        if (*it == (u32)-1)
            continue;
        EntityBase* item = FindAliveEntity((EntityWorld*)ctx, *it);
        if (!item)
            continue;
        CEntityComponent* entity = (CEntityComponent*)((CEntityComponent*)item)->mEntity;
        if (!entity)
            continue;
        ConnectionArgs empty;
        MessageRecord msg(empty);
        msg.mFrom = entity->mId;
        msg.mTarget = entity->mId;
        msg.mSender.sender = entity->mId;
        msg.mSender.valid = false;
        msg.mId = type.mId;
        msg.mState = kNoState;
        ((MessageDispatcher*)entity->mEntity->calls)->Send(&msg);
    }
    if (mScrollSetting == (u32)-1)
        return;
    EntityBase* setting = FindAliveEntity((EntityWorld*)ctx, mScrollSetting);
    if (!setting || !((CEntityComponent*)setting)->mEntity)
        return;
    ConnectionArgs empty(ConnectionArgs::Direct{});
    SendToEntity((CEntityComponent*)((CEntityComponent*)setting)->mEntity, type, empty);
}

// The items get it with the next tick, unless it is switched off.
// 0x71005EC1CC
[[gnu::noinline]] void CListController::EnableInput(StateContext* ctx, const MessageValue* enabled) {
    if (!IsActive())
        return;
    mInputWanted = enabled->b;
    if (mInputWanted)
        mCooldown = mProps->mInputCooldown;
    else
        ApplyInputEnabled(ctx);
}

// 0x710032C904
void CListController::TickInputEnabled(StateContext* ctx) {
    ApplyInputEnabled(ctx);
}

[[gnu::always_inline]] static inline void SendTo(CListController* self, SceneCalls* calls, u32 item, u32 msgId,
                                                 const ConnectionArgs& args) {
    MessageRecord msg(args);
    msg.mFrom = self->mId;
    msg.mTarget = item;
    msg.mSender.sender = self->mId;
    msg.mSender.valid = false;
    msg.mId = msgId;
    msg.mState = 0;
    ((MessageDispatcher*)calls)->Send(&msg);
}

[[gnu::always_inline]] static inline MessageValueBlock* NewBoolValue(bool value) {
    MessageValueBlock* block = (MessageValueBlock*)operator new(sizeof(MessageValueBlock), "NA(0)", nullptr);
    block->value.b = value;
    block->refCount = 1;
    block->vtable = vt_BoolValueBlock;
    block->value.vtable = vt_BoolValue;
    return block;
}

// 0x710032C908
void CListController::ApplyInputEnabled(StateContext* ctx) {
    if (mInputWanted == mInputEnabled)
        return;
    mInputEnabled = mInputWanted;
    if (mInputEnabled)
        SendState(kStateInputEnabled, ctx);
    u32 msg = GetInputDisabledMessage();
    SceneCalls* calls = mEntity->calls;
    for (u32 *it = mItems.mData, *end = it + mItems.mCount; it != end; it++) {
        MessageValueBlock* block = NewBoolValue(!mInputEnabled);
        ConnectionArgs args(&block->value, TRef<RefCounted>((RefCounted*)block, TRef<RefCounted>::Adopt()));
        SendTo(this, calls, *it, msg, args);
    }
    if (mScrollItem != (u32)-1) {
        MessageValueBlock* block = NewBoolValue(!mInputEnabled);
        ConnectionArgs args(&block->value, TRef<RefCounted>((RefCounted*)block, TRef<RefCounted>::Adopt()));
        SendTo(this, calls, mScrollItem, msg, args);
    }
}

// 0x71005EE714
[[gnu::noinline]] void CListController::ResetItems(StateContext* ctx) {
    u32 msg = GetResetItemMessage();
    SceneCalls* calls = mEntity->calls;
    for (s64 i = 0; i < mSlots.mCount; i++) {
        if (mScrolls) {
            CMenuItem* item = FindMenuItem(ctx, mSlots.mData[i]);
            if (item && item->mProps->mInitialState == CMenuItem::kFocused)
                ScrollToItem(ctx, i);
        }
        ConnectionArgs args;
        SendTo(this, calls, mSlots.mData[i], msg, args);
    }
    for (u32 *it = mExtraItems.mData, *end = it + mExtraItems.mCount; it != end; it++) {
        ConnectionArgs args;
        SendTo(this, calls, *it, msg, args);
    }
    ConnectionArgs args(ConnectionArgs::Direct{});
    SendTo(this, calls, mScrollItem, msg, args);
}

// While the list scrolls, only the items around the visible rows are shown.
// 0x71005EDAA4
[[gnu::noinline]] void CListController::ShowItems(StateContext* ctx, bool shown) {
    if ((mItemsShown == 1) == shown)
        return;
    mItemsShown = shown;
    SendState(shown ? kStateItemsShown : kStateItemsHidden, ctx);
    u32 transition = shown ? kShowAnimated : kHideAnimated;
    if (mScrolls && shown) {
        ShowRows(ctx, mRow, mRow, true);
        for (u32 *it = mExtraItems.mData, *end = it + mExtraItems.mCount; it != end; it++)
            ShowItem(ctx, *it, mId, transition);
    } else {
        for (u32 *it = mItems.mData, *end = it + mItems.mCount; it != end; it++)
            ShowItem(ctx, *it, mId, transition);
    }
    if (mScrollItem != (u32)-1)
        ShowItem(ctx, mScrollItem, mId, transition);
}

// Reads the input of all items. The bits that CMenuItem::UpdateInput returns: 1 or 2 the focus is to be moved (2: away from
// the focused item instead of the one that got the input), 3 to 6 in which direction, 7 there is no item to move to.
// The PC version puts its own in front of it (port/launcher/PcMenu.cpp).
// 0x710025F848
void CListController::Tick(StateContext* ctx, f32 dt) {
    if (!mInputEnabled)
        return;
    if (mCooldown > 0.0f) {
        f32 left = mCooldown - dt;
        mCooldown = 0.0f - left >= 0.0f ? 0.0f : left;
        return;
    }
    u32 result = 0;
    CMenuItem* moved = nullptr;
    for (u32 *it = mItems.mData, *end = it + mItems.mCount; it != end; it++) {
        CMenuItem* item = FindMenuItem(ctx, *it);
        if (!item)
            continue;
        u8 bits = item->UpdateInput(ctx, dt);
        if (bits >= 2) {
            result |= bits;
            moved = item;
        }
    }
    if (result & 6) {
        const u32* from = &moved->mId;
        if (result & 4) {
            s32 focused = FindFocusedItem(ctx);
            from = focused != -1 && focused < mSlots.mCount ? &mSlots.mData[(u32)focused] : &kNoComponent;
        }
        u32 focused = moved->MoveFocus(ctx, *from);
        if (mProps->mUseInputCooldown)
            mCooldown = mProps->mInputCooldown;
        if (mScrolls) {
            s32 item = mRow;
            for (s64 i = 0; i < mSlots.mCount; i++) {
                if (mSlots.mData[i] == focused) {
                    item = i;
                    break;
                }
            }
            ScrollToItem(ctx, item);
        }
        if (result & 8)
            SendState(kStateMovedUp, ctx);
        if (result & 0x10)
            SendState(kStateMovedDown, ctx);
        if (result & 0x20)
            SendState(kStateMovedLeft, ctx);
        if (result & 0x40)
            SendState(kStateMovedRight, ctx);
    } else if (result & 0x80) {
        SendState(kStateMoveBlocked, ctx);
    }
}

// 0x710025FFFC
[[gnu::noinline]] s32 CListController::FindFocusedItem(StateContext* ctx) const {
    for (s64 i = 0; i < mSlots.mCount; i++) {
        CMenuItem* item = FindMenuItem(ctx, mSlots.mData[i]);
        if (item && item->GetState() == CMenuItem::kFocused)
            return i;
    }
    return -1;
}

// When no item has the focus, the first one that can have it gets it.
// 0x7100860C0C
[[gnu::noinline]] void CListController::RestoreFocus(StateContext* ctx) {
    if (mSlots.mCount == 0)
        return;
    s32 index = -1;
    u32 candidate = 0xFFFFFFFF;
    for (s64 i = 0; i != mSlots.mCount; i++) {
        CMenuItem* item = FindMenuItem(ctx, mSlots.mData[i]);
        if (!item)
            continue;
        u32 state = item->GetState();
        if (state == CMenuItem::kFocused) {
            index = i;
            candidate = 0xFFFFFFFF;
            break;
        }
        if (candidate != (u32)-1)
            continue;
        if (state == CMenuItem::kNormal ||
            (state == CMenuItem::kState5 && item->mProps->mNavigableWhenDisabled)) {
            candidate = mSlots.mData[i];
            index = i;
        }
    }
    if (candidate != (u32)-1)
        SetItemState(ctx, candidate, mId, CMenuItem::kFocused, 0.0f);
    if (mScrolls && index != -1)
        ScrollToItem(ctx, index);
}

// 0x7100AA05BC
bool CListController::GetGrid(s32* columnsAndRows) const {
    s32 layout = mProps->mLayout;
    if (layout == ListControllerProps::kGrid) {
        columnsAndRows[0] = mProps->mGridColumns;
        columnsAndRows[1] = mProps->mGridRows;
    }
    return layout == ListControllerProps::kGrid;
}

// 0x7100AA05A0
s32 CListController::GetNumVisibleRows() const {
    return mProps->mEnableScrolling ? mProps->mNumVisibleRows : 0;
}

// 0x710102A05C
bool CListController::IsMoving(StateContext* ctx) const {  // hot
    if (!mScrolls)
        return false;
    LayoutList* list = FindLayoutList(ctx, mLayoutList);
    return list && list->mMoving;
}

// 0x7100860D98
[[gnu::cold]] void CListController::ScrollToItem(StateContext* ctx, s32 item) {
    if (!mScrolls)
        return;
    s32 oldRow;
    if (BringIntoView(item, &oldRow))
        ShowRows(ctx, mRow, oldRow, true);
}

// Shows the items in and around the visible rows and hides the others. The LayoutList starts from its middle position
// and moves by one entry; ScaleMove makes as many rows of it as needed.
// 0x71005EDE90
void CListController::ShowRows(StateContext* ctx, s32 row, s32 oldRow, bool animate) {
    if (row < 0 || oldRow < 0)
        return;
    s32 distance = oldRow - row;
    if (distance != 0) {
        LayoutList* list = FindLayoutList(ctx, mLayoutList);
        if (list->mMoving)
            FinishMove(list, ctx);
        f32 offset = oldRow < row ? list->mMaxOffset : 0.0f;
        bool requested = list->mUpdateRequested;
        RequestUpdate(list, ctx, true);
        UpdateLayout(list, ctx, true);
        CollectEntries(list, ctx);
        JumpToFraction(list, ctx, 2, true, 0.5f);
        mNumRowsToMove = distance < 0 ? -distance : distance;
        RequestUpdate(list, ctx, requested);
        MoveTo(list, mId, offset);
    }

    const ListControllerProps* props = mProps;
    s32 columns = GetColumns(props);
    s32 first = columns * row;
    s32 end;
    if (props->mNumShownRows == -1) {
        end = (props->mNumVisibleRows + row) * columns;
    } else {
        first -= (props->mNumShownRows - props->mNumVisibleRows) * columns / 2;
        end = props->mNumShownRows * columns + first;
        first -= props->mNumRowsBefore * columns;
        s32 numPlaces = props->mGridColumns * props->mGridRows;
        first = first < 0 ? 0 : numPlaces < first ? numPlaces : first;
    }
    for (s64 i = 0; i < mSlots.mCount; i++) {
        bool shown = i >= first && i < end;
        u32 transition = animate ? shown ? kShowAnimated : kHideAnimated : shown ? kShowNow : kHideNow;
        ShowItem(ctx, mSlots.mData[i], mId, transition);
    }
    if (mScrollSetting != (u32)-1 && mMaxRow > 0)
        SetSliderSetting(ctx, mScrollSetting, mId, (f32)row / (f32)mMaxRow);
}

// the place of an entity in its room, to go back to
struct PlacedEntity {
    // a function that is called when the entity was moved
    struct Listener {
        struct Target;
        u8 _00[0x10];
        Listener* mNext;                                // 0x10
        Target* mTarget;                                // 0x18
        void (Target::*mFunction)(PlacedEntity* moved);  // 0x20
    };
    struct Transform {
        float32x4_t mRows[3];
        u8 _30[0x3C - 0x30];
        f32 mPosition[3];  // 0x3C
    };

    u8 _00[0x38];
    Transform* mTransform;   // 0x038
    u8 _40[0x138 - 0x40];
    f32 mHome[3][4];         // 0x138, without the scale
    f32 mHomeScale[3];       // 0x168
    u8 _174[4];
    Listener* mListeners;    // 0x178
};
OFFSET_ASSERT(PlacedEntity, mHome, 0x138);
OFFSET_ASSERT(PlacedEntity, mListeners, 0x178);

[[gnu::always_inline]] static inline bool AreEqual(float32x4_t a, const f32* b) {
    constexpr f32 kFloatEpsilon = 0x1p-23f;
    return __builtin_fabsf(a[0] - b[0]) < kFloatEpsilon && __builtin_fabsf(a[1] - b[1]) < kFloatEpsilon &&
           __builtin_fabsf(a[2] - b[2]) < kFloatEpsilon && __builtin_fabsf(a[3] - b[3]) < kFloatEpsilon;
}

[[gnu::always_inline]] static inline void MoveHome(PlacedEntity* entity) {
    const float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t scaleX = vsetq_lane_f32(entity->mHomeScale[0], zero, 0);
    float32x4_t scaleY = vsetq_lane_f32(entity->mHomeScale[1], zero, 1);
    float32x4_t scaleZ = vsetq_lane_f32(entity->mHomeScale[2], zero, 2);
    auto scaled = [&](const f32* home) {
        float32x4_t row = vld1q_f32(home);
        float32x4_t axes = vmulq_laneq_f32(scaleX, row, 0);
        axes = vfmaq_laneq_f32(axes, scaleY, row, 1);
        axes = vfmaq_laneq_f32(axes, scaleZ, row, 2);
        return vaddq_f32(vsetq_lane_f32(vgetq_lane_f32(row, 3), zero, 3), axes);
    };
    float32x4_t row0 = scaled(entity->mHome[0]);
    float32x4_t row1 = scaled(entity->mHome[1]);
    float32x4_t row2 = scaled(entity->mHome[2]);
    PlacedEntity::Transform* transform = entity->mTransform;
    if (AreEqual(row0, (const f32*)&transform->mRows[0]) && AreEqual(row1, (const f32*)&transform->mRows[1]) &&
        AreEqual(row2, (const f32*)&transform->mRows[2]))
        return;
    transform->mRows[0] = row0;
    transform->mRows[1] = row1;
    transform->mRows[2] = row2;
    transform = entity->mTransform;
    transform->mPosition[0] = row0[3];
    transform->mPosition[1] = row1[3];
    transform->mPosition[2] = row2[3];
    for (PlacedEntity::Listener* l = entity->mListeners; l;) {
        PlacedEntity::Listener* next = l->mNext;
        (l->mTarget->*l->mFunction)(entity);
        l = next;
    }
}

// RequestUpdate(list, ctx, true), inline
[[gnu::always_inline]] static inline void RequestUpdateInline(LayoutList* list) {
    list->mUpdateRequested = true;
    bool active = (list->mFlags & 0xF8) == 0xD8 && list->mNumEntries != 0;
    if (list->mTickers[0].mSignal)
        list->mTickers[0].SetActive(active);
    else
        list->mTickers[1].SetActive(active);  // cold
    if ((list->mMoving | list->mUpdateRequested) && (list->mFlags & 0xF8) == 0xD8 && list->mNumEntries != 0)
        list->mTickers[2].SetActive(true);
}

// 0x710102998C
void CListController::ResetScrolling(StateContext* ctx, bool showFirstRow) {
    if (!mScrolls)
        return;
    for (s64 i = 0; i < mSlots.mCount; i++) {
        if (CMenuItem* item = FindMenuItem(ctx, mSlots.mData[i]))
            MoveHome((PlacedEntity*)item->mEntity);
    }
    LayoutList* list = FindLayoutList(ctx, mLayoutList);
    if (!list)
        return;
    bool requested = list->mUpdateRequested;
    UpdateLayout(list, ctx, true);
    CollectEntries(list, ctx);
    RequestUpdateInline(list);
    // JumpToFraction(list, ctx, 2, true, 0.5f), inline
    SetOffset(list, ctx, true, list->mMaxOffset * 0.5f);
    list->mUnk18B = true;
    PlaceEntries(list, ctx, 0.0f);
    RequestUpdate(list, ctx, requested);
    if (showFirstRow && mScrolls) {
        s32 oldRow;
        BringIntoView(0, &oldRow);
        ShowRows(ctx, mRow, mRow, false);
    }
}

// The list is in its middle position when it does not move. CHintSystem calls it when it has given other places to the
// items, so that the same places stay in view.
// 0x7101029DE4
void CListController::StepBack(StateContext* ctx) {
    LayoutList* list = FindLayoutList(ctx, mLayoutList);
    if (!list)
        return;
    f32 fraction = GetFraction(list);
    if (__builtin_fabsf(0.5f - fraction) < kEpsilon)
        return;
    bool requested = list->mUpdateRequested;
    RequestUpdate(list, ctx, true);
    JumpToFraction(list, ctx, 2, true, 0.5f);
    RequestUpdate(list, ctx, requested);
    mRow = fraction < 0.5f ? mRow + 1 : mRow - 1;
    ShowRows(ctx, mRow, mRow, false);
}

// 0x7101029F0C
void CListController::ScrollToRow(StateContext* ctx, s32 row) {
    if (!mScrolls)
        return;
    if (row < 0 || row == mRow || row > mMaxRow)
        return;
    LayoutList* list = FindLayoutList(ctx, mLayoutList);
    if (!list)
        return;
    ResetScrolling(ctx, false);
    bool requested = list->mUpdateRequested;
    RequestUpdate(list, ctx, true);
    for (s32 i = row; i != 0; i--) {
        UpdateLayout(list, ctx, true);
        CollectEntries(list, ctx);
        JumpTo(list, ctx, 2, true, list->mMaxOffset);
    }
    RequestUpdate(list, ctx, requested);
    ShowRows(ctx, row, row, false);
    mRow = row;
}

// 0x710102A0F8
void CListController::ScaleMove(const Vector3* from, Vector3* to) {  // hot
    f32 numRows = mNumRowsToMove;
    if (!(__builtin_fabsf(numRows - 1.0f) < kEpsilon)) {
        Vector3 way = {to->x - from->x, to->y - from->y, to->z - from->z};     // cold
        way = {numRows * way.x, numRows * way.y, numRows * way.z};             // cold
        *to = {from->x + way.x, from->y + way.y, from->z + way.z};             // cold
    }
}
