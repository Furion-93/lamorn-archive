// Reads up to maxCount directory entries in batches of 100 and copies each name (at most 199
// characters, "%s") and whether it is a file into the caller's records. Returns 0, 9 when a name does
// not fit, or the category of a failed read. Names are guesses.
// Status M: equiv EQUAL (100 %); registers and block order differ (the original does not hoist the
// batch size, and places the zero-count path before the loop).
#include "nn/Result.h"

extern "C" int snprintf(char* buf, size_t size, const char* fmt, ...);

namespace nn::fs {
struct DirectoryEntry {
    char mName[0x301];  // 0x000
    u8 pad301[3];
    s8 mType;           // 0x304, 0 directory, 1 file
    u8 pad305[3];
    s64 mSize;          // 0x308
};
struct DirectoryHandle {
    void* mHandle;
};
Result ReadDirectory(s64* outCount, DirectoryEntry* entries, DirectoryHandle handle, s64 count);
}  // namespace nn::fs

u32 ResultCategoryOf(nn::Result result) __asm__("_Z17GetResultCategoryj");  // 0x71002263C0

struct DirRecord373040 {
    char mName[200];  // 0x00
    bool mIsFile;     // 0xC8
};

u32 ReadDirEntries373040(s64* outCount, const nn::fs::DirectoryHandle* dir, DirRecord373040* out,
                         u64 maxCount) __asm__("fn_7100373040");

// 0x7100373040
u32 ReadDirEntries373040(s64* outCount, const nn::fs::DirectoryHandle* dir, DirRecord373040* out,
                         u64 maxCount) {  // hot 1
    s64 count;
    if (maxCount == 0) {
        count = 0;
    } else {
        nn::fs::DirectoryHandle handle = *dir;
        alignas(16) nn::fs::DirectoryEntry entries[100];
        do {
            u64 n = maxCount < 100 ? maxCount : 100;
            nn::Result r = nn::fs::ReadDirectory(&count, entries, handle, n);
            if (r.IsFailure())
                return ResultCategoryOf(r);
            for (s64 i = 0; i < count; i++) {
                if ((u32)snprintf(out[i].mName, 200, "%s", entries[i].mName) > 199)
                    return 9;
                out[i].mIsFile = entries[i].mType != 0;
            }
            maxCount -= n;
        } while (maxCount != 0);
    }
    if (outCount != nullptr)
        *outCount = count;
    return 0;
}
