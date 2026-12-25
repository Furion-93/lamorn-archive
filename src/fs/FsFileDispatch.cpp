// Picks the file system thread from the top three bits of a file's handle and hands it the handle.
// Names are guesses.
#include "main/Startup.h"

struct FsFile {
    u8 unk00[0x18];
    u64 mHandle;  // 0x18, bits 61..63: 1 = temp, 2 = save, otherwise data
};

void FsFileDispatch(FsFile* file);  // 0x71002FD030

// 0x71002FD030
void FsFileDispatch(FsFile* file) {
    u64 handle = file->mHandle;
    u64 tag = handle & 0xE000000000000000;
    FsThread* const* slot = tag == 0x2000000000000000 ? &gFsThreadTemp : &gFsThreadData;
    if (tag == 0x4000000000000000)
        slot = &gFsThreadSave;
    FsThread* thread = *slot;
    if (thread->Unk18(file))
        thread->Unk28(&handle);
}
