#pragma once
// The directory of the places on the map: the tabs of the map menu with their items and, for the hint system, the
// entries it can announce. It is part of the game state. The class behind it has no known name; names are guesses.
#include "game/GameVariables.h"
#include "util/Guid.h"
#include "util/String.h"

// a reference to an entry of any enum asset has the same form as the one to a game variable
typedef GameVariableRef EnumRef;

// the key with that id in a sorted list, null when it is missing
template <typename Key>
[[gnu::always_inline]] inline Key* FindSortedKey(Key* keys, s32 count, u32 id) {
    Key* end = keys + count;
    Key* first = keys;
    s64 len = end - keys;
    while (len > 0) {
        s64 half = (u64)len >> 1;
        Key* mid = first + half;
        if (mid->mId < id) {
            first = mid + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    return first == end || id < first->mId ? nullptr : first;
}

// the same, in the form that the functions have which do nothing else
template <typename Key>
[[gnu::always_inline]] inline Key* LookUpSortedKey(Key* keys, s32 count, const u32& id) {
    Key* end = keys + count;
    Key* first = keys;
    if (count > 0) {
        s64 len = ((u64)end - (u64)keys) / sizeof(Key);
        do {
            s64 half = (u64)len >> 1;
            Key* mid = first + half;
            if (mid->mId < id) {
                first = ++mid;
                len -= half + 1;
            } else {
                len = half;
            }
        } while (len > 0);
    }
    return end == first || id < first->mId ? nullptr : first;
}

// something that can be announced, one for a reference of the enum 693d2add
struct MapEntry {
    String mText;       // 0x00, of the announcement
    u8 _18[0x30 - 0x18];
    u64 mTargets[4];    // 0x30, two ids; any of them set: there is something to show on the map
    Guid mSound;        // 0x50, of the announcement
    f32 mDuration;      // 0x60, seconds the announcement is shown
    bool mCanBeSeen;    // 0x64, message 03924ef1 is allowed for it
    bool mUnk65;        // 0x65, copied into the announcement, which then has no text of its own
    bool mAnnounce;     // 0x66
    u8 _67[0x80 - 0x67];
    bool mUnk80;        // 0x80, like a target
    u8 _81[0x98 - 0x81];
};
SIZE_ASSERT(MapEntry, 0x98);

struct MapEntryTable {
    s32 mCount;         // 0x00
    EnumRef* mKeys;     // 0x08, sorted
    u8 _10[8];
    MapEntry* mValues;  // 0x18, parallel to mKeys

    [[gnu::always_inline]] MapEntry* FindInline(u32 id) const {
        EnumRef* key = FindSortedKey(mKeys, mCount, id);
        return key && mValues ? &mValues[key - mKeys] : nullptr;
    }
};

struct MapEntryStates {
    // what has happened to an entry
    enum : s32 {
        kReset = -1,   // message f141b06d
        kNew = 2,      // announced first
        kSeen = 3,     // has been announced; also message 03924ef1
        kRepeat = 5,   // announced when nothing is new; message bf2f8cd0
    };

    s32 mCount;       // 0x00
    EnumRef* mKeys;   // 0x08, sorted
    u8 _10[8];
    s32* mValues;     // 0x18, parallel to mKeys

    s32* Find(const EnumRef& entry) __asm__("_ZN9Map65DE2C4FindERKj");  // 0x710065DE2C
};

// what the menu shows for a place
struct MapItem {
    // the elements of mUnk70, on the heap or in the object itself
    struct Unk70 {
        void CopyFrom(const Unk70& other) __asm__("Fn_71008DC3B4");  // 0x71008DC3B4

        void* mUnk00[4];
    };

    MapItem();
    ~MapItem() __asm__("Fn_7100AED024");  // 0x7100AED024

    EnumRef mPlace;   // 0x00
    EnumRef mParent;  // 0x14, the place it belongs to, may be none
    String mTexts[3];  // 0x28
    Unk70 mUnk70;     // 0x70
    u8 mUnk90[0x30];  // 0x90
    f32 mUnkC0;       // 0xC0
    u32 mUnkC4;       // 0xC4
    bool mIsListed;   // 0xC8, the scan visor takes it as something known
};
SIZE_ASSERT(MapItem, 0xD0);
OFFSET_ASSERT(MapItem, mIsListed, 0xC8);

extern const char kInvalidText[] __asm__("g_71013AB410");  // 0x71013AB410, "<INVALID>"
extern const EnumRef kEmptyPlace __asm__("g_71013CB294");  // 0x71013CB294, the empty reference

[[gnu::always_inline]] inline MapItem::MapItem() {
    mPlace = kEmptyPlace;
    mParent = kEmptyPlace;
    for (String& text : mTexts) {
        text.mData = kInvalidText;
        text.mBuffer = nullptr;
        text.mLength = 9;
    }
    __builtin_memset(&mUnk70, 0, sizeof(mUnk70) + sizeof(mUnk90));
    mUnkC0 = 1.0f;
    mUnkC4 = 0xFFFFFFFF;
    mIsListed = false;
}

struct MapTab {
    s32 mNumItems;    // 0x00
    MapItem* mItems;  // 0x08
};

// where a place is in the menu
struct MapPosition {
    u32 mTab;   // 0x00
    s32 mItem;  // 0x04
};

// how much of a place is known, from 0 to 1. For what can be scanned it is how far that has got, see
// world/PickTarget11FF9B0.cpp.
struct MapKnowledge {
    f32 mAmount;
    u32 _04;
};

struct MapDirectory {
    static constexpr s32 kNumTabs = 10;

    MapEntry* FindEntry(const EnumRef& entry) __asm__("_ZN11Owner7C20804FindEPKj");  // 0x71007C2080
    // a value of MapEntryStates, kReset for an entry that is not in the table
    s32 GetState(const EnumRef& entry) __asm__("_ZN11Owner47D3384FindEPKj");  // 0x710047D338
    // the references of all entries in that state; free `out->mData` afterwards
    struct EntryList {
        s32 mCount;
        s32 mCapacity;
        EnumRef* mData;
    };
    void ListEntries(u32 state, EntryList* out) __asm__("Fn_710018F934");  // 0x710018F934
    // whether an item of the tab is known completely
    bool IsTabKnown(s32 tab) __asm__("_Z20HasFullWeight11FE4FCP10Obj11FE4FCi");  // 0x71011FE4FC
    // seconds from now to the first second of the day after ..., 0 when it is over. The hours are not used.
    s32 GetRefillWait(u32 hours) __asm__("_Z11Init11FE650P10Obj11FE650");  // 0x71011FE650, the last refill
    s32 GetEvent17Wait(u32 hours) __asm__("_Z11Init11FE73CP10Obj11FE73C");  // 0x71011FE73C, the last event 17
    void StampRefill() __asm__("_Z15StampNow11FE61CPv");                    // 0x71011FE61C
    void StampEvent17() __asm__("_Z15StampNow11FE708Pv");                   // 0x71011FE708
    // the next one of the numbers 0 to count - 1; they come in random order, each once a round
    s32 DrawNumber(u32* randomSeed, s32 count) __asm__("Fn_71011FE7F4");    // 0x71011FE7F4

    [[gnu::always_inline]] const MapPosition* FindPlace(u32 id) const {
        EnumRef* key = FindSortedKey(mPlaces, mNumPlaces, id);
        return key && mPositions ? &mPositions[key - mPlaces] : nullptr;
    }

    [[gnu::always_inline]] bool IsKnown(const EnumRef& place) const {
        EnumRef* key = FindSortedKey(mKnownPlaces, mNumKnown, place.mId);
        return key && mKnowledge && mKnowledge[key - mKnownPlaces].mAmount == 1.0f;
    }

    // `missing` for a place that is not in the table
    [[gnu::always_inline]] f32 GetKnowledge(const EnumRef& place, f32 missing) const {
        EnumRef* key = FindSortedKey(mKnownPlaces, mNumKnown, place.mId);
        return key && mKnowledge ? mKnowledge[key - mKnownPlaces].mAmount : missing;
    }

    u8 _0000[8];
    bool mGameFinished;          // 0x08
    u8 _0009[0x70 - 0x09];
    s32 mNumPlaces;              // 0x70
    EnumRef* mPlaces;            // 0x78, sorted
    u8 _0080[8];
    MapPosition* mPositions;     // 0x88, parallel to mPlaces
    u8 _0090[8];
    MapTab mTabs[11];            // 0x98
    s32 mNumKnown;               // 0x148
    EnumRef* mKnownPlaces;       // 0x150, sorted
    u8 _0158[8];
    MapKnowledge* mKnowledge;    // 0x160, parallel to mKnownPlaces
    u8 _0168[0xA200 - 0x168];
    MapEntryTable mEntries;      // 0xA200
    u8 _A220[8];
    MapEntryStates mStates;      // 0xA228
    u8 _A248[0xA264 - 0xA248];
    u8 mLastRefill[0xC];         // 0xA264, date and time
    u8 mLastEvent17[0xC];        // 0xA270, date and time
};
OFFSET_ASSERT(MapDirectory, mPositions, 0x88);
OFFSET_ASSERT(MapDirectory, mTabs, 0x98);
OFFSET_ASSERT(MapDirectory, mKnowledge, 0x160);
OFFSET_ASSERT(MapDirectory, mEntries, 0xA200);
OFFSET_ASSERT(MapDirectory, mStates, 0xA228);
OFFSET_ASSERT(MapDirectory, mLastEvent17, 0xA270);

// numbers of collected things, one for a reference of the enum 94e8432c
struct ItemCounts {
    struct Count {
        s32 mCount;
        u32 _04;
    };
    // what is chosen for some enum values, for example the look of a character (a guess)
    struct Choice {
        EnumRef mValue;  // 0x00
        u8 _14[0x14];
    };
    // functions that want to know about a change
    struct Listener {
        struct Target;
        u8 _00[0x10];
        Listener* mNext;                                             // 0x10
        Target* mTarget;                                             // 0x18
        void (Target::*mFunction)(const EnumRef* item, s32 count);  // 0x20
    };

    u32 Get(const EnumRef& item) const __asm__("_ZN11Table68211C4FindEPKj");  // 0x710068211C, 0 when it is missing
    // 0x7100A16B14, the empty choice when there is none
    const Choice* GetChoice(const EnumRef& key) const __asm__("_ZNK17SortedTableA16B144FindEPKj");

    // null when it is missing
    [[gnu::always_inline]] Count* Find(const EnumRef& item) const {
        EnumRef* key = FindSortedKey(mItems, mNumItems, item.mId);
        return key && mCounts ? &mCounts[key - mItems] : nullptr;
    }
    [[gnu::always_inline]] s32 GetInline(const EnumRef& item) const {
        Count* found = Find(item);
        return found ? found->mCount : 0;
    }
    [[gnu::always_inline]] void SetInline(const EnumRef& item, s32 count) {
        Count* found = Find(item);
        if (!found || found->mCount == count)
            return;
        found->mCount = count;
        for (Listener* l = mListeners; l;) {
            Listener* next = l->mNext;  // the listener may remove itself
            (l->mTarget->*l->mFunction)(&item, count);
            l = next;
        }
    }

    u8 _00[0x50];
    s32 mNumItems;         // 0x50
    EnumRef* mItems;       // 0x58, sorted
    u8 _60[8];
    Count* mCounts;        // 0x68, parallel to mItems
    // null when there is none
    [[gnu::always_inline]] const Choice* FindChoice(const EnumRef& key) const {
        EnumRef* found = FindSortedKey(mChoiceKeys, mNumChoices, key.mId);
        return found && mChoices ? &mChoices[found - mChoiceKeys] : nullptr;
    }
    u8 _70[8];
    s32 mNumChoices;       // 0x78
    EnumRef* mChoiceKeys;  // 0x80, sorted
    u8 _88[8];
    Choice* mChoices;      // 0x90, parallel to mChoiceKeys
    u8 _98[0xD0 - 0x98];
    Listener* mListeners;  // 0xD0
};
OFFSET_ASSERT(ItemCounts, mChoices, 0x90);
OFFSET_ASSERT(ItemCounts, mListeners, 0xD0);
SIZE_ASSERT(ItemCounts::Choice, 0x28);
