#pragma once
// The ListController component (type 07edf6b2) controls a list of linked MenuItems: it enters the neighbours of each
// item for the navigation, reads their input, moves the focus, shows and hides them, and scrolls when there are more
// items than visible places. For that there are entities for all rows, which a LayoutList moves along; the rows out of
// view are hidden. Names are guesses, except where the hashes of properties, messages and states are given.
#include "ui/LayoutList.h"
#include "ui/MenuItem.h"
#include "ui/OwnedMembers.h"
#include "ui/SliderComponent.h"
#include "ui/ValueComponent.h"

static constexpr u32 kTypeListController = 0x07EDF6B2;

struct ListControllerProps {
    enum Layout : s32 {
        kVertical = 0,    // ba363933
        kHorizontal = 1,  // d8e8bb80
        kGrid = 2,        // 756c6653
    };

    u8 _00[8];
    s32 mLayout;             // 0x08, 7245cce2
    s32 mGridColumns;        // 0x0C, e781643c
    s32 mGridRows;           // 0x10, 1c4bc52b
    s32 mNumVisibleRows;     // 0x14, 321284a5
    s32 mNumShownRows;       // 0x18, 8b59a8c9, with the rows around the visible ones that are shown too, -1: none
    s32 mNumRowsBefore;      // 0x1C, 1d3f5175, with mNumShownRows: so many more before them
    f32 mInputCooldown;      // 0x20, f67762e8, seconds
    bool mBuildOnInit;       // 0x24, 39ab90d5, else kMsgRebuild does it
    bool mStartHidden;       // 0x25, e744c1d6
    bool mWrapNavigation;    // 0x26, 51e25e8c, unless it scrolls
    bool mEnableScrolling;   // 0x27, 1113afbd
    bool mUseInputCooldown;  // 0x28, af841d32, also after each input
};
SIZE_ASSERT(ListControllerProps, 0x2C);

// items in a row, or in what counts as one
[[gnu::always_inline]] inline s32 GetColumns(const ListControllerProps* props) {
    return props->mLayout == ListControllerProps::kGrid ? props->mGridColumns : 1;
}

struct LinkQuery;
struct PlaceBits;

// a message id, passed as a one-word struct
struct MessageType {
    u32 mId;
};

class CListController : public TPropsComponent<ListControllerProps> {
public:
    enum MessageId : s32 {
        kMsgRebuild = (s32)0xC979BBE5,
        kMsgHideItems = 0x05E88ECE,
        kMsgShowItems = 0x2DC8D16A,
        kMsgEnableInput = (s32)0xF129A80F,  // with a bool
        kMsgResetItems = (s32)0xA9EA91DE,
        kMsgRestoreFocus = (s32)0xB93294E5,
    };
    enum StateId : u32 {
        kStateItemsShown = 0xB0D14D16,
        kStateItemsHidden = 0x799ADC8B,
        kStateInputEnabled = 0xBB7650A7,
        kStateMovedUp = 0x48CF96ED,  // the focus was moved by input
        kStateMovedDown = 0x800CA065,
        kStateMovedLeft = 0xAB189D4A,
        kStateMovedRight = 0xB29EF952,
        kStateMoveBlocked = 0x98E433DD,  // there is no item in that direction
    };
    enum LinkId : u32 {
        kLinkItems = 0x96AD759E,
        kLinkLayoutList = 0xA107E6E2,
        kLinkScroll = 0xABD349BF,  // a SliderSetting and a MenuItem
    };

    [[gnu::always_inline]] explicit CListController(ComponentCreateDesc* desc);  // see CreateListController
    ~CListController();                                   // 0x7100C4DD00
    u32 GetType() const;                                  // 0x710102A15C
    u32 GetClassType() const;                             // 0x710102A168
    void Init(StateContext* ctx);                         // 0x7100C4DE34, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x71005EC098, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x710086091C, vtable slot 7
    void RegisterTickers();                               // 0x7100C4DD8C, vtable slot 12
    void Shutdown();                                      // 0x71005EC1FC

    void Tick(StateContext* ctx, f32 dt);                 // 0x710025F848, called by mTicker
    void TickInputEnabled(StateContext* ctx);             // 0x710032C904, called by mInputTicker

    void Rebuild(StateContext* ctx);                      // 0x71005EC270
    void ShowItems(StateContext* ctx, bool shown);        // 0x71005EDAA4
    void ResetItems(StateContext* ctx);                   // 0x71005EE714
    void SendToEntities(StateContext* ctx, MessageType type);      // 0x71008609D4

    void EnableInput(StateContext* ctx, const MessageValue* enabled);  // 0x71005EC1CC
    void ApplyInputEnabled(StateContext* ctx);            // 0x710032C908

    s32 FindFocusedItem(StateContext* ctx) const;         // 0x710025FFFC, index in mSlots, -1 for none
    void RestoreFocus(StateContext* ctx);                 // 0x7100860C0C

    bool GetGrid(s32* columnsAndRows) const;              // 0x7100AA05BC, false: not a grid
    s32 GetNumVisibleRows() const;                        // 0x7100AA05A0, 0 when it never scrolls
    bool IsMoving(StateContext* ctx) const;               // 0x710102A05C
    void ScrollToItem(StateContext* ctx, s32 item);       // 0x7100860D98, only as far as needed
    void ShowRows(StateContext* ctx, s32 row, s32 oldRow, bool animate);  // 0x71005EDE90, moves there from oldRow
    void ScrollToRow(StateContext* ctx, s32 row);         // 0x7101029F0C, without an animation
    void ResetScrolling(StateContext* ctx, bool showFirstRow);  // 0x710102998C, everything where it was at first
    void StepBack(StateContext* ctx);                     // 0x7101029DE4, ends a movement a row before its start
    void ScaleMove(const Vector3* from, Vector3* to);     // 0x710102A0F8, a MoveModifier of mLayoutList

    u64 _038;
    Ticker mTicker;                    // 0x040, calls Tick
    Ticker mInputTicker;               // 0x080, calls TickInputEnabled
    s32 mItemsShown;                   // 0x0C0
    HandleArray mItems;                // 0x0C8, all MenuItems
    HandleArray mSlots;                // 0x0D8, those with a place in the list, in its order
    HandleArray mExtraItems;           // 0x0E8, the others
    u32 mScrollSetting;                // 0x0F8, SliderSetting that shows the position
    u32 mScrollItem;                   // 0x0FC, its MenuItem
    f32 mCooldown;                     // 0x100, seconds until input is read again
    bool mInputWanted;                 // 0x104
    bool mInputEnabled;                // 0x105, mInputWanted since the last tick
    OwnedPtr<MoveModifier> mModifier;  // 0x108
    f32 mNumRowsToMove;                // 0x110, that mLayoutList scrolls at once
    bool mScrolls;                     // 0x114
    u32 mLayoutList;                   // 0x118, LayoutList
    s32 mRow;                          // 0x11C, the first visible one, -1 for none yet
    s32 mMaxRow;                       // 0x120

private:
    // scrolls as far as needed to see the item; false: it is visible already
    [[gnu::always_inline]] bool BringIntoView(s32 item, s32* oldRow) {
        s32 columns = GetColumns(mProps);
        s32 first = mRow;
        *oldRow = first;
        s32 row = 0;
        if (first != -1) {
            row = item / columns;
            if (row >= first) {
                if (row < mProps->mNumVisibleRows + first)
                    return false;
                row = row - mProps->mNumVisibleRows + 1;
            }
        }
        mRow = row;
        return true;
    }

    // parts of Rebuild
    bool CollectItems(StateContext* ctx, const LinkQuery& query, s32 numLinks, PlaceBits& missing);
    void ConnectItems(StateContext* ctx);
    void LinkInLine(CMenuItem* item, s64 index, s32 count, bool wrap, CMenuItem::Direction back,
                    CMenuItem::Direction forward);
    void LinkInGrid(CMenuItem* item, s64 index, s32 count, bool wrap, s32 columns, s32 rows);
};
OFFSET_ASSERT(CListController, mTicker, 0x40);
OFFSET_ASSERT(CListController, mItems, 0xC8);
OFFSET_ASSERT(CListController, mScrollSetting, 0xF8);
OFFSET_ASSERT(CListController, mInputWanted, 0x104);
OFFSET_ASSERT(CListController, mModifier, 0x108);
OFFSET_ASSERT(CListController, mLayoutList, 0x118);
OFFSET_ASSERT(CListController, mMaxRow, 0x120);

void* CreateListController(ComponentCreateDesc* desc);  // 0x7100BC0800

