// build-flags: -fno-builtin-memcpy
// CHintSystem::SelectTab: see include/ui/HintSystemComponent.h.
//
// The places of a tab stand in a grid of menu items. There are entities only for some rows, so in a longer tab they
// get other places while the list scrolls: from one row above the visible ones on, two at the end of the tab.
#include "game/EntityWorld.h"
#include "ui/HintSystemComponent.h"
#include "ui/ListControllerComponent.h"
#include "ui/MessageRecord.h"
#include "util/Heap.h"
#include "util/ResizeArray.h"

inline void* operator new(size_t, void* where) noexcept { return where; }
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit(void (*dtor)(void*), void* object, void* dso) __asm__("Fn_7100015B50");
void DestroyMapItem(void* item) __asm__("Fn_7100AED024");  // MapItem::~MapItem
extern u8 gDsoHandle[] __asm__("g_71017725E0");

struct TabSwitchActions;
void ShowMapItem(TabSwitchActions* actions, StateContext* ctx, const MapItem* item, bool animate)
    __asm__("Fn_7100AE31B4");  // 0x7100AE31B4
// shows the same place in the component linked to it
void ShowLinkedMapItem(TabSwitchActions* actions, StateContext* ctx) __asm__("Fn_7100AE3050");  // 0x7100AE3050

static constexpr u32 kTypeTabSwitchActions = 0x6E91F2AF;

extern const u32 kActivate __asm__("g_7101AA7694");    // 0x7101AA7694, 'ACTV'
extern const u32 kDeactivate __asm__("g_7101AA7698");  // 0x7101AA7698, 'ICTV'
extern const u32 kNoState __asm__("g_71013CFA08");     // 0x71013CFA08

// a function's static object, spelled out to use the names of the original's memory
alignas(MapItem) extern u8 gEmptyMapItem[] __asm__("g_7101AA9418");  // 0x7101AA9418
extern u64 gEmptyMapItemGuard __asm__("g_7101AA94E8");                // 0x7101AA94E8

[[gnu::always_inline]] static inline const MapItem* GetEmptyMapItem() {
    if (!(__atomic_load_n((u8*)&gEmptyMapItemGuard, __ATOMIC_ACQUIRE) & 1) &&
        __cxa_guard_acquire(&gEmptyMapItemGuard)) {
        new ((MapItem*)gEmptyMapItem) MapItem;
        RegisterAtExit(DestroyMapItem, gEmptyMapItem, gDsoHandle);
        __cxa_guard_release(&gEmptyMapItemGuard);
    }
    return (const MapItem*)gEmptyMapItem;
}

// String::operator=, inline
[[gnu::always_inline]] static inline void AssignText(String& to, const String& from) {
    if (!to.mBuffer || to.mBuffer != from.mBuffer) {
        if (to.mBuffer && __atomic_sub_fetch(&to.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(to.mBuffer);
        to.mBuffer = from.mBuffer;
        to.mData = from.mData;
        to.mLength = from.mLength;
        if (to.mBuffer)
            __atomic_add_fetch(&to.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    } else {
        to.mData = from.mData;
        to.mLength = from.mLength;
    }
}

// the item of mUnknownPlace, looked up once
[[gnu::always_inline]] inline void CHintSystem::LoadUnknownItem(MapDirectory* directory) {
    if (mUnknownItem.mPlace.mId != kEmptyPlace.mId)
        return;
    const MapPosition* position = directory->FindPlace(mProps->mUnknownPlace.mId);
    if (!position)
        return;
    const MapItem* items = directory->mTabs[(s32)position->mTab].mItems;
    if (!items)
        return;
    const MapItem& item = items[position->mItem];
    memcpy(&mUnknownItem, &item, offsetof(MapItem, mTexts));
    for (s32 i = 0; i < 3; i++)
        AssignText(mUnknownItem.mTexts[i], item.mTexts[i]);
    mUnknownItem.mUnk70.CopyFrom(item.mUnk70);
    memcpy(mUnknownItem.mUnk90, item.mUnk90, offsetof(MapItem, mIsListed) + 1 - offsetof(MapItem, mUnk90));
}

[[gnu::always_inline]] inline void CHintSystem::RestoreRedirectedItems(EntityWorld* world) {
    for (u32 *it = mRedirectedItems.mData, *end = it + mRedirectedItems.mCount; it != end; it++) {
        CMenuItem* item = (CMenuItem*)FindTypedEntityOnce(world, *it, kTypeMenuItem);
        if (!item)
            continue;
        MenuItemAction& down = item->mActions[CMenuItem::kDown];
        if (down.mSavedTarget != (u32)-1) {
            down.mTarget = down.mSavedTarget;
            down.mSavedTarget = 0xFFFFFFFF;
        }
    }
    mRedirectedItems.mCount = 0;
}

// When the last row is not full, the items above its gap lead down to the last item.
[[gnu::always_inline]] inline void CHintSystem::RedirectLastRow(EntityWorld* world, s32 numItems) {
    s32 columns = mNumColumns;
    s32 rowAbove = numItems - columns;
    if (rowAbove <= 0 || numItems >= mNumEntryItems)
        return;
    s32 numInLastRow = numItems % columns;
    if (numInLastRow <= 0)
        return;
    ResizeArray<u32>* redirected = (ResizeArray<u32>*)&mRedirectedItems;
    redirected->Reserve((u32)(columns - numInLastRow));
    for (s64 i = rowAbove; i < numItems - numInLastRow; i++) {
        CMenuItem* item = (CMenuItem*)FindTypedEntityOnce(world, mEntryItems.mData[i], kTypeMenuItem);
        if (!item)
            continue;
        MenuItemAction& down = item->mActions[CMenuItem::kDown];
        down.mSavedTarget = down.mTarget;
        down.mTarget = mEntryItems.mData[numItems - 1];
        if (redirected->mCount >= redirected->mCapacity)
            redirected->Reserve((u32)(redirected->mCapacity == 0 ? 4 : redirected->mCapacity * 2));
        redirected->mData[redirected->mCount++] = mEntryItems.mData[i];
    }
}

// the scroll bar: its position, and whether it is there at all
[[gnu::always_inline]] inline void CHintSystem::ShowScrollPosition(StateContext* ctx, s32 topRow, s32 numHiddenRows) {
    if (numHiddenRows > 0)
        SetSliderSetting(ctx, mScrollSetting, mId, (f32)topRow / (f32)numHiddenRows);
    if (mScrollSetting == (u32)-1)
        return;
    CEntityComponent* setting = (CEntityComponent*)FindAliveEntity((EntityWorld*)ctx, mScrollSetting);
    if (!setting)
        return;
    CEntityComponent* entity = (CEntityComponent*)setting->mEntity;
    if (!entity || (numHiddenRows > 0) == ((entity->mFlags & 0xF8) == 0xD8))
        return;
    ConnectionArgs empty(ConnectionArgs::Direct{});
    MessageRecord msg(empty);
    msg.mFrom = entity->mId;
    msg.mTarget = entity->mId;
    msg.mSender.sender = entity->mId;
    msg.mSender.valid = false;
    msg.mId = numHiddenRows > 0 ? kActivate : kDeactivate;
    msg.mState = kNoState;
    ((MessageDispatcher*)entity->mEntity->calls)->Send(&msg);
}

// Shows a tab from the start, with `force` also when it is the current one. With an `item` it goes to its row and puts
// the focus on it, else it follows the scrolling of the list.
// 0x710133FAB0
void CHintSystem::SelectTab(StateContext* ctx, u32 tab, bool force, s32 item) {
    if (mNumEntryItems < 1)
        return;
    EntityWorld* world = (EntityWorld*)ctx;
    if (mEntryList == (u32)-1)
        return;
    MapDirectory* directory = GetState(ctx)->mMapDirectory;
    CListController* list = (CListController*)FindTypedEntityOnce(world, mEntryList, kTypeListController);
    if (!list || !directory || list->IsMoving(ctx))
        return;

    s32 listRow = list->mRow;
    bool restart = force || mTab != tab;
    if (item == -1 && !restart && listRow == mListRow)
        return;

    const MapTab& places = directory->mTabs[(s32)tab];
    s32 columns = mNumColumns;
    s32 numRows = places.mNumItems / columns + (places.mNumItems % columns > 0);
    numRows = numRows > 1 ? numRows : 1;
    s32 numHiddenRows = numRows - mNumVisibleRows;
    s32 maxTopRow = numHiddenRows < 0 ? 0 : numHiddenRows;
    // the row that the first entity stands for
    auto firstRow = [&](s32 topRow) {
        if (numRows <= mNumRows || topRow == 0)
            return 0;
        return topRow + (topRow + mNumVisibleRows < numRows ? -1 : -2);
    };

    s32 topRow;
    s32 firstItem = 0;
    s32 focus = -1;  // the entity that gets the focus, -1: the first one with a place
    bool refresh = true;
    if (item != -1) {
        s32 row = item / columns;
        topRow = row < maxTopRow ? row : maxTopRow;
        firstItem = firstRow(topRow) * columns;
        focus = item - firstItem;
        if (topRow == 0)
            list->ResetScrolling(ctx, true);
        else
            list->ScrollToRow(ctx, topRow == 1 || row < maxTopRow ? 1 : 2);
        listRow = list->mRow;
    } else if (restart) {
        list->ResetScrolling(ctx, true);
        topRow = 0;
        listRow = 0;
    } else {
        topRow = listRow - mListRow + mTopRow;
        topRow = topRow < maxTopRow ? topRow : maxTopRow;
        refresh = false;
        if (places.mNumItems > mNumEntryItems) {
            firstItem = firstRow(topRow) * columns;
            if (firstItem != mFirstItem) {
                refresh = true;
                s32 focused = list->FindFocusedItem(ctx);
                if (focused >= 0 && focused < mNumEntryItems)
                    focus = focused + (topRow > mTopRow ? -mNumColumns : mNumColumns);
                list->StepBack(ctx);
                listRow = list->mRow;
            }
        }
    }

    if (refresh) {
        LoadUnknownItem(directory);
        RestoreRedirectedItems(world);
        s64 firstVisible = topRow * mNumColumns;
        s64 endVisible = (mNumVisibleRows + topRow) * mNumColumns;
        bool scrolled = item == -1 && !restart;
        for (s64 i = 0; i < mNumEntryItems; i++) {
            TabSwitchActions* actions =
                (TabSwitchActions*)FindTypedEntityOnce(world, mEntrySwitches.mData[i], kTypeTabSwitchActions);
            if (!actions)
                continue;
            const MapItem* shown = GetEmptyMapItem();
            s64 index = i + firstItem;
            if (index < places.mNumItems) {
                const MapItem* place = &places.mItems[index];
                shown = directory->IsKnown(place->mPlace) ? place : &mUnknownItem;
            }
            ShowMapItem(actions, ctx, shown, scrolled && index >= firstVisible && index < endVisible);
            bool empty = shown->mPlace.mId == kEmptyPlace.mId;
            if (!empty && focus == -1)
                focus = i;
            SetItemState(ctx, mEntryItems.mData[i], mId, empty ? CMenuItem::kDisabled : i == focus ? CMenuItem::kFocused : CMenuItem::kNormal, 0.0f);
            if (item != -1 && !empty && i == focus)
                ShowLinkedMapItem(actions, ctx);
        }
        RedirectLastRow(world, places.mNumItems - firstItem);
    }

    ShowScrollPosition(ctx, topRow, numRows - mNumVisibleRows);
    mTab = tab;
    mListRow = listRow;
    mTopRow = topRow;
    mFirstItem = firstItem;
}
