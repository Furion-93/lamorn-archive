#pragma once
// What GameLoader::HandleEvent and GameLoader::Load share. Names are guesses.
#include "game/GameLoader.h"
#include "res/TypeRegistry.h"
#include "save/SaveFileTask.h"

static inline Event MakeMessage(GameMessage id) {
    return Event(kMessageKind, id, ResHandle());
}

// "LoadingScreenIOWin"
struct LoadingScreen {
    u8 _00[0x20];
    InputSystem* mInput;  // 0x20
    u8 _28[0xE0 - 0x28];
    s32 mUnkE0;  // 0xE0
    u8 _E4[0xF8 - 0xE4];
    bool mUnkF8;      // 0xF8
    s32 mUnkFC;       // 0xFC, a number of GameEventQueue
    u8 mCpuBoost[1];  // 0x100, a CpuBoost
};
extern LoadingScreen* gLoadingScreen __asm__("g_7101882648");  // 0x7101882648

// a second owner of a world for as long as a call lasts (SharedHandle with its destructor inline)
struct WorldOwner {
    explicit WorldOwner(const SharedHandle& world) : mControl(world.mControl) {
        mControl->AddRef();
        mObject = world.mObject;
    }
    ~WorldOwner() {
        mControl->mLock.Lock();
        if (--mControl->mStrongCount == 0) {
            mObject = nullptr;
            mControl->mLock.Unlock();
            mControl->DestroyObject();
        } else {
            mControl->mLock.Unlock();
        }
        mControl->mLock.Lock();
        if (--mControl->mWeakCount == 0)
            delete mControl;
        else
            mControl->mLock.Unlock();
    }
    operator const SharedHandle&() const { return *reinterpret_cast<const SharedHandle*>(this); }

    SharedControl* mControl;
    void* mObject;
};

// the level that is saved in the slot, null when the game does not start from a save
static inline GameState* GetSavedGame(const GameLoader& loader) {
    return loader.mSaveFile ? loader.mSaveFile->GetSlot(loader.mStart.mSaveSlot) : nullptr;
}

static const s32 kNoModule = 'LVNI';

// the tag of the module that knows the asset, a room or a whole level
static inline s32 GetAssetTag(const u64* asset) {
    const RoomRegistry* rooms = gRoomRegistry;
    const Guid* found = GuidFind(rooms->mKeys, rooms->mKeys + rooms->mCount, (const Guid*)asset);
    if (found == rooms->mKeys + rooms->mCount || !rooms->mRooms)
        return kNoModule;
    return rooms->mRooms[found - rooms->mKeys].mTag;
}

// Load makes kWorldMovie in place of the level for the same assets
static inline bool IsMovie(const u64* asset) {
    return (asset[0] || asset[1]) && gRoomRegistry->GetKind((const RoomKey*)asset) == RoomInfo::kMovie;
}

// where assets come from
class AssetSource {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual bool Update();  // +0x40, true when nothing is left to load
};
struct AssetSourceEntry {
    AssetSource* mSource;
    void* mUnk08;
};
struct AssetSourceList {
    s32 mCount;
    AssetSourceEntry* mEntries;
};
struct AssetSources {
    s32 mCount;                  // 0x00
    AssetSourceList mLists[6];   // 0x08
    u8 mLock[0x30];              // 0x68, nn::os::ReaderWriterLockType
};
struct AssetManager {
    u8 _00[0x18];
    AssetSources mSources;  // 0x18, AppResUnk00::mUnk18
};
extern AssetManager* gAssetManager __asm__("g_7101874DF0");  // 0x7101874DF0
struct [[gnu::packed]] AssetEntry {
    u32 mType;   // 0x00, four letters
    u64 mId[2];  // 0x04
};
// 0x7100905498, null when no source has it
const AssetEntry* FindAssetByName(AssetSources* sources, const char* name) __asm__("Fn_7100905498");
struct AssetLoader;
extern AssetLoader* gAssetLoader __asm__("g_7101874E00");  // 0x7101874E00

// 0x71002CA650, asks the module with this tag (main/Module.h) for a handler that plays the movie; none without such a
// module or when it knows no movies
class MovieHandler : public IEventHandler {};
THandle<MovieHandler> MakeMovieHandler(s32 tag, const SharedHandle& world, const THandle<GameStateHolder>& game);
