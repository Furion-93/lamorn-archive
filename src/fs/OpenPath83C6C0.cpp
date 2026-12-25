// Sets up a path buffer (the name copied with "%s", its own pointer and length, two empty markers) and
// creates the file, with the missing directories, when nothing exists at the path yet. Names are
// guesses.
// Status M: equiv EQUAL (100 %); the two flags are ORed the other way round and the create call gets
// an epilogue of its own.
#include "types.h"

void Memset83C6C0(void* dst, int value, size_t size) __asm__("memset");
int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270
u32 EnsureFile83C820(const char* path);                        // 0x710083C820

struct Path83C6C0 {
    const char* mName;  // 0x00
    u8 _08[0x10];
};

struct PathBuf83C6C0 {
    char mBuf[200];   // 0x00
    char* mStr;       // 0xC8
    u64 mPos;         // 0xD0
    u64 mLength;      // 0xD8
    s64 mMark;        // 0xE0
    s32 mIndex;       // 0xE8
};

void CopyPath83C6C0(char* out, u32 size, const Path83C6C0* path) __asm__("Fn_71003731B0");  // 0x71003731B0
u8 PathExists83C6C0(bool* exists, const char* path) __asm__("Fn_710083C780");               // 0x710083C780

void OpenPath83C6C0(PathBuf83C6C0* self, const Path83C6C0* path) __asm__("fn_710083C6C0");

// 0x710083C6C0
void OpenPath83C6C0(PathBuf83C6C0* self, const Path83C6C0* path) {
    Memset83C6C0(self->mBuf, 0, sizeof(self->mBuf));
    FormatString(self->mBuf, sizeof(self->mBuf), "%s", path->mName);
    self->mStr = self->mBuf;
    self->mPos = 0;
    u64 n = 0;
    while (self->mBuf[n++] != 0) {
    }
    self->mLength = (u32)(n - 1);
    self->mMark = -1;
    self->mIndex = -1;
    char* name = (char*)__builtin_alloca(200);
    CopyPath83C6C0(name, 200, path);
    bool exists = false;
    u8 failed = PathExists83C6C0(&exists, name);
    if (!(exists | failed))
        EnsureFile83C820(name);
}
