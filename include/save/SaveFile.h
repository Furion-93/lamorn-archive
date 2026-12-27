#pragma once
// The save file "save:save.bin" in memory: what all saved games share, and up to six games. SaveFileTask
// (save/SaveFileTask.h) works with it. Layouts from the constructor (0x7100418A50), Update (0x7100EC8B38), and the
// functions that read and write a game (0x710071E520, 0x71008F77B4). Names are guesses.
#include "game/BitWriter.h"
#include "game/GameVariables.h"
#include "util/KeyedSharedPtr.h"
#include "util/String.h"

static constexpr u32 kSaveFormat = 0x35;     // the version that this game writes, also returned by 0x71002CA6C8
static constexpr u32 kSaveFileSize = 0x300000;

// {owned, state}, what the functions return that make a state from save data
struct MaybeGameState {
    bool mHas;          // 0x00
    GameState* mState;  // 0x08
};

// a game in the save file, as it is written and as the state that was read from that
struct SavedGame {
    u32 mSize;                            // 0x00000, room in mData
    u8 mData[GameState::kSaveDataSize];   // 0x00004
    u32 mUsed;                            // 0x7F554
    MaybeGameState mGame;                 // 0x7F558
    u32 mFormat;                          // 0x7F568, kSaveFormat
};
OFFSET_ASSERT(SavedGame, mUsed, 0x7F554);
OFFSET_ASSERT(SavedGame, mGame, 0x7F558);
OFFSET_ASSERT(SavedGame, mFormat, 0x7F568);

// a slot of the save file, empty without a game
struct SaveSlot {
    bool mHas;          // 0x00
    SavedGame* mSaved;  // 0x08

    // `*this = move(other)`
    SaveSlot& MoveFrom(SaveSlot& other) __asm__("_ZN14OptOwned71E7688MoveFromERS_");  // 0x710071E768
};
void DestroySaveSlot(SaveSlot* slot) __asm__("Fn_71000410C8");  // 0x71000410C8

struct SaveSlots {
    static constexpr s32 kCount = 6;

    [[gnu::always_inline]] SaveSlots() {
        SaveSlot empty;
        empty.mSaved = nullptr;
        mCount = kCount;
        for (SaveSlot& slot : mSlots) {
            slot.mHas = false;
            slot.mSaved = nullptr;
        }
        empty.mHas = false;
        DestroySaveSlot(&empty);
    }

    s32 mCount;               // 0x00
    SaveSlot mSlots[kCount];  // 0x08
    u64 mUnk68;               // 0x68
};

// the bytes of the file, a growing array that knows how much of it is used
struct SaveFileContent {
    SaveFileContent() : mCount(0), mCapacity(0), mData(nullptr), mUsed(0) {}

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u8* mData;      // 0x08
    u32 mUsed;      // 0x10
};

class CSaveFileSystem {
public:
    // what it is doing. The task of a state that waits for the disk is mTask, and the next state depends on its result.
    enum State : u32 {
        kOpening = 0,
        kReady = 1,
        kWritten = 2,         // the task then makes it kReady
        kDeleteFailed = 4,
        kReadFailed = 5,
        kCreateFailed = 6,
        kWriteFailed = 8,
        kDeleting = 9,        // the file is started over
        kReading = 10,
        kCreating = 11,
        kCommittingNew = 12,  // the file was created
        kWriting = 13,
        kCommitting = 14,
    };
    // why it failed
    enum Error : u32 {
        kNoError = 0,
        kNoFile = 3,
        kDamaged = 4,
    };

    // the first content is that of `state`
    explicit CSaveFileSystem(GameState* state) __asm__("_ZN15CSaveFileSystemC1EP12CSaveFsOwner");

    State mState;                    // 0x0000
    Error mError;                    // 0x0004
    u32 mSystemDataSize;             // 0x0008, room in mSystemData
    u8 mSystemData[0x3000];          // 0x000C, GameState::mSystemData as it is written
    u32 mSystemDataFormat;           // 0x300C, kSaveFormat
    u32 mItemCountsSize;             // 0x3010, room in mItemCounts
    u8 mItemCounts[0x1000];          // 0x3014, GameState::mItemCounts as they are written
    u32 mItemCountsChecksum;         // 0x4014, CRC-32; the file is only written when it changes, see SaveIfChanged
    SaveSlots mSlots;                // 0x4018
    void* mUnk4088;                  // 0x4088
    u64 mUnk4090;                    // 0x4090
    u32 mSlot;                       // 0x4098, of the running game
    SaveFileContent mContent;        // 0x40A0
    TKeyedPtr<RoomTable> mRooms;     // 0x40B8, those of the game
    void* mFile;                     // 0x40C8, while it is open
    TKeyedPtr<void> mTask;           // 0x40D0, the work of the disk that is waited for
    String mPath;                    // 0x40E0
    f32 mTime;                       // 0x40F8, since that work has started
    bool mWaitAtLeast;               // 0x40FC, the result is only used after some time
};
OFFSET_ASSERT(CSaveFileSystem, mItemCountsSize, 0x3010);
OFFSET_ASSERT(CSaveFileSystem, mSlots, 0x4018);
OFFSET_ASSERT(CSaveFileSystem, mSlot, 0x4098);
OFFSET_ASSERT(CSaveFileSystem, mContent, 0x40A0);
OFFSET_ASSERT(CSaveFileSystem, mPath, 0x40E0);
SIZE_ASSERT(CSaveFileSystem, 0x4100);

extern CSaveFileSystem* gSaveFileSystem __asm__("g_7101887BF0");  // 0x7101887BF0
