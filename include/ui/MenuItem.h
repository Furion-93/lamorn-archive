#pragma once
// The MenuItem component (type 3cfffc01): an entry of a menu that can have the focus, reacts to the player's input
// and knows which entry gets the focus next in each direction. Usually a ListController reads its input, moves the
// focus and shows it. Names are guesses, except where the hashes of properties, messages and states are given.
#include "game/Component.h"
#include "game/EntityWorld.h"
#include "ui/HudMessage.h"
#include "ui/Ticker.h"

static constexpr u32 kTypeMenuItem = 0x3CFFFC01;

// one input action of an item, or two that must come together, and what happens then
struct MenuItemAction {
    enum Response : u32 {
        kNone = 0,
        kMoveFocus = 1,         // to mTarget
        kActivate = 2,          // for a sixth of a second
        kActivateWhileHeld = 3,
        kActivateAndHold = 4,   // the same, for one frame at least; also when the input was held before already
        kFireActivated = 5,     // only the state, the item stays as it is
        kChangeValue = 6,       // of the linked slider or enum selector
        kChangeValueWhileHeld = 7,
    };

    [[gnu::always_inline]] MenuItemAction()
        : mDirection(-1), mResponse(-1), mTarget(-1), mSavedTarget(-1), mInput(kNoRef), mSecondInput(kNoRef) {}

    u32 mDirection;        // 0x00, CMenuItem::Direction, the index in mActions
    u32 mResponse;         // 0x04
    u32 mTarget;           // 0x08, the MenuItem that gets the focus, -1 for none
    u32 mSavedTarget;      // 0x0C, the real one while mTarget is changed, else -1
    EnumRef mInput;        // 0x10, input action, of the enum 40a3c3ec
    EnumRef mSecondInput;  // 0x24, must come together with mInput if there is one
};
SIZE_ASSERT(MenuItemAction, 0x38);

struct MenuItemProps {
    // what a pointer does that is over the item
    enum PointerMode : u32 {
        kPointerActs = 0,           // mPointerResponse
        kPointerFocusesFirst = 1,   // mPointerResponse only if the item has the focus already
        kPointerFocusesAndActs = 2,
    };

    u8 _00[8];
    EnumRef mConfirmInput;        // 0x08, 1ff90633
    EnumRef mUpInput;             // 0x1C, e21746fe, usually f365f1f9
    EnumRef mDownInput;           // 0x30, 412b3b88, usually fe155bf4
    EnumRef mLeftInput;           // 0x44, 77ba9ac7, usually 61589248
    EnumRef mRightInput;          // 0x58, 905d2a81, usually 01632f19
    s32 mInitialState;            // 0x6C, 701f151b, CMenuItem::State
    // MenuItemAction::Response
    u32 mConfirmResponse;         // 0x70, 2825da87
    u32 mPointerResponse;         // 0x74, a28f4e13
    u32 mPointerMode;             // 0x78, ae244403
    u32 mUpResponse;              // 0x7C, bef288c6
    u32 mDownResponse;            // 0x80, 69d17428
    u32 mLeftResponse;            // 0x84, a66e590d
    u32 mRightResponse;           // 0x88, 3029a349
    u32 mUpLeftResponse;          // 0x8C, a77df54f
    u32 mUpRightResponse;         // 0x90, 65c782c3
    u32 mDownLeftResponse;        // 0x94, 70c3ac33
    u32 mDownRightResponse;       // 0x98, 312a028d
    f32 mFirstMoveDelay;          // 0x9C, c9ae7bdf, seconds until a held direction moves the focus again
    f32 mMoveDelay;               // 0xA0, b6429197, the same from the second time on
    bool mMoveWhileHeld;          // 0xA4, 82a44be0
    bool mInputWithoutFocus;      // 0xA5, 50b41230
    bool mInputWhileHidden;       // 0xA6, c92733e3
    bool mReadsInput;             // 0xA7, 5be64756, by itself; else a ListController does it
    bool mStartHidden;            // 0xA8, fe70c551
    bool mRestateOnInput;         // 0xA9, 0341d2ed, enters its state again when the input is switched on
    bool mNavigableWhenDisabled;  // 0xAA, 974c8549, can have the focus in kState5 too
};
OFFSET_ASSERT(MenuItemProps, mInitialState, 0x6C);
OFFSET_ASSERT(MenuItemProps, mNavigableWhenDisabled, 0xAA);

struct InputState;
struct InputDevice;

// like HandleArray; here the memory is freed inline
struct ItemComponents {
    ~ItemComponents() { HeapFree(mData); }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

// a component handle, passed as a one-word struct
struct ItemHandle {
    ItemHandle(u32 handle) : mValue(handle) {}
    u32 mValue;
};

class CMenuItem : public TPropsComponent<MenuItemProps> {
public:
    enum MessageId : s32 {
        kMsgSetState = 0x6054E76D,         // see ItemStateValue
        kMsgResetState = 0x4BAEF0B1,       // to mInitialState
        kMsgDisableInput = 0x4FA24219,     // with a bool; from the ListController
        kMsgSetUnlisted = (s32)0xC47C5029, // with a bool
        kMsgSetText = 0x38A7E0A9,          // of all text entities that belong to the item
        // see ItemTransition
        kMsgShow = (s32)0xDC296185,
        kMsgShowNow = 0x3208B800,
        kMsgHide = (s32)0xC145ACA5,
        kMsgHideNow = (s32)0xA3D06362,
    };
    enum State : s32 {
        kNoState = -1,  // while the item is not active
        kDisabled = 0,
        kNormal = 1,
        kActivated = 2,
        kReleased = 3,  // after kActivated; other components lead to the next state
        kFocused = 4,
        kState5 = 5,  // can have the focus only with mNavigableWhenDisabled
        kNumStates = 6,
    };
    enum StateId : u32 {
        // the table gItemStates has the ones for the states themselves
        kStateActivated = 0x1BD14AC2,
        kStateChangedWithoutInput = 0xA416136A,  // after the one for the new state, while the input is disabled
        kStateInputDisabled = 0xF3DC29CD,
        kStateInputEnabled = 0x97D8F957,
        kStateShown = 0xEE94561D,
        kStateShownNow = 0x72B6B4DD,
        kStateHidden = 0x4F0CFF8B,
        kStateHiddenNow = 0xABC1D9F4,
    };
    enum LinkId : u32 {
        kLinkWidget = 0xEAF85F29,
        // the components that are active only in one state
        kLinkDisabled = 0x3F770018,
        kLinkNormal = 0xA6E94F43,
        kLinkActivated = 0x09EF40FA,
        kLinkReleased = 0xC6B013F5,
        kLinkFocused = 0x2F7C27AB,
        kLinkState5 = 0x46702AD3,
    };
    // indices into mActions
    enum Direction : u32 {
        kConfirm = 0,
        kUpLeft = 1,
        kUpRight = 2,
        kDownLeft = 3,
        kDownRight = 4,
        kUp = 5,
        kDown = 6,
        kLeft = 7,
        kRight = 8,
        kNumActions = 9,
    };
    // what UpdateInput returns
    enum InputResult : u8 {
        kResultActed = 1,
        kResultMoveFocus = 2,    // away from this item to mFocusTarget
        kResultTakeFocus = 4,    // from the focused item to this one
        kResultMovedUp = 8,
        kResultMovedDown = 0x10,
        kResultMovedLeft = 0x20,
        kResultMovedRight = 0x40,
        kResultBlocked = 0x80,   // no item to move to
    };

    static void* operator new(size_t, void* where) { return where; }
    CMenuItem(ComponentCreateDesc* desc) __asm__("_ZN9CMenuItemC1EP19ComponentCreateDesc");  // 0x710058DC5C
    ~CMenuItem();                                         // 0x7100C4E28C
    void Delete();                                        // 0x710102AB74, the deleting destructor
    u32 GetType() const;                                  // 0x710102B19C
    u32 GetClassType() const;                             // 0x710102B1A8
    void Init(StateContext* ctx);                         // 0x710059F388, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x7100B78634, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7100C4E4E4, vtable slot 7
    void RegisterTickers();                               // 0x7100C4E45C, vtable slot 12

    void Tick(StateContext* ctx, f32 dt);                 // 0x7100C4E288
    // reads the input and carries out what it asks for, except moving the focus; returns InputResult bits
    u8 UpdateInput(StateContext* ctx, f32 dt);           // 0x710025FAC0
    u8 UpdateActions(StateContext* ctx, InputState* input, InputDevice* device, f32 dt);  // 0x710025FC64
    u8 UpdatePointer(StateContext* ctx, InputDevice* device, f32 dt);                     // 0x71002600E8
    bool IsPointerOver(StateContext* ctx, const f32* position);                            // 0x710102AD00
    // pressed: it was not held before
    u8 DoAction(StateContext* ctx, MenuItemAction action, bool pressed, f32 dt);          // 0x710102AD8C

    // gives the focus to mFocusTarget and takes it from `focused`; returns the new focused one, -1: no change
    u32 MoveFocus(StateContext* ctx, ItemHandle focused);  // 0x710025FDC0
    // force: also when it has that state already
    void SetState(StateContext* ctx, s32 state, bool force);  // 0x710059F614
    void SetText(StateContext* ctx, const String* key);    // 0x7100B78AC8

    // the action that reacts to the same input in the same way
    bool FindAction(MenuItemAction like, MenuItemAction* action) const;  // 0x71009A917C
    // follows the targets of the same action to the first item that can have the focus, -1 when there is none
    static u32 FindFocusable(StateContext* ctx, MenuItemAction action, ItemHandle start);  // 0x71009A9004

    // the state that counts at the moment
    [[gnu::always_inline]] u32 GetState() const { return IsActive() ? mState : mInactiveState; }

    u64 _038;
    Ticker mTicker;           // 0x040, Tick
    s32 mState;               // 0x080, State
    s32 mInactiveState;       // 0x084, the one it gets when it is active again, kNoState: mInitialState
    u32 mInputDisabled;       // 0x088, only tells the connected components
    u32 mShown;               // 0x08C, 1: shown
    u32 mWidget;              // 0x090, a MenuItemArea, slider or enum selector, -1 for none
    EnumRef mHeldInput;       // 0x094, kActivated lasts as long as it is held
    f32 mActivatedTime;       // 0x0A8, and at least so many seconds
    f32 mMoveDelay;           // 0x0AC, seconds until a held direction moves the focus
    bool mUnlisted;           // 0x0B0, lists leave it out
    MenuItemAction mActions[kNumActions];  // 0x0B4
    u32 mFocusTarget;         // 0x2AC, the item that UpdateInput wants to give the focus to, -1 for none
    f32 mFocusMoveDelay;      // 0x2B0, its mMoveDelay
    // per state, the components that are active only then
    ComponentFixedArray<ItemComponents, kNumStates> mStateComponents;  // 0x2B8

private:
    void SetAction(Direction direction, u32 response, const EnumRef& input, const EnumRef& secondInput);
    bool ChangeValue(StateContext* ctx, MenuItemAction action, f32 dt);
};
OFFSET_ASSERT(CMenuItem, mShown, 0x8C);
OFFSET_ASSERT(CMenuItem, mActions[CMenuItem::kDown].mTarget, 0x20C);
OFFSET_ASSERT(CMenuItem, mFocusTarget, 0x2AC);
OFFSET_ASSERT(CMenuItem, mStateComponents, 0x2B8);
SIZE_ASSERT(CMenuItem, 0x320);

// the payload of kMsgSetState
struct ItemStateValue {
    void* vtable;
    s32 mState;      // 0x08, CMenuItem::State
    f32 mMoveDelay;  // 0x0C
    bool mForce;     // 0x10
};

// sends kMsgSetState to an item
void SetItemState(StateContext* ctx, ItemHandle item, ItemHandle sender, s32 state, f32 moveDelay);  // 0x710025FE40

// how ShowItem changes an item: only a hidden one is shown, only a shown one hidden
enum ItemTransition : u32 {
    kShowAnimated = 0,
    kShowNow = 1,
    kHideAnimated = 2,
    kHideNow = 3,
};
void ShowItem(StateContext* ctx, ItemHandle item, ItemHandle sender, u32 transition);  // 0x71005EE138

CMenuItem* GetMenuItem(StateContext* ctx, ItemHandle handle);  // 0x71009A90FC, FindMenuItem out of line

[[gnu::always_inline]] inline CMenuItem* FindMenuItem(StateContext* ctx, u32 handle) {
    if (handle == (u32)-1)
        return nullptr;
    EntityBase* item = FindAliveEntity((EntityWorld*)ctx, handle);
    return item && item->GetTypeId() == kTypeMenuItem ? (CMenuItem*)item : nullptr;
}
