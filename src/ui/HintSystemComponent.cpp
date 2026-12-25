// build-flags: -fno-builtin-memcpy
// CHintSystem: see include/ui/HintSystemComponent.h. Its message handler is in HintSystemMessages.cpp.
#include "ui/HintSystemComponent.h"
#include "game/EntityWorld.h"
#include "ui/ComponentLinks.h"
#include "ui/FilteredConnections.h"
#include "ui/IntCounterComponent.h"
#include "ui/ListControllerComponent.h"
#include "ui/SliderBar.h"
#include "util/FastMath.h"
#include "util/Heap.h"

template <>
TPropsComponent<HintSystemProps>::~TPropsComponent() __asm__("Fn_71002ED5C4");  // 0x71002ED5C4

void SetSliderValue(SliderBar* slider, StateContext* ctx, bool fireStates, f32 value, f32 max, f32 max2)
    __asm__("Fn_71008F98B8");  // 0x71008F98B8
void SetSliderTarget(SliderBar* slider, f32 value, f32 max, f32 max2)
    __asm__("_ZN9Pos8F98A411SetPositionEfff");  // 0x71008F98A4
f32 GetVariableValue(GameVariableTable* variables, const GameVariableRef& variable)
    __asm__("Fn_71008F99D0");  // 0x71008F99D0
f32 GetVariableMaximum(GameVariableTable* variables, const GameVariableRef& variable)
    __asm__("Fn_71008F9A84");  // 0x71008F9A84
GameVariableTable* GetVariablesOf(GameState* state) __asm__("Fn_71004DB12C");  // 0x71004DB12C

void SendStateWithArgs(CEntityComponent* self, u32 state, StateContext* ctx, SenderInfo* sender, ConnectionArgs* args)
    __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
u32 NextRandom(SceneCalls* calls) __asm__("Fn_710066B31C");        // 0x710066B31C
void SeedRandom(u32* state, u32 seed) __asm__("Fn_710066B314");    // 0x710066B314
f64 GetPlayTime(GameState* state) __asm__("_Z13ElapsedEAD050Ph");  // 0x7100EAD050, seconds
void SetStoredRoom(GameState* state, const u64* room) __asm__("Fn_710082AF84");            // 0x710082AF84
void MarkFinished(GameState* state, GameVariableRef* difficulty) __asm__("Fn_7100B42844");  // 0x7100B42844

// adds a listener to the list of a scene; the component that keeps it deletes it to unregister
struct HudMessageCall {
    CHintSystem* mTarget;                                                    // 0x00
    void (CHintSystem::*mFunction)(StateContext* ctx, HudMessage* message);  // 0x08
    void* mUnk18;
};
OwnedPtr<HudMessageListener> AddHudMessageListener(HudMessageListener** list, HudMessageCall* call)
    __asm__("Fn_7100626C88");  // 0x7100626C88

struct EntityTable;
u32 FindLinkOfType(CEntityComponent* self, EntityTable* table, u32 kind, u32 type)
    __asm__("Fn_7100321464");  // 0x7100321464
void FindLinksOfType(CEntityComponent* self, EntityTable* table, u32 kind, u32 type, HandleArray* out)
    __asm__("Fn_71001C2C70");  // 0x71001C2C70
u32 FindSiblingOfType(EntityInfo* entity, u32 type)
    __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");  // 0x71003ADE40
void CopyHandles(HandleArray* to, const HandleArray* from) __asm__("Fn_71006A9408");  // 0x71006A9408
void ResizeHandles(HandleArray* handles, s32 count, const u32* fill) __asm__("Fn_71006A9858");  // 0x71006A9858

// the subtitles for one channel
struct SubtitleSequencer {
    struct Props {
        u8 _00[8];
        u32 mChannel;  // 0x08, HudMessage::Channel
    };
    u8 _00[0x30];
    Props* mProps;  // 0x30
};
SubtitleSequencer* CastToSubtitles(EntityBase* entity) __asm__("Fn_7100918B98");  // 0x7100918B98
void ShowSubtitle(SubtitleSequencer* subtitles, StateContext* ctx, const void** messageBody)
    __asm__("Fn_71005D4B04");  // 0x71005D4B04, HudMessage from 0x38 on
void HideSubtitle(SubtitleSequencer* subtitles, StateContext* ctx) __asm__("Fn_71005D466C");  // 0x71005D466C

// the Text component with the message
struct TextComponent;
struct TextPages {
    u32 mCurrent;
    u32 mCount;
};
bool GetTextPages(TextComponent* text, TextPages* pages) __asm__("Fn_710086EB20");  // 0x710086EB20, false: no text yet
void SetTextPage(TextComponent* text, u32 page) __asm__("Fn_710086EB5C");           // 0x710086EB5C

static constexpr u32 kTypeText = 0x38ACAAF1;
static constexpr u32 kTypeTextLink = 0x47F1169B;  // the class of Text
static constexpr u32 kTypeIntCounter = 0xA7DB53C1;
static constexpr u32 kTypeSubtitleSequencer = 0x78ADD45F;
static constexpr u32 kTypeTabSwitchActions = 0x6E91F2AF;

extern u8 vt_CHintSystem[] __asm__("g_710181ECD8");  // 0x710181ECD8

// 0x7100A7A694
CHintSystem::CHintSystem(ComponentDesc* desc) : TPropsComponent(desc) {
    *(const void**)this = vt_CHintSystem;
    mTicker.mNext = nullptr;
    mTicker.mSignal = nullptr;
    mTicker.mPrev = nullptr;
    mTicker.mAllLinks[0] = nullptr;
    mTicker.mAllLinks[1] = nullptr;
    mTicker.mTarget = (Ticker::Target*)this;
    mTicker.mFunction = (void (Ticker::Target::*)(StateContext*, f32))&CHintSystem::Tick;
    mMessageListener.mObject = nullptr;
    mNumSubtitles = 5;
    for (u32& subtitles : mSubtitles)
        subtitles = 0xFFFFFFFF;
    mAnnouncementTime = 0.0f;
    mBaseSlider = 0xFFFFFFFF;
    mExtraSlider = 0xFFFFFFFF;
    mTabList = 0xFFFFFFFF;
    mTab = 0xFFFFFFFF;
    mEntryList = 0xFFFFFFFF;
    mScrollSetting = 0xFFFFFFFF;
    __builtin_memset(&mEntryItems, 0, offsetof(CHintSystem, mRefreshAlways) + 1 - offsetof(CHintSystem, mEntryItems));
    for (u32& counter : mCounters)
        counter = 0xFFFFFFFF;
    mCountSlider = 0xFFFFFFFF;
    mCountSpeed = 0.0f;
    mRangeBegin = -1;
    mRangeEnd = -1;
    mCounting = false;
    mMessageText = 0xFFFFFFFF;
    mTexts.mData = nullptr;
    mTexts.mHead = 0;
    mTexts.mTail = 0;
    mTexts.mCapacity = 0;
    mTexts.mCount = 0;
    mFile.mObject = nullptr;
    mFileState = kFileIdle;
    mSavePending = false;
}

// 0x7100AECF04
CHintSystem::~CHintSystem() {  // hot
}

u32 CHintSystem::GetType() const {
    return 0x91666769;
}
u32 CHintSystem::GetClassType() const {
    return 0x91666769;
}

// 0x710133FAAC
void CHintSystem::OnStateChange(StateContext* ctx, Message* msg) {
    UpdateTicker();
}

// 0x7100D1E46C
void CHintSystem::RegisterTicker() {
    mTicker.Add(mEntity);
    DeferredCall call(this, &CHintSystem::FindLinks);
    QueueCall(mEntity->calls, &call);
    UpdateTicker();
}

// 0x7100AA01DC
void CHintSystem::FindLinks(StateContext* ctx) {
    HudMessageCall call = {this, &CHintSystem::OnHudMessage, nullptr};
    {
        OwnedPtr<HudMessageListener> listener = AddHudMessageListener(&((HintContext*)ctx)->mScene->mListeners, &call);
        HudMessageListener* added = listener.mObject;
        listener.mObject = nullptr;
        mMessageListener.Set(added);
    }

    EntityWorld* world = (EntityWorld*)ctx;
    EntityTable* table = (EntityTable*)((u8*)ctx + 0x38);
    mTabList = FindLinkOfType(this, table, gHintIds.mLinkTabList, kTypeListController);
    mEntryList = FindLinkOfType(this, table, gHintIds.mLinkEntryList, kTypeListController);
    if (CListController* list = (CListController*)FindTypedEntityOnce(world, mEntryList, kTypeListController)) {
        CopyHandles(&mEntryItems, &list->mSlots);
        bool grid = list->GetGrid(&mNumColumns);
        mNumVisibleRows = list->GetNumVisibleRows();
        if (grid) {
            mNumEntryItems = mEntryItems.mCount;
            if (mNumEntryItems > 0) {
                ResizeHandles(&mEntrySwitches, mNumEntryItems, &kNoComponent);
                for (s64 i = 0; i < mNumEntryItems; i++) {
                    u32 item = mEntryItems.mData[i];
                    if (item == (u32)-1)
                        continue;
                    if (EntityBase* entity = FindAliveEntity(world, item))
                        mEntrySwitches.mData[i] =
                            FindSiblingOfType(((CEntityComponent*)entity)->mEntity, kTypeTabSwitchActions);
                }
            }
        }
    }
    mScrollSetting = FindLinkOfType(this, table, gHintIds.mLinkScrollSetting, kTypeSliderSetting);
    mBaseSlider = FindLinkOfType(this, table, gHintIds.mLinkBaseSlider, kTypeSliderBar);
    mExtraSlider = FindLinkOfType(this, table, gHintIds.mLinkExtraSlider, kTypeSliderBar);
    mCounters[0] = FindLinkOfType(this, table, gHintIds.mLinkCounters[0], kTypeIntCounter);
    mCounters[1] = FindLinkOfType(this, table, gHintIds.mLinkCounters[1], kTypeIntCounter);
    mCounters[2] = FindLinkOfType(this, table, gHintIds.mLinkCounters[2], kTypeIntCounter);
    mCountSlider = FindLinkOfType(this, table, gHintIds.mLinkCountSlider, kTypeSliderBar);
    mMessageText = FindLinkOfType(this, table, gHintIds.mLinkMessageText, kTypeTextLink);

    HandleArray subtitles;
    subtitles.mCount = 0;
    subtitles.mCapacity = 0;
    subtitles.mData = nullptr;
    FindLinksOfType(this, table, gHintIds.mLinkSubtitles, kTypeSubtitleSequencer, &subtitles);
    for (u32 *it = subtitles.mData, *end = it + subtitles.mCount; it != end; it++) {
        u32 handle = *it;
        SubtitleSequencer* sequencer =
            CastToSubtitles(handle == (u32)-1 ? nullptr : FindAliveEntity(world, handle));
        if (!sequencer)
            continue;
        u32 slot = sequencer->mProps->mChannel - HudMessage::kChannelHintFirst;
        if (slot < 5 && (s32)slot < mNumSubtitles && mSubtitles[slot] == (u32)-1)
            mSubtitles[slot] = handle;
    }
}

// Texts for one of its channels go to the subtitles linked for it, those for the dialog wait in mTexts.
// 0x7100918910
void CHintSystem::OnHudMessage(StateContext* ctx, HudMessage* message) {
    auto findSubtitles = [&](u32 slot) {
        u32 handle = mSubtitles[slot];
        return CastToSubtitles(handle == (u32)-1 ? nullptr : FindAliveEntity((EntityWorld*)ctx, handle));
    };
    if (message->mKind == HudMessage::kDismiss) {
        u32 slot = message->mChannel - HudMessage::kChannelHintFirst;
        if (slot < HudMessage::kNumHintChannels) {
            if (SubtitleSequencer* subtitles = findSubtitles(slot))
                HideSubtitle(subtitles, ctx);
        }
    } else if (message->mKind == HudMessage::kShow) {
        u32 channel = message->mChannel;
        u32 slot = channel - HudMessage::kChannelHintFirst;
        if (slot < HudMessage::kNumHintChannels) {
            if (SubtitleSequencer* subtitles = findSubtitles(slot))
                ShowSubtitle(subtitles, ctx, &message->vtable);
        } else if (channel - HudMessage::kChannelDialogFirst < HudMessage::kNumDialogChannels) {
            if (mTexts.mCount == 0)
                GetState(ctx)->mSession->mEvents.Push(GameEventQueue::kDialogText);
            String key;
            QueuedText::CopyText(key, message->mText);
            QueuedText text;
            text.mChannel = channel;
            QueuedText::CopyText(text.mText, key);
            text.mTarget = message->mSource;
            mTexts.Insert(mTexts.mCount, &text, nullptr);
        }
    }
}

// Raises what has been counted of the player's items, faster and faster, up to what the player has or the range's end.
[[gnu::always_inline]] inline void CHintSystem::Count(StateContext* ctx, f32 dt) {
    ItemCounts* items = GetState(ctx)->mItemCounts;
    s32 limit = mRangeEnd < 0 ? mProps->mCountLimit : mRangeEnd;
    s32 available = items->GetInline(mProps->mAvailableItem);
    limit = available < limit ? available : limit;
    s32 count = items->GetInline(mProps->mCountedItem);

    f32 max = mProps->mMaxCountSpeed;
    f32 speed = mCountSpeed + max * (dt / mProps->mCountAccelerationTime);
    mCountSpeed = speed - max >= 0.0f ? max : speed;
    s32 next = count + (s32)__builtin_floorf(mCountSpeed * dt + 0.5f);
    count = next < limit ? next : limit;
    items->SetInline(mProps->mCountedItem, count);
    ShowCount(ctx, count);

    if (count == mRangeEnd)
        SendStateInline(ctx, gHintIds.mStateRangeEnd);
    else if (next >= limit)
        SendStateInline(ctx, gHintIds.mStateCountStopped);
    else
        return;
    mCounting = false;
}

// the thousands, the rest and what is missing on three counters, all of it on a slider
[[gnu::always_inline]] inline void CHintSystem::ShowCount(StateContext* ctx, s32 count) {
    EntityWorld* world = (EntityWorld*)ctx;
    SenderInfo sender;
    sender.sender = mId;
    sender.valid = false;
    auto findCounter = [&](s32 i) -> CIntCounterComponent* {
        CIntCounterComponent* counter =
            (CIntCounterComponent*)FindTypedEntityOnce(world, mCounters[i], kTypeIntCounter);
        return counter && counter->IsActive() ? counter : nullptr;
    };
    if (CIntCounterComponent* thousands = findCounter(0))
        thousands->SetValue(ctx, count / 1000, &sender);
    if (CIntCounterComponent* rest = findCounter(1))
        rest->SetValue(ctx, count % 1000, &sender);
    if (CIntCounterComponent* missing = findCounter(2))
        missing->SetValue(ctx, mRangeEnd - count, &sender);
    if (SliderBar* slider = (SliderBar*)FindTypedEntityOnce(world, mCountSlider, kTypeSliderBar))
        slider->SetQuietly((f32)(count - mRangeBegin), (f32)(mRangeEnd - mRangeBegin));
}

// 0x710133F1B0
void CHintSystem::Tick(StateContext* ctx, f32 dt) {
    if (mFileState == kFileBusy)
        UpdateFile(ctx, dt);
    if (mSavePending) {
        const SaveRequestState* save = GetSaveRequestState(ctx);
        if (!save->mRequest) {
            SendStateInline(ctx, save->mFailed ? gHintIds.mStateSaveFailed : gHintIds.mStateSaved);
            mSavePending = false;
            UpdateTicker();
        }
    }
    if (mAnnouncementTime > 0.0f) {
        f32 left = mAnnouncementTime - dt;
        mAnnouncementTime = left >= 0.0f ? left : 0.0f;
        if (mAnnouncementTime == 0.0f) {
            SendStateInline(ctx, gHintIds.mStateTimerElapsed);
            UpdateTicker();
        }
    }
    if (mCounting)
        Count(ctx, dt);
    if (mRefreshAlways && mTab != (u32)-1)
        SelectTab(ctx, mTab, false, -1);
}

// 0x710133EAD4
void CHintSystem::Shutdown() {  // hot
    mTicker.Remove();
    mMessageListener.Reset();
    if (SaveFileTask* file = mFile.mObject) {
        mFile.mObject = nullptr;  // warm 100
        file->Delete();           // warm 100
    }
}

// it ticks only while there is something to wait for
// 0x71009243F8
[[gnu::noinline]] void CHintSystem::UpdateTicker() {  // hot
    bool active = false;
    if (mSavePending || mAnnouncementTime > 0.0f || mRefreshAlways || mCounting || mFileState == kFileBusy)
        active = IsActive();  // cold
    if (!mTicker.mSignal)
        return;  // cold
    mTicker.mSignal->SetActive(&mTicker, active);
}

// --- the save file

// 0x710133EB48
void CHintSystem::ReloadFile() {  // hot
    if (mFile.mObject) {
        mFile.Reset();
        mFileState = kFileIdle;  // cold
    }
    if (!mFile.mObject)
        mFileState = kFileBusy;
    UpdateTicker();
}

// 0x710133EB9C
void CHintSystem::SaveFile(StateContext* ctx) {
    if (mFileState == kFileReady && mFile.mObject->SaveIfChanged(GetState(ctx))) {
        SendState(gHintIds.mStateSaving, ctx);
        mFileState = kFileBusy;
    } else {
        SendState(gHintIds.mStateNotSaving, ctx);
    }
}

// 0x7100B34188
void CHintSystem::UpdateFile(StateContext* ctx, f32 dt) {
    if (mFileState != kFileBusy)
        return;
    bool created = false;
    bool saved = false;
    if (!mFile.mObject) {
        mFile.Set(new ("NA(0)", nullptr) SaveFileTask);  // cold
    } else if (!mFile.mObject->IsDone()) {
        created = mFile.mObject->IsResetting() || mFile.mObject->IsCreating();
        saved = mFile.mObject->IsSaving();
        mFile.mObject->Update(GetState(ctx), dt);
    }
    if (mFile.mObject->HasLoadFailed()) {
        SendState(gHintIds.mStateFileLoadFailed, ctx);  // cold
        mFileState = kFileLoadFailed;                   // cold
        return;                                         // cold
    }
    if (mFile.mObject->IsDone()) {
        if (created)                                       // cold
            SendState(gHintIds.mStateFileCreated, ctx);   // cold
        else if (saved)                                    // cold
            SendState(gHintIds.mStateFileSaved, ctx);     // cold
        else
            SendState(gHintIds.mStateFileLoaded, ctx);    // cold
        mFileState = kFileReady;                           // cold
    }
}

// 0x710092439C
void CHintSystem::SaveCheckpoint(StateContext* ctx) {
    if (!GetState(ctx)->mSession->mPlayer)
        return;
    ((CWorld*)ctx)->RequestSave(0, &kNoSaveLocation);
    mSavePending = true;
    UpdateTicker();
}

// 0x7100B42790
void CHintSystem::FinishGame(StateContext* ctx) {  // hot
    mFile.Reset();
    GameState* state = GetState(ctx);
    if (!state->mMapDirectory)
        return;
    state->mMapDirectory->mGameFinished = true;
    if (state->mRooms)
        SetStoredRoom(state, state->mRooms->mStartRoom);
    MarkFinished(state, &state->mDifficulty);
    ((CWorld*)ctx)->RequestSave(CWorld::kSaveKeepRoom, &kNoSaveLocation);
    mSavePending = true;
    UpdateTicker();
}

// 0x7100D1E254
void CHintSystem::ReportSaveSkipped(StateContext* ctx) {
    bool skipped = GetState(ctx)->mSaveSkipped;
    SenderInfo sender;
    FillSender(sender);
    FilteredConnectionQuery query;
    FilteredConnectionIter it = BeginConnectionsOf(this, gHintIds.mStateSaveSkipped, kFilterBool, &query);
    Connection* end = query.mList->End();
    for (; it.mConnection != end; it.Next()) {
        if (((MessageValue*)it.mConnection->filter)->b == skipped)
            FirePlainTo(ctx, it.mConnection, &sender);
    }
}

// --- the map menu

// 0x71008F96B4
void CHintSystem::UpdateSliders(StateContext* ctx) {
    EntityWorld* world = (EntityWorld*)ctx;
    SliderBar* base = (SliderBar*)FindTypedEntityOnce(world, mBaseSlider, kTypeSliderBar);
    SliderBar* extra = (SliderBar*)FindTypedEntityOnce(world, mExtraSlider, kTypeSliderBar);
    if (!base || !extra)
        return;
    GameState* state = GetState(ctx);
    f32 baseSize = (f32)(s32)state->mItemCounts->Get(mProps->mSliderBaseItem);
    GameVariableTable* variables = GetVariablesOf(state);
    f32 extraSize = GetVariableMaximum(variables, mProps->mProgressVariable) - baseSize;
    if (!(extraSize > 0.0f))
        return;
    f32 value = GetVariableValue(variables, mProps->mProgressVariable);
    SetSliderValue(base, ctx, true, 0.0f, baseSize, baseSize);
    f32 baseValue = 0.0f - value >= 0.0f ? 0.0f : value;
    baseValue = baseValue - baseSize >= 0.0f ? baseSize : baseValue;
    SetSliderTarget(base, baseValue, baseSize, baseSize);
    SetSliderValue(extra, ctx, true, 0.0f, extraSize, extraSize);
    SetSliderTarget(extra, value - baseSize, extraSize, extraSize);
}

// 0x710133EE20
void CHintSystem::ReportRandomEntry(StateContext* ctx, Message* msg) {
    MapDirectory* directory = GetState(ctx)->mMapDirectory;
    if (!directory)
        return;
    u32 random;
    SeedRandom(&random, NextRandom(mEntity->calls));
    s32 entry = directory->DrawNumber(&random, mProps->mMaxEntries);
    if (HasConnection(gHintIds.mStateRandomEntry)) {
        s32 max = mProps->mMaxEntries;
        entry = entry < max ? entry : max;
        ValueArgs args(NewIntValue(entry < 0 ? 0 : entry));
        SendStateWithArgs(this, gHintIds.mStateRandomEntry, ctx, &msg->sender, &args.mArgs);
    }
}

// --- the announcements

// First the headline for a new map entry (or, without one, a general text), then the details on another channel.
// 0x710018F608
void CHintSystem::AnnounceNext(StateContext* ctx) {
    GameState* state = GetState(ctx);
    MapDirectory* directory = state->mMapDirectory;
    if (!directory)
        return;
    GameVariableTable* variables = GetVariablesOf(state);
    s32 stage = (s32)__builtin_floorf(GetVariableValue(variables, mProps->mStageVariable) + 0.5f);
    if (stage == kHintStageOff)
        return;

    struct Entries : MapDirectory::EntryList {
        Entries() {
            mCount = 0;
            mCapacity = 0;
            mData = nullptr;
        }
        ~Entries() { Free(mData); }
    } entries;
    directory->ListEntries(MapEntryStates::kNew, &entries);
    if (entries.mCount == 0)
        directory->ListEntries(MapEntryStates::kRepeat, &entries);
    EnumRef place = kNoRef;
    MapEntry* entry = nullptr;
    for (EnumRef *it = entries.mData, *end = it + entries.mCount; it != end; it++) {
        MapEntry* found = directory->FindEntry(*it);
        if (found && found->mAnnounce) {
            place = *it;
            entry = found;
            break;
        }
    }
    bool general = stage == kHintStageGeneral || !entry;

    HudMessage message(HudMessage::kShow);
    message.mChannel = HudMessage::kChannelAnnouncement;
    message.mUnkA9 = true;
    if (general) {
        message.mDuration = mProps->mGeneralDuration;
        message.mText = mProps->mGeneralText;
        message.mSource = mProps->mGeneralSource;
    } else {
        message.mDuration = entry->mDuration;
        message.mText = mProps->mAnnouncementText;
        message.mSource = mProps->mAnnouncementSource;
    }
    PostHudMessage(ctx, &message);

    message.mChannel = HudMessage::kChannelDetails;
    if (general) {
        message.mText = mProps->mGeneralFollowUpText;
        message.mSound = mProps->mGeneralFollowUpSound;
    } else {
        message.mUnkA8 = entry->mUnk65;
        if (!entry->mUnk65)
            message.mText = entry->mText;
        message.mSound = entry->mSound;
        if (entry->mTargets[0] || entry->mTargets[1] || entry->mTargets[2] || entry->mTargets[3] || entry->mUnk80) {
            if (s32* entryState = directory->mStates.Find(place))
                *entryState = MapEntryStates::kSeen;
        }
    }
    PostHudMessage(ctx, &message);
    mAnnouncementTime = message.mDuration;
    UpdateTicker();
}

// 0x7100D1E18C
void CHintSystem::MarkSeen(StateContext* ctx, MessageValue* payload) {
    MapDirectory* directory = GetState(ctx)->mMapDirectory;
    if (!directory)
        return;
    const EnumRef& place = *(const EnumRef*)&payload->u;
    MapEntry* entry = directory->FindEntry(place);
    if (!entry || !entry->mCanBeSeen)
        return;
    if (s32* state = directory->mStates.Find(place))
        *state = MapEntryStates::kSeen;
}

// 0x7100D1E1F4
void CHintSystem::MarkRepeat(StateContext* ctx, MessageValue* payload) {
    MapDirectory* directory = GetState(ctx)->mMapDirectory;
    if (!directory)
        return;
    const EnumRef& place = *(const EnumRef*)&payload->u;
    if (!directory->FindEntry(place))
        return;
    if (s32* state = directory->mStates.Find(place))
        *state = MapEntryStates::kRepeat;
}

// --- the dialog

// 0x710086EA7C
void CHintSystem::ShowNextPage(StateContext* ctx) {
    if (mMessageText == (u32)-1)
        return;
    TextComponent* text = (TextComponent*)FindTypedEntityOnce((EntityWorld*)ctx, mMessageText, kTypeText);
    TextPages pages;
    if (text && GetTextPages(text, &pages) && pages.mCurrent < pages.mCount - 1)
        SetTextPage(text, pages.mCurrent + 1);
}

// --- the game

// 0x7100B1FACC
void CHintSystem::ReportPlayerTier(StateContext* ctx) {
    PlayerState* player = GetState(ctx)->mSession->mPlayer;
    if (!player)
        return;
    s32 tier = GetPlayerTier(player);
    SenderInfo sender;
    FillSender(sender);
    FilteredConnectionQuery query;
    FilteredConnectionIter it = BeginConnectionsOf(this, gHintIds.mStatePlayerTier, kFilterInt, &query);
    Connection* end = query.mList->End();
    for (; it.mConnection != end; it.Next()) {
        if (((MessageValue*)it.mConnection->filter)->i == tier)
            FirePlainTo(ctx, it.mConnection, &sender);
    }
}

// 0x710133EFDC
void CHintSystem::ReportPlayTime(StateContext* ctx, Message* msg) {
    if (!HasConnection(gHintIds.mStatePlayTime))
        return;
    ValueArgs args(NewFloatValue((f32)GetPlayTime(GetState(ctx))));
    SendStateWithArgs(this, gHintIds.mStatePlayTime, ctx, &msg->sender, &args.mArgs);
}

// One variable to its maximum, the other one to its highest possible maximum.
// 0x710133EC14
void CHintSystem::RefillVariables(StateContext* ctx) {
    GameVariableTable* variables = GetVariables(GetState(ctx));
    const GameVariableRef& refill = mProps->mRefillVariable;
    variables->SetValue(refill, variables->GetMaximum(refill));
    if (!mProps->mUnlockedVariable.IsNone()) {
        s32 highest = variables->GetHighestMaximum(mProps->mUnlockedVariable);
        variables->SetMaximum(mProps->mUnlockedVariable, highest);
        variables->SetValue(mProps->mUnlockedVariable, highest);
    }
    if (MapDirectory* directory = GetState(ctx)->mMapDirectory)
        directory->StampRefill();
}

// 0x710133ECE4
void CHintSystem::PostEvent17(StateContext* ctx) {
    HudMessage message(HudMessage::kEvent17);
    message.mEvent = mProps->mEvent17;
    PostHudMessage(ctx, &message);
    if (MapDirectory* directory = GetState(ctx)->mMapDirectory)
        directory->StampEvent17();
}
