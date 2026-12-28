// build-flags: -fno-builtin-memcpy
// Which things to scan are around the view, for the component that shows them (a guess): asks the TargetFinder that
// it is linked to, from where the camera is. The things that are no longer found are marked as such and told. Of
// those that are, the ones of the first kinds are shown, those of the others are only kept. In the end the finder is
// asked once more, now with a score, and what it gives is sorted. Names are guesses.
// M (equiv --real --no-step-in --native 0x7100F477F8,0x710122CFE4 over tools/synth/LinkedUpdate3FFA9C.py:
// 0 different): layout and registers differ.
#include "camera/View.h"
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/PlayerAim.h"
#include "ui/LinkIterator.h"
#include "ui/ValueComponent.h"
#include "util/Heap.h"
#include "world/EntityPlace.h"

extern "C" NOCAPTURE void* memmove(void* dst, const void* src, size_t size);

extern u32 gLinkFinder __asm__("g_7101A15190");  // 0x7101A15190, the link kind

struct OwnedTargetList : ScoredTargetList {
    OwnedTargetList() {
        mCount = 0;
        mOnHeap = false;
        mInlineCount = 0;
        *(u64*)&mHeapCount = 0;  // and mHeapCapacity
        mHeap = nullptr;
        mData = mInline;
    }
    ~OwnedTargetList() { HeapFree(mHeap); }

    // what is only in one of two lists (by mTargetable); sorts both
    static void Diff(ScoredTarget* beginA, ScoredTarget* endA, ScoredTarget* beginB, ScoredTarget* endB,
                     ScoredTargetList* onlyInA, ScoredTargetList* onlyInB)
        __asm__("_Z10Init1E4A20P9Obj1E4A20mmmmm");  // 0x71001E4A20
};
void InsertTargets(ScoredTargetList* list, ScoredTarget* at, ScoredTarget* first, ScoredTarget* last)
    __asm__("Fn_710011C2FC");
void ReserveTargets(ScoredTargetList* list, s64 count) __asm__("Fn_71001E4C1C");
void AddTarget(ScoredTargetList* list, ScoredTarget* target) __asm__("Fn_7100448A58");
void SortTargets(ScoredTarget* begin, ScoredTarget* end, u64 depth, u32 unk) __asm__("_Z10Init901A00P9Obj901A00mmmf");

// listeners of the finder that answer questions, for as long as the object lives
extern u8 vt_AcceptListener[] __asm__("g_710180F6D0");  // 0x710180F6D0
extern u8 vt_ScoreListener[] __asm__("g_710180CAE8");   // 0x710180CAE8
struct ScopedListener {
    ~ScopedListener() { (*(void (**)(ValueListener*))(*(u8**)mListener + 8))(mListener); }

    ValueListener* mListener;
};

struct ScanFinder : CEntityComponent {
    // the targets of the kinds in `mask`; the last three are not known
    void FindTargets(EntityWorld* world, const u32* mask, u32 unk, ScoredTargetList* targets, u8* unk1210, u8* unk1D60,
                     void* unkNull) __asm__("fn_71004028C8");  // 0x71004028C8

    u8 _28[0x38 - 0x28];
    ValueListenerListBase mScore;   // 0x38
    ValueListenerListBase mAccept;  // 0x50
    u8 _68[0xF0 - 0x68];
    f32 mPlace[3][4];  // 0xF0, where it searches from
    bool mHasPlace;    // 0x120
    u8 _121[0x12C - 0x121];
    bool mUnk12C;  // 0x12C, set only for the search with a score
};
OFFSET_ASSERT(ScanFinder, mUnk12C, 0x12C);

struct ScanMessage {
    u16 mKind;   // 0x00
    u32 mValue;  // 0x04
};
struct Scannable : CEntityComponent {
    enum Flags : u16 {
        kUnk2 = 1 << 1,
        kIsOutOfView = 1 << 4,
    };

    // null: the entity has none; the second one asks for the type twice
    static Scannable* FindOf(EntityWorld* world, const u32* entity)
        __asm__("_Z19FindComponent368B40P11EntityWorldPKj");  // 0x7100368B40
    static Scannable* FindTwiceOf(EntityWorld* world, const u32* entity) __asm__("fn_710073E410");

    void Tell(EntityWorld* world, const ScanMessage* message) __asm__("Fn_71006C1FB0");  // 0x71006C1FB0
    void Show(EntityWorld* world, EntityInfo* viewer, u32 unk2, u32 unk) __asm__("Fn_71003FF060");

    u8 _28[0x2D8 - 0x28];
    u16 mScanFlags;  // 0x2D8
};
OFFSET_ASSERT(Scannable, mScanFlags, 0x2D8);
void HideAllScannables(EntityWorld* world) __asm__("Fn_7101200440");  // 0x7101200440, sets kIsOutOfView

struct ScanViewProps {
    void* mVtable;
    u32 mShownKinds;  // 0x08
    u32 mKeptKinds;   // 0x0C
};

struct ScanView : CEntityComponent {
    // the listeners
    void Accept() __asm__("Fn_710124E708");  // 0x710124E708, everything
    void AcceptSeen() __asm__("Fn_710124E710");
    void GetScore() __asm__("Fn_71003FE338");

    void Update(EntityWorld* world) __asm__("fn_71003FFA9C");  // 0x71003FFA9C

    u8 _28[8];
    const ScanViewProps* mProps;  // 0x30
    u8 _38[0xCC - 0x38];
    f32 mPlace[3][4];  // 0xCC, of the camera
    u8 _FC[0x118 - 0xFC];
    ScoredTargetList mSorted;    // 0x118
    ScoredTargetList mTargets;   // 0x6C0
    ScoredTargetList mPrevious;  // 0xC68, mTargets of the last time
    u8 mUnk1210[0x17B8 - 0x1210];  // 0x1210, what the finder fills in as well
    ScoredTargetList mKept;        // 0x17B8
    u8 mUnk1D60[8];                // 0x1D60
};
OFFSET_ASSERT(ScanView, mPrevious, 0xC68);
OFFSET_ASSERT(ScanView, mKept, 0x17B8);
OFFSET_ASSERT(ScanView, mUnk1D60, 0x1D60);

[[gnu::always_inline]] static inline ScanFinder* FindFinder(CEntityComponent* self, EntityWorld* world) {
    LinkQuery query(self, (StateContext*)world, gLinkFinder, kTypeTargetFinder);
    LinkCursor it = LinkCursor::First(&query);
    if (it.IsAtEnd())
        return nullptr;
    return (ScanFinder*)FindTypedEntityEven(world, it.mTargets.mHandle, kTypeTargetFinder);
}

// 0x71003FFA9C
void ScanView::Update(EntityWorld* world) {
    ScanFinder* finder = FindFinder(this, world);
    if (!finder)
        return;

    u32 camera = MainViewOf(world)->mDirector->mHandle;
    const EntityPlace* place = GetPlace((const EntityInfo*)world->mEntries[SlotOf(camera)].mEntity);
    memcpy(mPlace, place->mToWorld, sizeof(mPlace));
    bool hadPlace = finder->mHasPlace;
    memmove(finder->mPlace, place->mToWorld, sizeof(finder->mPlace));
    if (!hadPlace)
        finder->mHasPlace = true;

    mPrevious.Clear();
    InsertTargets(&mPrevious, mPrevious.mData, mTargets.begin(), mTargets.end());
    if (mPrevious.mCount == 0)
        HideAllScannables(world);

    finder->mUnk12C = false;
    u32 kinds = mProps->mKeptKinds | mProps->mShownKinds;
    {
        ScopedListener accept = {finder->mAccept.Listen(vt_AcceptListener, this, &ScanView::Accept)};
        finder->FindTargets(world, &kinds, 1, &mTargets, mUnk1210, mUnk1D60, nullptr);
    }

    OwnedTargetList gone;
    OwnedTargetList added;
    OwnedTargetList::Diff(mPrevious.begin(), mPrevious.end(), mTargets.begin(), mTargets.end(), &gone, &added);
    for (const ScoredTarget& target : gone) {
        if (!(target.mMask & kinds))
            continue;
        u32 entity = target.mEntity;
        Scannable* scannable = Scannable::FindTwiceOf(world, &entity);
        if (!scannable || (scannable->mScanFlags & Scannable::kIsOutOfView))
            continue;
        scannable->mScanFlags |= Scannable::kIsOutOfView;
        ScanMessage message;
        message.mKind = 0;
        message.mValue = 0;
        scannable->Tell(world, &message);
    }

    mKept.Clear();
    ReserveTargets(&mKept, mTargets.mCount);
    for (ScoredTarget& target : mTargets) {
        if (mProps->mShownKinds & target.mMask) {
            u32 entity = target.mEntity;
            if (Scannable* scannable = Scannable::FindOf(world, &entity))
                scannable->Show(world, mEntity, (scannable->mScanFlags >> 1) & 1, 1);
        } else if (mProps->mKeptKinds & target.mMask) {
            AddTarget(&mKept, &target);
        }
    }

    ScopedListener score = {finder->mScore.Listen(vt_ScoreListener, this, &ScanView::GetScore)};
    ScopedListener accept = {finder->mAccept.Listen(vt_AcceptListener, this, &ScanView::AcceptSeen)};
    finder->mUnk12C = true;
    finder->FindTargets(world, &mProps->mShownKinds, 1, &mSorted, mUnk1210, mUnk1D60, nullptr);
    s64 count = mSorted.mCount;
    SortTargets(mSorted.mData, mSorted.mData + count, count == 0 ? 0 : 126 - 2 * __builtin_clzll(count), 1);
}
