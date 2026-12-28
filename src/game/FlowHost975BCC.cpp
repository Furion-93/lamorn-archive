// Constructor of a game world (about 7 MB, the object that include/game/EntityWorld.h and many others know a part of):
// its entities, its rooms and its draw context, one input for the first frame; then the first room of that kind of
// world is loaded and entered. Kinds 0 and 1 have the plain draw context, 2 to 4 the bigger one. Names are guesses.
// Status M: equiv no difference at 84 % / 83 % (65 inputs); 14 of 16 mutations caught. The spin lock
// blocks and a few base registers differ.
#include "game/GameFlowInput.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/SharedHandle.h"
#include "util/SharedPtr.h"
#include "world/RoomManager.h"

struct FrameTiming;
void WaitForLock(FrameTiming* timing);  // 0x7100057E44

extern "C" NOCAPTURE void* memset(void* to, int value, size_t size);
extern const char kNoTag[] __asm__("g_71013B3A56");  // 0x71013B3A56, "NA(0)"

// SpinLock::Lock with the sleep at the end out of line
[[gnu::always_inline]] static inline void LockHandle(SpinLock* lock) {
    for (s32 i = 0; !lock->TryLock(); i++) {
        s32 limit = lock->mSpinCount;
        if (limit == 0) {
            if ((u32)i >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (i < (limit >> 2)) {
        } else if (i < (limit >> 1)) {
            __builtin_arm_yield();
        } else if (i < limit) {
            nn::os::YieldThread();
        } else {
            WaitForLock((FrameTiming*)lock);  // cold
        }
    }
}

// what a draw context shares with others
struct DrawShared {
    ~DrawShared();
    void* mData;   // 0x00
    void* mOwner;  // 0x08
};
DrawShared MakeDrawShared() __asm__("Fn_71009D4BF0");  // 0x71009D4BF0

struct DrawWorker {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};
void ConstructDrawWorker(void* self, DrawShared* shared) __asm__("Fn_710057CF7C");  // 0x710057CF7C, 0x27D0 bytes

// at 0x6F0280 of a world
struct DrawContext {
    [[gnu::always_inline]] DrawContext() : mVtable(kVtable), mShared(MakeDrawShared()) {
        DrawWorker* worker = (DrawWorker*)operator new(0x27D0, kNoTag, nullptr);
        ConstructDrawWorker(worker, &mShared);
        SetWorker(worker);
    }
    void SetWorker(DrawWorker* worker) {
        DrawWorker* old = mWorker;
        if (old != worker) {
            mWorker = worker;
            if (old)
                old->Delete();
        }
    }

    static const u8 kVtable[] __asm__("g_7101807110");  // 0x7101807110

    const void* mVtable;            // 0x00
    DrawShared mShared;             // 0x08
    void* mUnk18[2] = {};           // 0x18
    bool mUnk28 = false;            // 0x28
    void* mUnk30[3] = {};           // 0x30
    DrawWorker* mWorker = nullptr;  // 0x48
};
SIZE_ASSERT(DrawContext, 0x50);
void ConstructDrawContext(void* self) __asm__("Fn_71011DDFF0");     // 0x71011DDFF0, the constructor out of line
void StartDrawContext(DrawContext* self) __asm__("Fn_7100A64FC0");  // 0x7100A64FC0

struct BigDrawContext : DrawContext {
    static const u8 kBigVtable[] __asm__("g_7101807460");  // 0x7101807460

    DrawShared mShared2;  // 0x50
};
SIZE_ASSERT(BigDrawContext, 0x60);

struct DefaultId {
    u32 mWords[5];
};
extern const DefaultId kDefaultId __asm__("g_71013CB294");  // 0x71013CB294

extern const f32 kFrameStepTimes[2] __asm__("g_71013BF400");  // 0x71013BF400, {1/60, 1/30}
extern s32 gFrameRateMode __asm__("g_7101826D70");            // 0x7101826D70, 0 = 30 fps
extern u32 gAudioFrameNumber __asm__("g_7101850D18");         // 0x7101850D18
extern u32 gUnk850DCC __asm__("g_7101850DCC");                // 0x7101850DCC
extern u32 gAudioStreamSeed __asm__("g_7101850CA0");          // 0x7101850CA0
extern const f32 kLoadTime __asm__("g_71013BEC88");           // 0x71013BEC88, 0.1 s

struct GameWorld;

struct alignas(16) FirstRoom {
    RoomId mId;
};
extern const FirstRoom kFirstRooms[] __asm__("g_7101877180");  // 0x7101877180, by the kind of the world

void ConstructRoomManager(void* self) __asm__("Fn_710081F538");  // 0x710081F538, 0x10E0 bytes
void LoadRooms(RoomManager* rooms, GameWorld* world, u32 mode, f32 time) __asm__("fn_71002AC390");
bool AreRoomsLoading(RoomManager* rooms, GameWorld* world, u32 mode) __asm__("Fn_7100029C50");  // a guess
void EnterRoom(RoomManager* rooms, GameWorld* world, u32* id, u32 mode) __asm__("Fn_7100698D84");  // a guess

struct WorldRef : HeapObject {
    GameWorld* mWorld;
};

// the parts of the world that others set later, all 0 at first
struct WorldParts {
    u8 _000[0x80];
    WorldRef* mWorldRef;  // 0x080
    u8 _088[0x150];
    DefaultId mUnk1D8;  // 0x1D8
    u8 _1EC;
    bool mUnk1ED;  // 0x1ED
    u8 _1EE[2];
};
SIZE_ASSERT(WorldParts, 0x1F0);

struct WorldEntities {
    u8 mData[0x6F0228];  // src/unk/Init8AC080.cpp
};
void ConstructEntities(WorldEntities* self) __asm__("fn_71008AC080");  // 0x71008AC080

struct WorldId {
    u32 mWords[4];
};

struct GameWorld {
    struct Unk30 {
        u8 mData[0xD8];
    };

    GameWorld() = delete;

    static const u8 kVtable[] __asm__("g_7101807130");  // 0x7101807130

    const void* mVtable;            // 0x000000
    s32 mKind;                      // 0x000008
    TSharedPtr<void> mUnk10;        // 0x000010
    SharedControl* mUnk20Control;   // 0x000020, a weak handle, empty at first
    void* mUnk20Object;             // 0x000028
    Unk30* mUnk30;                  // 0x000030
    WorldEntities mEntities;        // 0x000038
    RoomManager* mRooms;            // 0x6F0260
    u64 mUnk6F0268;                 // 0x6F0268
    TSharedPtr<void> mUpdater;      // 0x6F0270, see world/WorldUpdate.h
    DrawContext* mDrawContext;      // 0x6F0280
    WorldParts mParts;              // 0x6F0288
    s32 mInputCount;                // 0x6F0478
    union {
        GameFlowInput mInputs[1];  // 0x6F0480
    };
    s32 mInputCapacity;       // 0x6F0908
    bool mUnk6F090C;          // 0x6F090C
    u64 mAwaitedRooms[2];     // 0x6F0910, a count, a capacity and the ids, see EntityWorld
    bool mIsUpdating;         // 0x6F0920
    bool mUnk6F0921;          // 0x6F0921
    bool mSaveFailed;         // 0x6F0922
    u32 mFrame;               // 0x6F0924
    bool mFreezesAnimations;  // 0x6F0928
    f32 mUnk6F092C;           // 0x6F092C
    f32 mUnk6F0930;           // 0x6F0930
    s32 mPhase;               // 0x6F0934, 11 = ready
    u32 mUnk6F0938;           // 0x6F0938
    WorldId mUnk6F093C;       // 0x6F093C, 16 bytes from the caller
    u64 mUnk6F0950[2];        // 0x6F0950
};
OFFSET_ASSERT(GameWorld, mRooms, 0x6F0260);
OFFSET_ASSERT(GameWorld, mInputCount, 0x6F0478);
OFFSET_ASSERT(GameWorld, mIsUpdating, 0x6F0920);
OFFSET_ASSERT(GameWorld, mUnk6F093C, 0x6F093C);
OFFSET_ASSERT(GameWorld, mUnk6F0950, 0x6F0950);

[[gnu::always_inline]] static inline DrawContext* MakeDrawContext(s32 kind) {
    switch (kind) {
    case 2:
    case 3:
    case 4: {
        BigDrawContext* context = (BigDrawContext*)operator new(sizeof(BigDrawContext), kNoTag, nullptr);
        ConstructDrawContext(context);
        context->mVtable = BigDrawContext::kBigVtable;
        new (&context->mShared2) DrawShared(MakeDrawShared());
        return context;
    }
    case 0:
    case 1: {
        DrawContext* context = new (operator new(sizeof(DrawContext), kNoTag, nullptr)) DrawContext;
        if (kind == 1)
            StartDrawContext(context);
        return context;
    }
    default:
        return nullptr;
    }
}

void ConstructGameWorld(GameWorld* self, s32 kind, const WorldId* id, const TSharedPtr<void>* unk10,
                        const TSharedPtr<void>* updater) __asm__("fn_7100975BCC");

// 0x7100975BCC
void ConstructGameWorld(GameWorld* self, s32 kind, const WorldId* id, const TSharedPtr<void>* unk10,
                        const TSharedPtr<void>* updater) {  // hot
    self->mKind = kind;
    self->mVtable = GameWorld::kVtable;
    new (&self->mUnk10) TSharedPtr<void>(*unk10);

    SharedControl* none = &gNullSharedControl;
    LockHandle(&none->mLock);
    none->mWeakCount++;
    none->mLock.Unlock();
    self->mUnk20Control = none;
    self->mUnk20Object = nullptr;

    GameWorld::Unk30* unk30 = (GameWorld::Unk30*)operator new(sizeof(GameWorld::Unk30), kNoTag, nullptr);
    memset(unk30, 0, sizeof(GameWorld::Unk30));
    self->mUnk30 = unk30;
    ConstructEntities(&self->mEntities);
    void* rooms = operator new(0x10E0, kNoTag, nullptr);
    ConstructRoomManager(rooms);
    self->mRooms = (RoomManager*)rooms;
    self->mUnk6F0268 = 0;
    new (&self->mUpdater) TSharedPtr<void>(*updater);
    self->mDrawContext = MakeDrawContext(self->mKind);

    memset(&self->mParts, 0, sizeof(self->mParts));
    self->mParts.mUnk1ED = false;
    self->mInputCount = 0;
    self->mUnk6F090C = false;
    self->mFrame = 0;
    self->mFreezesAnimations = false;
    self->mParts.mUnk1D8 = kDefaultId;
    self->mInputCapacity = 1;
    self->mAwaitedRooms[0] = 0;
    self->mAwaitedRooms[1] = 0;
    self->mIsUpdating = false;
    self->mUnk6F0921 = true;
    self->mSaveFailed = false;
    self->mUnk6F092C = 0.0f;
    self->mUnk6F0930 = 1.0f;
    self->mPhase = 0;
    self->mUnk6F0938 = 0;
    self->mUnk6F093C = *id;
    self->mUnk6F0950[0] = 0;
    self->mUnk6F0950[1] = 0;

    WorldRef* ref = (WorldRef*)operator new(sizeof(WorldRef), kNoTag, nullptr);
    ref->mWorld = self;
    WorldRef* oldRef = self->mParts.mWorldRef;
    if (oldRef != ref) {
        self->mParts.mWorldRef = ref;
        delete oldRef;
    }

    gAudioFrameNumber++;
    gUnk850DCC = 0;
    gAudioStreamSeed = 0;

    {
        GameFlowInput input = MakeGameFlowInput(kFrameStepTimes[gFrameRateMode == 0], 0, nullptr);
        new (&self->mInputs[self->mInputCount]) GameFlowInput(input);
        self->mInputCount++;
    }

    u32 room;
    {
        FirstRoom first = kFirstRooms[self->mKind];
        room = self->mRooms->SetWanted((EntityWorld*)self, &first.mId, 1);
    }
    f32 time = kLoadTime;
    do
        LoadRooms(self->mRooms, self, 1, time);
    while (AreRoomsLoading(self->mRooms, self, 1));
    EnterRoom(self->mRooms, self, &room, 1);
}
