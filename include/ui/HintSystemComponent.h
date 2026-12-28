#pragma once
// CHintSystem (component type kTypeHintSystem, vtable 0x710181ECD8): the component behind the map and hint menu and, in
// other rooms, behind much of what the menus want from the running game. It
//  - shows the places of a map tab as a list and selects one,
//  - announces what is new on the map, as often as a game variable allows,
//  - shows the messages for the player that are meant for its channels, and the queue of texts in a dialog,
//  - loads and writes the save file and asks for checkpoints,
//  - counts a collected item up to the number the player has and shows it on sliders and counters.
// Evidence: the script name of the component, props_s*.tsv (HintSystem.*) and msgs_s*.tsv (hint.*) in
// tools/assets/known; names not found there are guesses.
#include "game/GameSession.h"
#include "save/SaveFileTask.h"
#include "ui/HudMessage.h"
#include "ui/OwnedMembers.h"
#include "ui/Ticker.h"
#include "util/Guid.h"

struct EntityWorld;

struct HintSystemProps {
    void* vtable;
    String mAnnouncementText;        // 0x008, before the details of a map entry
    EnumRef mAnnouncementSource;     // 0x020, property 202eb596
    u8 _034[0x60 - 0x34];
    String mGeneralText;             // 0x060, announced instead when there is no new entry
    EnumRef mGeneralSource;          // 0x078, property 4b1ae29e
    u8 _08C[4];
    String mGeneralFollowUpText;     // 0x090, property 3525be18
    Guid mGeneralFollowUpSound;      // 0x0A8, property c98e9e9f
    GameVariableRef mStageVariable;  // 0x0B8, property 5f24bd3c, see HintStage
    GameVariableRef mProgressVariable;  // 0x0CC, property d4ad85ed, shown on the two sliders
    EnumRef mSliderBaseItem;         // 0x0E0, property 53286125: how much of it belongs to the first slider
    EnumRef mAvailableItem;          // 0x0F4, property d6b37b89: how many there are to count
    EnumRef mCountedItem;            // 0x108, property 5f250342: how many have been counted
    GameVariableRef mRefillVariable;    // 0x11C, property f3390dcc
    GameVariableRef mUnlockedVariable;  // 0x130, property 7513ff20, may be none
    EnumRef mEvent17;                // 0x144, property 173b119e
    u64 mOverworldRoom[2];           // 0x158, property a70b36f3
    EnumRef mUnknownPlace;           // 0x168, property 6b54e2c1, shown for every place that is not known completely
    u8 _17C[4];
    f32 mGeneralDuration;            // 0x180, seconds
    f32 mMaxCountSpeed;              // 0x184, per second
    f32 mCountAccelerationTime;      // 0x188, property e2f78a38, seconds from standstill to mMaxCountSpeed
    s32 mCountLimit;                 // 0x18C, used when mRangeEnd is negative
    u32 mRefillWaitHours;            // 0x190, used only when there is no map directory
    u32 mEvent17WaitHours;           // 0x194, the same
    s32 mMaxEntries;                 // 0x198, property c7b76491
};
OFFSET_ASSERT(HintSystemProps, mAnnouncementSource, 0x20);
OFFSET_ASSERT(HintSystemProps, mGeneralText, 0x60);
OFFSET_ASSERT(HintSystemProps, mStageVariable, 0xB8);
OFFSET_ASSERT(HintSystemProps, mUnlockedVariable, 0x130);
OFFSET_ASSERT(HintSystemProps, mEvent17, 0x144);
OFFSET_ASSERT(HintSystemProps, mUnknownPlace, 0x168);
OFFSET_ASSERT(HintSystemProps, mMaxEntries, 0x198);

// the value of mStageVariable
enum HintStage : s32 {
    kHintStageOff = 0,      // nothing is announced
    kHintStageGeneral = 2,  // only the general text
};

// The component types and the states it fires. They are hashes too, but the original keeps them in a table that a
// static initializer (0x7101340940) fills, together with a copy of most message ids.
struct HintSystemIds {
    u32 mMessages[(0x9380 - 0x92EC) / 4];
    u32 mStateSaved;              // 9380 9ec0e2cf, the requested save is written
    u32 mStateSaveFailed;         // 9384 7bc44cfb
    u32 mStateFileCreated;        // 9388 f3be3009, the save file was not there
    u32 mStateFileLoaded;         // 938C 1c678ed4
    u32 mStateFileLoadFailed;     // 9390 506b929e, now it waits for kMsgResetFile
    u32 mStateSaving;             // 9394 871a7d0c, kMsgSaveFile has started to write
    u32 mStateNotSaving;          // 9398 3e0ad42b, nothing to write or not possible now
    u32 mStateFileSaved;          // 939C 11689f4f
    u32 mStateTimerElapsed;       // 93A0 d603895e
    u32 mStateRangeEnd;           // 93A4 7c69de1d, it has counted up to mRangeEnd
    u32 mStateCountStopped;       // 93A8 4b531710, the player has no more to count
    u32 mStatePlayerTier;         // 93AC fffe71a7, filtered by the number
    u32 mStatePlaceSelected;      // 93B0 a0c4e9f0, answer to kMsgSelectPlayerPlace
    u32 mStateTabKnown;           // 93B4 ebb799b8, for each tab, filtered by its index, with a bool
    u32 mStateRefillReady;        // 93B8 55fe12fc, filtered by a bool: whether the wait is over
    u32 mStateRefillWait;         // 93BC 3204cc0b, with the seconds
    u32 mStateInOverworld;        // 93C0 90dbb735, the wait is over and the player is there
    u32 mStateEvent17Waiting;     // 93C4 ce2b97e6
    u32 mStateNotInOverworld;     // 93C8 d2310022, the wait is over but the player is in another world
    u32 mStateEvent17Wait;        // 93CC 59e92a34, with the seconds
    u32 mStateSaveSkipped;        // 93D0 9489cbba, filtered by the bool
    u32 mStatePlayTime;           // 93D4 1a39f2cb, with the seconds
    u32 mStateRandomEntry;        // 93D8 786d2b25, with the number
    u32 mStateMessageShown;       // 93DC d36a7ad6, filtered by the channel of the message
    u32 mStateMessageQueueEmpty;  // 93E0 bc570679
    u32 mStateMessageTarget;      // 93E4 0deee6b7, filtered by its reference
    u32 mLinkBaseSlider;          // 93E8 d3d19863
    u32 mLinkExtraSlider;         // 93EC b67bd133
    u32 mLinkTabList;             // 93F0 2bfb86e8
    u32 mLinkEntryList;           // 93F4 0064bc39
    u32 mLinkScrollSetting;       // 93F8 1ad91368
    u32 mLinkCounters[3];         // 93FC 09c73217, 9400 c2210b19, 9404 da81c77d
    u32 mLinkCountSlider;         // 9408 36126f66
    u32 mLinkMessageText;         // 940C b7b71f0e
    u32 mLinkSubtitles;           // 9410 0fc3fc3f
};
OFFSET_ASSERT(HintSystemIds, mLinkSubtitles, 0x9410 - 0x92EC);
extern const HintSystemIds gHintIds __asm__("g_7101AA92EC");  // 0x7101AA92EC

// a text that waits until the dialog is free for it
struct QueuedText {
    // a copy that shares the characters
    [[gnu::always_inline]] static void CopyText(String& to, const String& from) {
        to.mData = from.mData;
        to.mBuffer = from.mBuffer;
        to.mLength = from.mLength;
        if (to.mBuffer)
            __atomic_add_fetch(&to.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    }

    u32 mChannel;     // 0x00, HudMessage::Channel
    String mText;     // 0x08
    EnumRef mTarget;  // 0x20, which connections of mStateMessageTarget react
    u8 _34[4];
};
SIZE_ASSERT(QueuedText, 0x38);

struct QueuedTextRing {
    ~QueuedTextRing() { Clear(); }

    [[gnu::always_inline]] const QueuedText* Front() const {
        u64 index = mHead;
        u64 capacity = (s64)mCapacity;
        return &mData[index < capacity ? index : index - capacity];
    }
    // starts at `index` of the ring `at`
    void Erase(QueuedTextRing* at, u64 index) __asm__("Fn_7100D1E628");  // 0x7100D1E628
    void Clear() __asm__("Fn_7100AECFA0");                               // 0x7100AECFA0
    // before `index`; `unused` is always null
    void Insert(s64 index, const QueuedText* text, void* unused) __asm__("Fn_7100918BE0");  // 0x7100918BE0

    QueuedText* mData;  // 0x00
    u64 mHead;          // 0x08
    u64 mTail;          // 0x10
    s32 mCapacity;      // 0x18
    s32 mCount;         // 0x1C
};

class CHintSystem : public TPropsComponent<HintSystemProps> {
public:
    enum : s32 {
        // the map menu
        kMsgSelectTab = 0x1F84D966,          // the tab in the payload
        kMsgRefreshTab = (s32)0xA8F44B68,    // the current tab again
        kMsgSelectPlayerPlace = 0x6E739696,  // the place where the player is
        kMsgReportTabs = 0x15B4B29F,         // -> mStateTabKnown
        kMsgSetRange = 0x51FC6C90,           // mRangeBegin and mRangeEnd from the payload
        kMsgUpdateSliders = 0x021EB055,
        kMsgStartCounting = (s32)0xE284C5A3,
        kMsgRestartCounting = (s32)0xACEA306A,  // from standstill
        kMsgSetRefreshAlways = (s32)0x99F13CBD,  // by the bool in the payload
        kMsgReportRandomEntry = (s32)0xC77A6BFB,  // -> mStateRandomEntry
        // announcements
        kMsgAnnounceNext = (s32)0x8CE88B13,
        kMsgDismissAnnouncement = (s32)0xC9F5DF2A,
        kMsgMarkSeen = 0x03924EF1,            // the entry in the payload
        kMsgMarkRepeat = (s32)0xBF2F8CD0,
        kMsgResetEntry = (s32)0xF141B06D,
        // the texts of the dialog
        kMsgShowNextText = (s32)0x846CC8A1,   // the next one of the queue
        kMsgShowNextPage = (s32)0xC2B7BBA8,
        // the save file
        kMsgLoadFile = (s32)0xAA9F48C6,
        kMsgReloadFile = 0x38825013,
        kMsgResetFile = 0x485243AB,           // after mStateFileLoadFailed
        kMsgSaveFile = (s32)0x92DDF211,
        kMsgSaveCheckpoint = 0x5B1FB98D,
        kMsgSaveKeepRoom = 0x2AE8138F,        // the player's room is not stored
        kMsgFinishGame = (s32)0xBA1151C1,
        kMsgReportSaveSkipped = (s32)0xB9381E8A,  // -> mStateSaveSkipped
        // the game
        kMsgReportPlayerTier = 0x6B657709,    // -> mStatePlayerTier
        kMsgReportPlayTime = (s32)0xF0C248B0,  // -> mStatePlayTime
        kMsgRefillVariables = 0x37B7B97A,
        kMsgReportRefillWait = 0x3D165ABA,    // -> mStateRefillWait, mStateRefillReady
        kMsgPostEvent17 = (s32)0xCBD764CF,
        kMsgReportEvent17Wait = 0x1C69FB16,   // -> mStateEvent17Wait and one of the three that follow from it
        kMsgPauseMenuOpened = (s32)0xBC74C1BD,  // the bool: it covers the game
        kMsgPauseMenuClosed = 0x73F0B177,
        kMsgSession2 = 0x45370200,            // these set GameSession::mUnk4F8
        kMsgSession3 = 0x4D3EE1D6,
        kMsgSession4 = 0x7F466964,
        kMsgSession5 = (s32)0xB7387B2B,
    };

    explicit CHintSystem(ComponentDesc* desc);            // 0x7100A7A694
    ~CHintSystem();                                       // 0x7100AECF04
    u32 GetType() const;                                  // 0x7101340928
    u32 GetClassType() const;                             // 0x7101340934
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x710133CE94, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x710133FAAC, vtable slot 7
    void RegisterTicker();                                // 0x7100D1E46C, vtable slot 12
    void Tick(StateContext* ctx, f32 dt);                 // 0x710133F1B0, called by mTicker

    void FindLinks(StateContext* ctx);                    // 0x7100AA01DC, after the scene is complete
    void OnHudMessage(StateContext* ctx, HudMessage* message);  // 0x7100918910, called by mMessageListener
    void Shutdown();                                      // 0x710133EAD4
    void UpdateTicker();                                  // 0x71009243F8

    void SelectTab(StateContext* ctx, u32 tab, bool force, s32 item);  // 0x710133FAB0, item -1: the default one
    void UpdateSliders(StateContext* ctx);                // 0x71008F96B4
    void ReportRandomEntry(StateContext* ctx, Message* msg);  // 0x710133EE20

    void AnnounceNext(StateContext* ctx);                 // 0x710018F608
    static void MarkSeen(StateContext* ctx, MessageValue* entry);    // 0x7100D1E18C
    static void MarkRepeat(StateContext* ctx, MessageValue* entry);  // 0x7100D1E1F4

    void ReloadFile();                                    // 0x710133EB48
    void SaveFile(StateContext* ctx);                     // 0x710133EB9C
    void UpdateFile(StateContext* ctx, f32 dt);           // 0x7100B34188
    void SaveCheckpoint(StateContext* ctx);               // 0x710092439C
    void FinishGame(StateContext* ctx);                   // 0x7100B42790
    void ReportSaveSkipped(StateContext* ctx);            // 0x7100D1E254

    void ShowNextPage(StateContext* ctx);                 // 0x710086EA7C
    void ReportPlayerTier(StateContext* ctx);             // 0x7100B1FACC
    void ReportPlayTime(StateContext* ctx, Message* msg);  // 0x710133EFDC
    void RefillVariables(StateContext* ctx);              // 0x710133EC14
    void PostEvent17(StateContext* ctx);                  // 0x710133ECE4

    // what UpdateFile does
    enum FileState : s32 {
        kFileIdle = 0,
        kFileBusy = 1,          // loading, creating or writing
        kFileReady = 2,
        kFileLoadFailed = 3,
    };

    u64 _038;
    Ticker mTicker;                               // 0x040, calls Tick
    OwnedPtr<HudMessageListener> mMessageListener;  // 0x080
    s32 mNumSubtitles;                            // 0x088, always 5
    u32 mSubtitles[5];                            // 0x08C, SubtitleSequencers for the channels 11 to 15
    f32 mAnnouncementTime;                        // 0x0A0, seconds until the announcement is over
    u32 mBaseSlider;                              // 0x0A4, SliderBar
    u32 mExtraSlider;                             // 0x0A8, SliderBar
    u32 mTabList;                                 // 0x0AC, ListController with the tabs
    MapItem mUnknownItem;                         // 0x0B0, the one of mUnknownPlace, once it is needed
    u32 mTab;                                     // 0x180, the current one, -1 for none
    u32 mEntryList;                               // 0x184, ListController with the places of the tab
    u32 mScrollSetting;                           // 0x188, SliderSetting
    u8 _18C[4];
    HandleArray mEntryItems;                      // 0x190, the entities in mEntryList
    HandleArray mEntrySwitches;                   // 0x1A0, their TabSwitchActions
    HandleArray mRedirectedItems;                 // 0x1B0, MenuItems whose neighbour below is changed for now
    s32 mNumEntryItems;                           // 0x1C0, 0 when mEntryList is not a grid
    s32 mNumColumns;                              // 0x1C4
    s32 mNumRows;                                 // 0x1C8, that there are entities for
    s32 mNumVisibleRows;                          // 0x1CC
    s32 mListRow;                                 // 0x1D0, how far mEntryList was scrolled
    s32 mTopRow;                                  // 0x1D4, the first visible row of the tab
    s32 mFirstItem;                               // 0x1D8, the item of the tab in the first entity
    bool mRefreshAlways;                          // 0x1DC, selects the current tab anew with every tick
    u8 _1DD[3];
    u32 mCounters[3];                             // 0x1E0, IntCounters
    u32 mCountSlider;                             // 0x1EC, SliderBar
    f32 mCountSpeed;                              // 0x1F0, per second
    s32 mRangeBegin;                              // 0x1F4, where mCountSlider starts
    s32 mRangeEnd;                                // 0x1F8, -1 for none
    bool mCounting;                               // 0x1FC
    u8 _1FD[3];
    u32 mMessageText;                             // 0x200, Text
    QueuedTextRing mTexts;                        // 0x208
    OwnedPtr<SaveFileTask> mFile;                 // 0x228
    s32 mFileState;                               // 0x230, see FileState
    bool mSavePending;                             // 0x234, waits for the end of a requested save

private:
    // OnStateChange through the vtable, as slot 7
    void CallOnStateChange(StateContext* ctx, Message* msg) {
        typedef void (*Function)(CHintSystem*, StateContext*, Message*);
        (*(Function**)this)[7](this, ctx, msg);
    }

    // parts of Tick
    void Count(StateContext* ctx, f32 dt);
    void ShowCount(StateContext* ctx, s32 count);

    // parts of SelectTab
    void LoadUnknownItem(MapDirectory* directory);
    void RestoreRedirectedItems(EntityWorld* world);
    void RedirectLastRow(EntityWorld* world, s32 numItems);
    void ShowScrollPosition(StateContext* ctx, s32 topRow, s32 numHiddenRows);

    // parts of HandleMessage
    void HandleActivateSelf(StateContext* ctx, Message* msg, bool active);
    void SelectPlayerPlace(StateContext* ctx);
    void ReportTabs(StateContext* ctx);
    void DismissAnnouncement(StateContext* ctx);
    void ShowNextText(StateContext* ctx);
    void ReportRefillWait(StateContext* ctx, Message* msg);
    void ReportEvent17Wait(StateContext* ctx, Message* msg);
    void FireSeconds(StateContext* ctx, u32 state, f32 seconds, Message* msg);
    template <typename Match>
    void FireMatching(StateContext* ctx, u32 state, u32 filterType, SenderInfo* sender, Match match);
};
OFFSET_ASSERT(CHintSystem, mTicker, 0x40);
OFFSET_ASSERT(CHintSystem, mAnnouncementTime, 0xA0);
OFFSET_ASSERT(CHintSystem, mUnknownItem, 0xB0);
OFFSET_ASSERT(CHintSystem, mTab, 0x180);
OFFSET_ASSERT(CHintSystem, mEntryItems, 0x190);
OFFSET_ASSERT(CHintSystem, mNumEntryItems, 0x1C0);
OFFSET_ASSERT(CHintSystem, mRefreshAlways, 0x1DC);
OFFSET_ASSERT(CHintSystem, mCounting, 0x1FC);
OFFSET_ASSERT(CHintSystem, mTexts, 0x208);
OFFSET_ASSERT(CHintSystem, mFile, 0x228);
OFFSET_ASSERT(CHintSystem, mSavePending, 0x234);
