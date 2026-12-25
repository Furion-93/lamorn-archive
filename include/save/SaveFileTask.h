#pragma once
// Loads, creates and writes the save file (CSaveFileSystem) step by step, without waiting for the disk. The states are
// read from Update (0x7100EC873C); names are guesses.
#include "types.h"

struct GameStart;
struct GameState;
struct GameStateHolder;

class CSaveFileSystem;
void ResetSaveFile(CSaveFileSystem* file) __asm__("Fn_7100EC8E34");  // 0x7100EC8E34, starts the file over

class SaveFileTask {
public:
    enum State : u32 {
        kStart = 0,         // opens the file
        kCreating = 1,      // because there was none
        kLoading = 2,
        kSaving = 5,        // 3 and 4 are treated the same way
        kResetting = 6,     // then on with kCreating
        kCreateFailed = 7,
        kLoadFailed = 8,
        kSaveFailed = 9,
        kResetFailed = 10,
        kDone = 11,         // also some time after a failure
    };

    SaveFileTask() __asm__("Fn_71009B2C2C");                 // 0x71009B2C2C
    virtual void V0();
    virtual void Delete();                                  // vtable +0x08
    // vtable +0x10, the game saved in this slot, null when there is none
    virtual GameState* GetSlot(u32 slot);
    virtual void V18();
    virtual void Update(GameState* state, f32 dt);          // vtable +0x20, 0x7100EC873C
    virtual bool IsDone();                                  // vtable +0x28, 0x7100EC88E4
    // vtable +0x30, 0x7100978E2C, the game becomes the one that is saved in the slot of `start`
    virtual void StartGame(void* game, const GameStart* start);

    bool IsResetting() const __asm__("Fn_7100B3431C");      // 0x7100B3431C
    bool IsCreating() const __asm__("Fn_7100A54EB0");       // 0x7100A54EB0
    bool IsSaving() const __asm__("Fn_7100A54EC0");         // 0x7100A54EC0
    bool HasLoadFailed() const __asm__("Fn_7100A54EA0");    // 0x7100A54EA0
    // starts to write the file when its content is not up to date, else returns false
    bool SaveIfChanged(GameState* state) __asm__("Fn_710092BD48");  // 0x710092BD48

    CSaveFileSystem* mFile;  // 0x08
    u32 mState;              // 0x10
};
SIZE_ASSERT(SaveFileTask, 0x18);
