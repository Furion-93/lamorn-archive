// Reads the next items of a directory, a hundred at a time: their names and whether they are files. Names are guesses.
// Status M: equiv EQUAL (100 %); registers and block order differ (the original does not hoist the
// batch size, and places the zero-count path before the loop).
#include "fs/Directory.h"
#include "math/MinMax.h"
#include "util/CString.h"

namespace nn::fs {
struct DirectoryEntry {
    static constexpr s8 kDirectory = 0;  // as mType, a file has 1

    char mName[0x301];  // 0x000
    u8 pad301[3];
    s8 mType;           // 0x304
    u8 pad305[3];
    s64 mSize;          // 0x308
};
Result ReadDirectory(s64* outCount, DirectoryEntry* entries, DirectoryHandle handle, s64 count);
}  // namespace nn::fs

enum : u64 { kBatch = 100 };
enum : u32 { kNameTooLong = 9 };

// 0x7100373040
u32 ReadDirectoryItems(s64* outCount, const nn::fs::DirectoryHandle* dir, DirectoryItem* out, u64 maxCount) {  // hot 1
    s64 count;
    if (maxCount == 0) {
        count = 0;
    } else {
        nn::fs::DirectoryHandle handle = *dir;
        alignas(16) nn::fs::DirectoryEntry entries[kBatch];
        do {
            u64 n = SmallerOf(maxCount, kBatch);
            nn::Result result = nn::fs::ReadDirectory(&count, entries, handle, n);
            if (result.IsFailure())
                return ResultCategoryOf(result);
            for (s64 i = 0; i < count; i++) {
                if ((u32)snprintf(out[i].mName, sizeof(out[i].mName), "%s", entries[i].mName) >= sizeof(out[i].mName))
                    return kNameTooLong;
                out[i].mIsFile = entries[i].mType != nn::fs::DirectoryEntry::kDirectory;
            }
            maxCount -= n;
        } while (maxCount != 0);
    }
    if (outCount != nullptr)
        *outCount = count;
    return 0;
}
