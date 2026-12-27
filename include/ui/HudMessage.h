#pragma once
// A message for the player, on one of several channels of the screen: a text with a sound for some seconds. There are
// three worlds that run side by side (EntityWorld +8). The components of the sender's own world that listen get a
// message at once; for the other two worlds it waits in a queue until their turn (src/world/NotifyListenersBB4A50.cpp).
// The hint system both sends and shows them. Names are guesses.
#include "game/MapDirectory.h"
#include "ui/Component.h"

struct HudMessage {
    enum Kind : u32 {
        kShow = 0,
        kDismiss = 1,
        kEvent17 = 17,  // carries only mEvent; what it does is not known
    };
    enum Channel : u32 {
        kChannelDetails = 5,       // the text that follows an announcement
        kChannelAnnouncement = 7,
        kChannelHintFirst = 11,    // 11 to 15 are shown by the subtitles linked to the hint system
        kChannelDialogFirst = 16,  // 16 to 20 wait in the hint system until its dialog is free
        kNumHintChannels = 5,
        kNumDialogChannels = 5,
    };

    explicit HudMessage(Kind kind);
    [[gnu::always_inline]] ~HudMessage() { DestroyBody(&vtable); }

    u32 mKind;             // 0x00
    u8 mRef[0x30];         // 0x04, as in SenderInfo
    bool mHasRef;          // 0x34
    const void* vtable;    // 0x38
    union {
        String mText;      // 0x40, a text key; destroyed by DestroyBody
    };
    // more strings, see TextWithStrings in src/unk/StringArrays.cpp; what they are for is not known
    void* mArena;           // 0x58
    void* mArenaData;       // 0x60
    s64 mStringCount;       // 0x68, the capacity in the upper half
    void* mStrings;         // 0x70
    Guid mSound;           // 0x78
    EnumRef mSource;       // 0x88, of the enum a6e00afa
    u32 mChannel;          // 0x9C
    u32 mUnkA0;            // 0xA0
    f32 mDuration;         // 0xA4, seconds
    bool mUnkA8;           // 0xA8, MapEntry::mUnk65
    bool mUnkA9;           // 0xA9, set by announcements
    const void* mVtableB0;  // 0xB0
    EnumRef mUnkB8;        // 0xB8
    const void* mVtableD0;  // 0xD0
    u32 mUnkD8;            // 0xD8
    const void* mVtableE0;  // 0xE0
    EnumRef mEvent;        // 0xE8, of the enum d1e5a4c5
    const void* mVtable100;  // 0x100
    f32 mUnk108;           // 0x108

private:
    static void DestroyBody(const void** body) __asm__("Fn_71000C4DC4");  // 0x71000C4DC4, from 0x38 on
};
OFFSET_ASSERT(HudMessage, mSound, 0x78);
OFFSET_ASSERT(HudMessage, mChannel, 0x9C);
OFFSET_ASSERT(HudMessage, mUnkA9, 0xA9);
OFFSET_ASSERT(HudMessage, mEvent, 0xE8);
SIZE_ASSERT(HudMessage, 0x110);

extern const EnumRef kNoRef __asm__("g_71013CB294");              // 0x71013CB294, the empty reference
extern const u8 kIdentityRef[0x30] __asm__("g_71013C0168");       // 0x71013C0168
extern const char kEmptyText[] __asm__("g_71013A57F2");           // 0x71013A57F2, ""
extern u8 vt_HudMessageText[] __asm__("g_71017DF7C8");
extern u8 vt_HudMessageB0[] __asm__("g_71017E14B8");
extern u8 vt_HudMessageD0[] __asm__("g_71017E1550");
extern u8 vt_HudMessageE0[] __asm__("g_71017DEED8");
extern u8 vt_HudMessage100[] __asm__("g_71017E05A8");             // a float value

[[gnu::always_inline]] inline HudMessage::HudMessage(Kind kind) {
    mKind = kind;
    mHasRef = true;
    memcpy(mRef, kIdentityRef, sizeof(mRef));
    vtable = vt_HudMessageText;
    mText.mData = kEmptyText;
    mText.mBuffer = nullptr;
    mText.mLength = 0;
    mArena = nullptr;
    mArenaData = nullptr;
    mStringCount = 0;
    mStrings = nullptr;
    __builtin_memset(&mSound, 0, sizeof(mSound));
    mSource = kNoRef;
    mChannel = 0;
    mUnkA0 = 0;
    mDuration = 0.0f;
    mUnkA8 = false;
    mUnkA9 = false;
    mVtableB0 = vt_HudMessageB0;
    mUnkB8 = kNoRef;
    mVtableD0 = vt_HudMessageD0;
    mUnkD8 = 0;
    mVtableE0 = vt_HudMessageE0;
    mEvent = kNoRef;
    mVtable100 = vt_HudMessage100;
    mUnk108 = 0.0f;
}

// a component's entry in the list of those that get every message
struct HudMessageListener {
    struct Target;

    virtual void V0();
    virtual void Delete();                                                // vtable +0x08
    HudMessageListener* mPrev;                                            // 0x08
    HudMessageListener* mNext;                                            // 0x10
    Target* mTarget;                                                      // 0x18
    void (Target::*mFunction)(StateContext* ctx, HudMessage* message);   // 0x20
};

// the part of the scene context they are in
struct HudMessageScene {
    u8 _00[0x90];
    HudMessageListener* mListeners;  // 0x90
};
struct HintContext {
    u8 _00[0x30];
    HudMessageScene* mScene;  // 0x30
};

// messages that wait for one world, a ring buffer
struct HudMessageRing {
    struct Iterator {
        HudMessageRing* mRing;  // 0x00
        u64 mIndex;             // 0x08, counted from the first message
    };

    // takes `count` messages out; the result points behind them
    Iterator Erase(Iterator at, u64 count) __asm__("Fn_7100082674");  // 0x7100082674

    HudMessage* mMessages;  // 0x00
    u64 mHead;              // 0x08
    u64 mTail;              // 0x10
    s32 mCapacity;          // 0x18
    s32 mCount;             // 0x1C
};
SIZE_ASSERT(HudMessageRing, 0x20);

// for all worlds; at 0x2D8 of the game's session
struct HudMessageQueue {
    // for the worlds other than the sender's
    void Push(StateContext* ctx, HudMessage* message) __asm__("Fn_7100241B50");  // 0x7100241B50
    // the next message for that world, removed from its ring
    HudMessage Pop(StateContext* ctx) __asm__("_Z9Init82584P8Obj82584Ph");  // 0x7100082584

    HudMessageRing mRings[3];  // 0x00, for the worlds 1, 3 and 2
};

// to the listeners of the own world, then into the queue for the others
void PostHudMessage(StateContext* ctx, HudMessage* message) __asm__("Fn_7100241AD0");  // 0x7100241AD0
