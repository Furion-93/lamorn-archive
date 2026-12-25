// CListController::Rebuild: see include/ui/ListControllerComponent.h.
#include "ui/LinkIterator.h"
#include "ui/ListControllerComponent.h"
#include "util/Heap.h"
#include "util/ResizeArray.h"

extern "C" void* memset(void* dst, int value, size_t n);
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void ReserveHandles(HandleArray* handles, u64 capacity)
    __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");  // 0x71005659DC

// one bit for each place of the list
struct PlaceBits {
    [[gnu::always_inline]] explicit PlaceBits(s32 count) {
        u64 numWords = ((u64)(s64)count + 31) / 32;
        mWords = numWords != 0 ? (u32*)operator new[](numWords * sizeof(u32), "NA(0)", nullptr) : nullptr;
        memset(mWords, 0, numWords * sizeof(u32));
    }
    [[gnu::always_inline]] ~PlaceBits() { HeapFree(mWords); }

    void Set(u32 place) { mWords[place / 32] |= 1u << (place % 32); }
    bool Get(u64 place) const { return mWords[place / 32] >> (place % 32) & 1; }

    u32* mWords;
};

// new handles are -1
[[gnu::always_inline]] static inline void Resize(HandleArray& handles, s32 count) {
    if (handles.mCount == count)
        return;
    if ((u32)handles.mCount < (u32)count) {
        ((ResizeArray<u32>&)handles).Reserve<true>((s64)count);
        if (handles.mCount < count)
            memset(handles.mData + handles.mCount, 0xFF, ((s64)count - handles.mCount) * sizeof(u32));
    }
    handles.mCount = count;
}

[[gnu::always_inline]] static inline void Append(HandleArray& handles, u32 handle) {
    if (handles.mCount >= handles.mCapacity)
        ReserveHandles(&handles, (s64)(handles.mCapacity == 0 ? 4 : handles.mCapacity * 2));
    handles.mData[handles.mCount++] = handle;
}

// an item that the list takes, not one that is gone or wants to be left out
[[gnu::always_inline]] static inline bool IsListed(StateContext* ctx, u32 handle) {
    CMenuItem* item = FindMenuItem(ctx, handle);
    return item && !item->mUnlisted;
}

[[gnu::always_inline]] static inline void SetNeighbour(CMenuItem* item, CMenuItem::Direction direction, u32 neighbour) {
    MenuItemAction& action = item->mActions[direction];
    action.mSavedTarget = action.mTarget;
    action.mTarget = neighbour;
}

[[gnu::always_inline]] static inline s32 Min(s32 a, s32 b) {
    return a < b ? a : b;
}

[[gnu::always_inline]] static inline s32 CountItemLinks(const LinkQuery& query) {
    LinkIterator first(LinkCursor::First(&query), LinkCursor::End(&query));
    LinkIterator end(LinkCursor::End(&query), LinkCursor::End(&query));
    return CountLinks(&first, &end);
}

// Finds the linked items. The payload of a link says which place the item has; the places of items that are left out are
// closed. Returns false when a link has no payload.
[[gnu::always_inline]] inline bool CListController::CollectItems(StateContext* ctx, const LinkQuery& query, s32 numLinks,
                                                                 PlaceBits& missing) {
    s32 numItems = 0;
    s32 numExtraItems = 0;
    for (LinkIterator it(LinkCursor::First(&query), LinkCursor::End(&query)); !it.IsAtEnd(); it.Next()) {
        const LinkPayload* payload = it.GetPayload();
        if (!payload)
            return false;
        if (IsListed(ctx, it.mHandle)) {
            numItems++;
            numExtraItems += payload->mIndex < 0;
        } else if (payload->mIndex >= 0 && payload->mIndex < numLinks) {
            missing.Set(payload->mIndex);
        }
    }

    s32 numSlots = numItems - numExtraItems;
    Resize(mItems, numItems);
    Resize(mSlots, numSlots);
    mExtraItems.mCount = 0;
    ((ResizeArray<u32>&)mExtraItems).Reserve<true>((s64)numExtraItems);

    s32 numFound = 0;
    for (LinkIterator it(LinkCursor::First(&query), LinkCursor::End(&query)); !it.IsAtEnd(); it.Next()) {
        if (!IsListed(ctx, it.mHandle))
            continue;
        mItems.mData[numFound++] = it.mHandle;
        s32 place = it.GetPayload()->mIndex;
        if (place < 0) {
            Append(mExtraItems, it.mHandle);
            continue;
        }
        u64 slot = 0;
        for (u64 i = 0; i != (u32)place; i++)
            slot += !missing.Get(i);
        if ((s32)slot < numSlots)
            mSlots.mData[slot] = it.mHandle;
    }
    return true;
}

// The neighbours of an item in a list with one row or column. At the ends the item keeps what it had, unless the
// navigation wraps around.
[[gnu::always_inline]] inline void CListController::LinkInLine(CMenuItem* item, s64 index, s32 count, bool wrap,
                                                               CMenuItem::Direction back, CMenuItem::Direction forward) {
    if (index != 0 || wrap)
        SetNeighbour(item, back, mSlots.mData[(s32)(index != 0 ? index : count) - 1]);
    if (index != count - 1 || wrap)
        SetNeighbour(item, forward, mSlots.mData[index == count - 1 ? 0 : index + 1]);
}

// The same for a grid. Where the last row has no item in a column, its last item takes the place.
[[gnu::always_inline]] inline void CListController::LinkInGrid(CMenuItem* item, s64 index, s32 count, bool wrap,
                                                               s32 columns, s32 rows) {
    s32 last = count - 1;
    s32 lastRow = rows - 1;
    s32 i = index;
    s32 row = i / columns;
    s32 column = i - row * columns;
    bool hasAbove = row != 0 || wrap;
    bool hasBelow = row != lastRow || wrap;
    s32 above = row != 0 ? -columns : lastRow * columns;
    s32 below = row != lastRow ? columns : -(lastRow * columns);
    if (hasAbove)
        SetNeighbour(item, CMenuItem::kUp, mSlots.mData[Min(i + above, last)]);
    if (hasBelow)
        SetNeighbour(item, CMenuItem::kDown, mSlots.mData[Min(i + below, last)]);
    if (column != 0 || wrap) {
        s32 left = column != 0 ? -1 : columns - 1;
        s32 target = Min(i + left, last);
        if (index != (u32)target)
            SetNeighbour(item, CMenuItem::kLeft, mSlots.mData[target]);
        if (hasAbove)
            SetNeighbour(item, CMenuItem::kUpLeft, mSlots.mData[Min(i + above + left, last)]);
        if (hasBelow)
            SetNeighbour(item, CMenuItem::kDownLeft, mSlots.mData[Min(i + below + left, last)]);
    }
    if (column != columns - 1 || wrap) {
        s32 right = column != columns - 1 ? 1 : 1 - columns;
        s32 target = i + right;
        if (target >= count)
            target = wrap ? row * columns : last;
        if (index != (u32)target)
            SetNeighbour(item, CMenuItem::kRight, mSlots.mData[target]);
        if (hasAbove)
            SetNeighbour(item, CMenuItem::kUpRight, mSlots.mData[Min(i + above + right, last)]);
        if (hasBelow)
            SetNeighbour(item, CMenuItem::kDownRight, mSlots.mData[Min(i + below + right, last)]);
    }
}

// Enters the neighbours of the items and prepares the scrolling. Lists with fewer than two items, and grids that do not
// have the number of rows from the properties, are left as they are.
[[gnu::always_inline]] inline void CListController::ConnectItems(StateContext* ctx) {
    const ListControllerProps* props = mProps;
    s32 numSlots = mSlots.mCount;
    s32 columns = props->mGridColumns;
    s32 rows = props->mGridRows;
    s32 numRows = numSlots;
    if (props->mLayout == ListControllerProps::kGrid) {
        if (columns < 2 || rows < 2 || (numSlots + columns - 1) / columns != rows)
            return;
        numRows = rows;
    } else if (numSlots < 2) {
        return;
    }

    LayoutList* list = nullptr;
    if (props->mEnableScrolling && numRows > props->mNumVisibleRows) {
        mLayoutList = FindFirstLink(this, ctx, kLinkLayoutList, kTypeLayoutList);
        list = FindLayoutList(ctx, mLayoutList);
        mScrolls = list != nullptr;
        mScrollSetting = FindFirstLink(this, ctx, kLinkScroll, kTypeSliderSetting);
        mScrollItem = FindFirstLink(this, ctx, kLinkScroll, kTypeMenuItem);
    }

    bool wrap = mProps->mWrapNavigation && !mScrolls;
    s32 focused = 0;
    for (s64 i = 0; i < numSlots; i++) {
        CMenuItem* item = FindMenuItem(ctx, mSlots.mData[i]);
        if (!item)
            continue;
        s32 layout = mProps->mLayout;
        if (layout == ListControllerProps::kVertical)
            LinkInLine(item, i, numSlots, wrap, CMenuItem::kUp, CMenuItem::kDown);
        else if (layout == ListControllerProps::kHorizontal)
            LinkInLine(item, i, numSlots, wrap, CMenuItem::kLeft, CMenuItem::kRight);
        else if (layout == ListControllerProps::kGrid)
            LinkInGrid(item, i, numSlots, wrap, columns, rows);
        if (mScrolls) {
            AddEntry(list, ctx, item->mEntity);
            if (item->GetState() == CMenuItem::kFocused)
                focused = i;
        }
    }
    if (!mScrolls)
        return;

    mMaxRow = (mProps->mLayout == ListControllerProps::kGrid ? rows : mSlots.mCount) - mProps->mNumVisibleRows;
    s32 oldRow;
    if (BringIntoView(focused, &oldRow))
        ShowRows(ctx, mRow, oldRow, true);

    MoveModifier* modifier = (MoveModifier*)operator new(sizeof(MoveModifier), "NA(0)", nullptr);
    modifier->vtable = vt_MoveModifier;
    modifier->mPrev = nullptr;
    modifier->mNext = nullptr;
    modifier->mTarget = (MoveModifier::Target*)this;
    modifier->mFunction = (void (MoveModifier::Target::*)(const Vector3*, Vector3*))&CListController::ScaleMove;
    modifier->mUnk30 = nullptr;
    modifier->mOwner = &list->mModifiers;
    list->mModifiers.PushBack(modifier);
    mModifier.Set(modifier);
}

// 0x71005EC270
void CListController::Rebuild(StateContext* ctx) {
    LinkQuery query(this, ctx, kLinkItems, kTypeMenuItem);
    s32 numLinks = CountItemLinks(query);
    PlaceBits missing(numLinks);
    if (!CollectItems(ctx, query, numLinks, missing) || mProps->mLayout > (u32)ListControllerProps::kGrid)
        return;
    ConnectItems(ctx);
    ShowItems(ctx, !mProps->mStartHidden);
}
