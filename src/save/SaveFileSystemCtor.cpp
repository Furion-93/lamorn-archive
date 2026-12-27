// CSaveFileSystem's constructor: a save file without games. What all games share comes from the running one. Names are
// guesses.
#include "save/SaveFile.h"

u32 GetSaveSlot(const GameState* state) __asm__("Fn_7100418C3C");  // 0x7100418C3C, the last used one if it has none
void ResizeBytes(void* array, u64 count, u32 fill) __asm__("Fn_7100418EC8");                      // 0x7100418EC8
void WriteSystemData(const SystemData* data, CBitWriter* writer) __asm__("Fn_7100418C90");        // 0x7100418C90
// 0x7100418D78, `size` is the room and is followed by the buffer
void WriteItemCounts(ItemCounts* const* counts, u32* size, u32* checksum) __asm__("Fn_7100418D78");

// 0x7100418A50
CSaveFileSystem::CSaveFileSystem(GameState* state)
    : mState(kOpening),
      mError(kNoError),
      mSystemDataSize(sizeof(mSystemData)),
      mSystemData(),
      mSystemDataFormat(kSaveFormat),
      mItemCountsSize(sizeof(mItemCounts)),
      mItemCounts(),
      mItemCountsChecksum(0),
      mSlots(),
      mUnk4088(nullptr),
      mSlot(GetSaveSlot(state)),
      mContent(),
      mRooms(*(const TKeyedPtr<RoomTable>*)&state->mRooms),
      mFile(nullptr),
      mPath(MakeString("save:save.bin")),
      mTime(0.0f),
      mWaitAtLeast(false) {
    gSaveFileSystem = this;
    ResizeBytes(&mContent, kSaveFileSize, 0);

    MemoryOutStream stream;
    stream.Init(mSystemData, sizeof(mSystemData), 1);
    CBitWriter writer;
    writer.Init(stream.AsStream());
    WriteSystemData(&state->mSystemData, &writer);
    writer.Flush();
    stream.Destroy();
    WriteItemCounts(&state->mItemCounts, &mItemCountsSize, &mItemCountsChecksum);
}
