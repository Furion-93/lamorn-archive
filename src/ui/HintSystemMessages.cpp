// build-flags: -fno-builtin-memcpy
// CHintSystem::HandleMessage: see include/ui/HintSystemComponent.h.
#include "ui/HintSystemComponent.h"
#include "game/EntityWorld.h"
#include "ui/FilteredConnections.h"
#include "ui/ListControllerComponent.h"
#include "util/Heap.h"

// fires the connections of `state` that are filtered by an index or by a bool
void SendStateForIndex(CEntityComponent* self, StateContext* ctx, u32 state, u32 index, ConnectionArgs* args,
                       SenderInfo* sender) __asm__("Fn_7100D1E4CC");  // 0x7100D1E4CC
void SendStateForBool(CEntityComponent* self, StateContext* ctx, u32 state, const bool* value, ConnectionArgs* args,
                      SenderInfo* sender) __asm__("_Z9GetBDFD08P9ObjBDFD08mmPhmmmmffffffff");  // 0x7100BDFD08

extern u8 vt_BoolValue[] __asm__("g_71017DE650");
extern u8 vt_BoolValueBlock[] __asm__("g_71017C3D70");

extern const u32 kNoState __asm__("g_7101AA7684");  // 0x7101AA7684, 0
extern const u32 kNoPlace __asm__("g_71013CB294");  // 0x71013CB294, EnumRef::kNone

// the parts of a Text component that are inlined here
struct TextArgument {
    u8 _00[0x28];
    StringBuffer* mBuffer;  // 0x28
    u8 _30[8];
    u8 mIsText;             // 0x38, mBuffer is used
    u8 _39[7];
};
SIZE_ASSERT(TextArgument, 0x40);
struct TextArguments {
    TextArguments() : mCount(0) {}
    [[gnu::always_inline]] ~TextArguments() {
        for (s64 i = 0; i < mCount; i++) {
            TextArgument& arg = mItems[i];
            if (arg.mIsText && arg.mBuffer && __atomic_sub_fetch(&arg.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)
                HeapFree(arg.mBuffer);
        }
    }

    s32 mCount;  // 0x00
    union {
        TextArgument mItems[6];  // 0x08
    };
};
struct TextLayout {
    u8 _000[0x9A];
    u16 mDirty;   // 0x9A
    u8 _09C[0x160 - 0x9C];
    u32 mPage;      // 0x160
    u32 mNumPages;  // 0x164
};
struct TextComponent : CEntityComponent {
    u8 _028[0xC0 - 0x28];
    TextLayout** mLayout;  // 0x0C0
    u8 _0C8[0x2FB - 0xC8];
    u8 mRevealFlags;       // 0x2FB, 8: the text appears letter by letter
    u8 _2FC[0x338 - 0x2FC];
    u64 mRevealed;         // 0x338
    bool mRevealDone;      // 0x340

    // SetTextPage (0x710086EB5C), inline
    [[gnu::always_inline]] void SetPage(u32 page);
};
void SetText(TextComponent* text, StateContext* ctx, const String* key, TextArguments* args)
    __asm__("Fn_710018AE34");  // 0x710018AE34
void UpdateReveal(TextComponent* text, bool active) __asm__("_Z18NotifyActive18B3F4P11Owner18B3F4b");  // 0x710018B3F4

inline void TextComponent::SetPage(u32 page) {
    TextLayout* layout;
    if (!mLayout || !(layout = *mLayout))
        return;
    if (page < layout->mNumPages && layout->mPage != page) {
        layout->mDirty |= 0x100;
        layout->mPage = page;
    }
    if (mRevealFlags & 8) {
        mRevealDone = false;
        mRevealed = 0;
        UpdateReveal(this, (mFlags & 0xF8) == 0xD8);
    }
}

static constexpr u32 kTypeText = 0x38ACAAF1;

// PostHudMessage, inline
[[gnu::always_inline]] static inline void PostHudMessageInline(StateContext* ctx, HudMessage* message) {
    for (HudMessageListener* l = ((HintContext*)ctx)->mScene->mListeners; l;) {
        HudMessageListener* next = l->mNext;
        (l->mTarget->*l->mFunction)(ctx, message);
        l = next;
    }
    ((HudMessageQueue*)GetState(ctx)->mSession->mMessages)->Push(ctx, message);
}

// the enabled flag (and, when the component is the entity itself, the active one) on or off
[[gnu::always_inline]] inline void CHintSystem::HandleActivateSelf(StateContext* ctx, Message* msg, bool active) {
    bool before = IsActive();
    u8 bits = (void*)mEntity == this ? 0x18 : 0x08;
    mFlags = active ? mFlags | bits : mFlags & ~bits;
    if (before != IsActive())
        CallOnStateChange(ctx, msg);
}

// selects the place on the map where the player is (or the one it belongs to) and its tab
[[gnu::always_inline]] inline void CHintSystem::SelectPlayerPlace(StateContext* ctx) {
    GameState* state = GetState(ctx);
    PlayerState* player = state->mSession->mPlayer;
    if (!player)
        return;
    MapDirectory* directory = state->mMapDirectory;
    if (!directory)
        return;
    CListController* tabs = (CListController*)FindTypedEntityOnce((EntityWorld*)ctx, mTabList, kTypeListController);
    if (!tabs)
        return;
    const MapPosition* found = directory->FindPlace(player->mPlace);
    if (!found)
        return;
    MapItem* items = directory->mTabs[(s32)found->mTab].mItems;
    if (!items)
        return;
    const MapItem* item = &items[found->mItem];
    const EnumRef& place = item->mParent.mId == kNoPlace ? item->mPlace : item->mParent;
    const MapPosition* position = directory->FindPlace(place.mId);
    if (!position)
        return;
    const HandleArray* tabItems = &tabs->mSlots;
    u32 tab = position->mTab;
    if (tab < (u32)MapDirectory::kNumTabs && tabItems->mCount == MapDirectory::kNumTabs) {
        for (s64 i = 0; i < tabItems->mCount; i++) {
            bool known = directory->IsTabKnown(i);
            u32 selected = tab == (u64)i ? CMenuItem::kFocused : CMenuItem::kNormal;
            SetItemState(ctx, tabItems->mData[i], mId, known ? selected : (u32)CMenuItem::kDisabled, 0.0f);
        }
        tab = position->mTab;
    }
    SelectTab(ctx, tab, false, position->mItem);
    SendStateInline(ctx, gHintIds.mStatePlaceSelected);
}

[[gnu::always_inline]] inline void CHintSystem::ReportTabs(StateContext* ctx) {
    MapDirectory* directory = GetState(ctx)->mMapDirectory;
    if (!directory)
        return;
    SenderInfo sender;
    FillSender(sender);
    for (s32 tab = 0; tab != MapDirectory::kNumTabs; tab++) {
        bool known = directory->IsTabKnown(tab);
        u32 state = gHintIds.mStateTabKnown;
        MessageValueBlock* block = (MessageValueBlock*)operator new(sizeof(MessageValueBlock), "NA(0)", nullptr);
        block->value.b = known;
        block->refCount = 1;
        block->vtable = vt_BoolValueBlock;
        block->value.vtable = vt_BoolValue;
        ValueArgs args(block);
        SendStateForIndex(this, ctx, state, tab, &args.mArgs, &sender);
    }
}

[[gnu::always_inline]] inline void CHintSystem::DismissAnnouncement(StateContext* ctx) {
    if (!(mAnnouncementTime > 0.0f))
        return;
    HudMessage message(HudMessage::kDismiss);
    message.mChannel = HudMessage::kChannelAnnouncement;
    PostHudMessageInline(ctx, &message);
    message.mChannel = HudMessage::kChannelDetails;
    PostHudMessageInline(ctx, &message);
    mAnnouncementTime = 0.0f;
    UpdateTicker();
}

// the connections of `state` whose filter value matches; without a state all with a filter of that type
template <typename Match>
[[gnu::always_inline]] inline void CHintSystem::FireMatching(StateContext* ctx, u32 state, u32 filterType,
                                                             SenderInfo* sender, Match match) {
    ComponentDef* def = mDef;
    auto find = [&](Connection* conn, Connection* end, bool any) {
        for (; conn != end; conn++) {
            if (any) {
                EntityBase* filter = (EntityBase*)conn->filter;
                if (filter && filter->GetTypeId() == filterType)
                    break;
            } else if (conn->state == state) {
                break;
            }
        }
        return conn;
    };
    Connection* conn = find(def->connections, def->connections + def->numConnections, state == 0);
    Connection* last = def->connections + def->numConnections;
    while (conn != last) {
        if (match((MessageValue*)conn->filter)) {
            ConnectionArgs args;
            FireConnection(this, ctx, conn, &args, sender);
        }
        conn = find(conn + 1, def->connections + def->numConnections, state == kNoState);
    }
}

// the next text of the queue into the linked Text
[[gnu::always_inline]] inline void CHintSystem::ShowNextText(StateContext* ctx) {
    if (mTexts.mCount == 0) {
        SendStateInline(ctx, gHintIds.mStateMessageQueueEmpty);
        return;
    }
    const QueuedText& front = *mTexts.Front();
    QueuedText next;
    next.mChannel = front.mChannel;
    QueuedText::CopyText(next.mText, front.mText);
    next.mTarget = front.mTarget;
    if (next.mChannel - HudMessage::kChannelDialogFirst < HudMessage::kNumDialogChannels) {
        TextComponent* text = (TextComponent*)FindTypedEntityOnce((EntityWorld*)ctx, mMessageText, kTypeText);
        if (text) {
            {
                TextArguments args;
                SetText(text, ctx, &next.mText, &args);
            }
            text->SetPage(0);
        }
        SenderInfo sender;
        FillSender(sender);
        FireMatching(ctx, gHintIds.mStateMessageShown, kFilterMessageKind, &sender,
                     [&](MessageValue* filter) { return filter->u == next.mChannel; });
        FireMatching(ctx, gHintIds.mStateMessageTarget, kFilterReference, &sender,
                     [&](MessageValue* filter) { return filter->u == next.mTarget.mId; });
    }
    mTexts.Erase(&mTexts, 0);
}

// `state` with the seconds, on behalf of the sender of `msg`
[[gnu::always_inline]] inline void CHintSystem::FireSeconds(StateContext* ctx, u32 state, f32 seconds, Message* msg) {
    ValueArgs args(NewFloatValue(seconds));
    Fire(ctx, state, &args.mArgs, &msg->sender);
}

// how long until the variables can be refilled again
[[gnu::always_inline]] inline void CHintSystem::ReportRefillWait(StateContext* ctx, Message* msg) {
    u32 hours = mProps->mRefillWaitHours;
    MapDirectory* directory = GetState(ctx)->mMapDirectory;
    f32 seconds = directory ? (f32)directory->GetRefillWait(hours) : (f32)(s32)hours * 3600.0f;
    if (HasConnection(gHintIds.mStateRefillWait))
        FireSeconds(ctx, gHintIds.mStateRefillWait, seconds, msg);
    bool ready = seconds == 0.0f;
    SenderInfo sender;
    FillSender(sender);
    u32 state = gHintIds.mStateRefillReady;
    ConnectionArgs args;
    SendStateForBool(this, ctx, state, &ready, &args, &sender);
}

// how long until event 17 is possible again; when it is, whether the player is in the right world for it
[[gnu::always_inline]] inline void CHintSystem::ReportEvent17Wait(StateContext* ctx, Message* msg) {
    u32 hours = mProps->mEvent17WaitHours;
    MapDirectory* directory = GetState(ctx)->mMapDirectory;
    f32 seconds = directory ? (f32)directory->GetEvent17Wait(hours) : (f32)(u8)hours * 3600.0f;
    if (HasConnection(gHintIds.mStateEvent17Wait))
        FireSeconds(ctx, gHintIds.mStateEvent17Wait, seconds, msg);
    const u32* state = &gHintIds.mStateEvent17Waiting;
    if (seconds == 0.0f) {
        state = &gHintIds.mStateNotInOverworld;
        GameState* game = GetState(ctx);
        if (PlayerState* player = game->mSession->mPlayer) {
            const RoomEntry* world = game->mRooms->FindWorld(player->mRoom);
            const u64* room = world ? world->mId : kNoRoom;
            if (room[0] == mProps->mOverworldRoom[0] && room[1] == mProps->mOverworldRoom[1])
                state = &gHintIds.mStateInOverworld;
        }
    }
    SendStateInline(ctx, *state);
}

// 0x710133CE94
void CHintSystem::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case 'XDEL':
        Shutdown();
        break;
    case 'ACTV':
    case 'ICTV':
        CallOnStateChange(ctx, msg);
        break;
    case 'ACMP':
        HandleActivateSelf(ctx, msg, true);
        break;
    case 'ICMP':
        HandleActivateSelf(ctx, msg, false);
        break;

    case kMsgSelectTab:
        SelectTab(ctx, msg->value->u, false, -1);
        break;
    case kMsgRefreshTab:
        if (mTab != (u32)-1)
            SelectTab(ctx, mTab, true, -1);
        break;
    case kMsgSelectPlayerPlace:
        SelectPlayerPlace(ctx);
        break;
    case kMsgReportTabs:
        ReportTabs(ctx);
        break;
    case kMsgSetRange: {
        const s32* range = &msg->value->i;
        mRangeBegin = range[0];
        mRangeEnd = range[1];
        break;
    }
    case kMsgUpdateSliders:
        UpdateSliders(ctx);
        break;
    case kMsgRestartCounting:
        mCountSpeed = 0.0f;
        mCounting = true;
        UpdateTicker();
        break;
    case kMsgStartCounting:
        mCounting = true;
        UpdateTicker();
        break;
    case kMsgSetRefreshAlways:
        mRefreshAlways = msg->value->b;
        UpdateTicker();
        break;
    case kMsgReportRandomEntry:
        ReportRandomEntry(ctx, msg);
        break;

    case kMsgAnnounceNext:
        AnnounceNext(ctx);
        break;
    case kMsgDismissAnnouncement:
        DismissAnnouncement(ctx);
        break;
    case kMsgMarkSeen:
        MarkSeen(ctx, msg->value);
        break;
    case kMsgMarkRepeat:
        MarkRepeat(ctx, msg->value);
        break;
    case kMsgResetEntry:
        if (MapDirectory* directory = GetState(ctx)->mMapDirectory) {
            const EnumRef& place = *(const EnumRef*)&msg->value->u;
            if (directory->mEntries.FindInline(place.mId)) {
                if (s32* state = directory->mStates.Find(place))
                    *state = MapEntryStates::kReset;
            }
        }
        break;

    case kMsgShowNextText:
        ShowNextText(ctx);
        break;
    case kMsgShowNextPage:
        ShowNextPage(ctx);
        break;

    case kMsgLoadFile:
        if (!mFile.mObject || mFileState < 0)
            mFileState = kFileBusy;
        UpdateTicker();
        break;
    case kMsgReloadFile:
        ReloadFile();
        break;
    case kMsgResetFile:
        if (mFileState == kFileLoadFailed) {
            SaveFileTask* file = mFile.mObject;
            ResetSaveFile(file->mFile);
            file->mState = SaveFileTask::kResetting;
            mFileState = kFileBusy;
        }
        break;
    case kMsgSaveFile:
        SaveFile(ctx);
        break;
    case kMsgSaveCheckpoint:
        SaveCheckpoint(ctx);
        break;
    case kMsgSaveKeepRoom:
        ((CWorld*)ctx)->RequestSave(CWorld::kSaveKeepRoom, &kNoSaveLocation);
        mSavePending = true;
        UpdateTicker();
        break;
    case kMsgFinishGame:
        FinishGame(ctx);
        break;
    case kMsgReportSaveSkipped:
        ReportSaveSkipped(ctx);
        break;

    case kMsgReportPlayerTier:
        ReportPlayerTier(ctx);
        break;
    case kMsgReportPlayTime:
        ReportPlayTime(ctx, msg);
        break;
    case kMsgRefillVariables:
        RefillVariables(ctx);
        break;
    case kMsgReportRefillWait:
        ReportRefillWait(ctx, msg);
        break;
    case kMsgPostEvent17:
        PostEvent17(ctx);
        break;
    case kMsgReportEvent17Wait:
        ReportEvent17Wait(ctx, msg);
        break;
    case kMsgPauseMenuOpened:
        GetState(ctx)->mSession->mPauseMenu =
            msg->value->b ? GameSession::kPauseMenuCovers : GameSession::kPauseMenuOpen;
        break;
    case kMsgPauseMenuClosed:
        GetState(ctx)->mSession->mPauseMenu = GameSession::kPauseMenuClosed;
        break;
    case kMsgSession2:
        GetState(ctx)->mSession->mUnk4F8 = 2;
        break;
    case kMsgSession3:
        GetState(ctx)->mSession->mUnk4F8 = 3;
        break;
    case kMsgSession4:
        GetState(ctx)->mSession->mUnk4F8 = 4;
        break;
    case kMsgSession5:
        GetState(ctx)->mSession->mUnk4F8 = 5;
        break;
    }
}
