// Prepares a file to be opened by its path later; when nothing is there yet, the file and its directories are created.
// Names are guesses.
// Status M: equiv EQUAL (100 %); the two flags are ORed the other way round and the create call gets
// an epilogue of its own.
#include "fs/File.h"

void FillMemory(void* dst, int value, size_t size) __asm__("memset");
int FormatString(char* buf, u32 size, const char* fmt, ...);                   // 0x7100373270
u32 EnsureFile(const char* path) __asm__("_Z16EnsureFile83C820PKc");           // 0x710083C820
u8 DoesPathExist(bool* exists, const char* path) __asm__("Fn_710083C780");     // 0x710083C780

void PrepareFile(PathFile* self, const FilePath* path) __asm__("fn_710083C6C0");

// 0x710083C6C0
void PrepareFile(PathFile* self, const FilePath* path) {
    FillMemory(self->mBuffer, 0, sizeof(self->mBuffer));
    FormatString(self->mBuffer, sizeof(self->mBuffer), "%s", path->mName);
    self->mPath.mName = self->mBuffer;
    self->mPath.mPos = 0;
    u64 length = 0;
    while (self->mBuffer[length++] != 0) {
    }
    self->mPath.mLength = (u32)(length - 1);
    self->mFile.mHandle = -1;
    self->mState = PathFile::kClosed;
    char* expanded = (char*)__builtin_alloca(200);
    ExpandPath(expanded, 200, path);
    bool exists = false;
    u8 failed = DoesPathExist(&exists, expanded);
    if (!(exists | failed))
        EnsureFile(expanded);
}
