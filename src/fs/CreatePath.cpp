// Creates every directory along a path (and for EnsureFile the file at its end), skipping the parts
// that exist already. Names are guesses.
#include "nn/Result.h"

extern "C" size_t strlen(const char* str);

namespace nn::fs {
enum DirectoryEntryType {};
Result GetEntryType(DirectoryEntryType* type, const char* path);
Result CreateDirectory(const char* path);
Result CreateFile(const char* path, long size);
}  // namespace nn::fs

size_t CopyPathSegment83C930(char* dst, const char* src, size_t maxLen);  // 0x710083C930
u32 ResultCategoryOf(nn::Result result) __asm__("_Z17GetResultCategoryj");  // 0x71002263C0

u32 EnsureFile83C820(const char* path);         // 0x710083C820
u32 EnsureDirectories83C9B0(const char* path);  // 0x710083C9B0

// 0x710083C820
u32 EnsureFile83C820(const char* path) {  // hot
    size_t len = strlen(path);
    nn::Result r;
    {
        nn::fs::DirectoryEntryType type;
        r = nn::fs::GetEntryType(&type, path);
    }
    if (r.IsSuccess())
        goto done;
    {
    nn::fs::DirectoryEntryType partType;
    char buf[0x300];
    size_t pos = CopyPathSegment83C930(buf, path, 0x2FF);
    buf[pos] = '\0';
    while (pos < len) {
        if (nn::fs::GetEntryType(&partType, buf).IsFailure()) {
            r = nn::fs::CreateDirectory(buf);  // warm 100
            if ((r.mValue & 0x1FF) == 2) {  // warm 100
                if (((r.mValue >> 9) & 0x1FFF) != 2)  // cold
                    goto done;  // cold
            } else if (r.IsFailure()) {  // warm 100
                goto done;  // cold
            }
        }
        pos += CopyPathSegment83C930(buf + pos, path + pos, 0x2FF - pos);
        buf[pos] = '\0';
    }
    r = nn::fs::CreateFile(buf, 0);
    if ((r.mValue & 0x1FF) == 2) {
        if (((r.mValue >> 9) & 0x1FFF) == 2)  // cold
            r.mValue = 0;  // cold
    }
    }
done:
    return ResultCategoryOf(r);
}

// 0x710083C9B0
u32 EnsureDirectories83C9B0(const char* path) {  // hot
    size_t len = strlen(path);
    nn::Result r;
    {
        nn::fs::DirectoryEntryType type;
        r = nn::fs::GetEntryType(&type, path);
    }
    if (r.IsSuccess())
        goto done;
    {
    nn::fs::DirectoryEntryType partType;
    char buf[0x300];
    size_t pos = CopyPathSegment83C930(buf, path, 0x2FF);
    buf[pos] = '\0';
    while (pos < len) {
        if (nn::fs::GetEntryType(&partType, buf).IsFailure()) {
            r = nn::fs::CreateDirectory(buf);
            if ((r.mValue & 0x1FF) == 2) {
                if (((r.mValue >> 9) & 0x1FFF) != 2)  // cold
                    goto done;  // cold
            } else if (r.IsFailure()) {
                goto done;  // cold
            }
        }
        pos += CopyPathSegment83C930(buf + pos, path + pos, 0x2FF - pos);
        buf[pos] = '\0';
    }
    r = nn::fs::CreateDirectory(buf);
    if ((r.mValue & 0x1FF) == 2) {
        if (((r.mValue >> 9) & 0x1FFF) == 2)  // cold
            r.mValue = 0;  // cold
    }
    }
done:
    return ResultCategoryOf(r);
}
