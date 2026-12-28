// Creates the directories of a path that are not there yet, and for EnsureFile the empty file at its end. Names are
// guesses.
#include "nn/Result.h"

extern "C" size_t strlen(const char* str);

namespace nn::fs {
enum DirectoryEntryType {};
Result GetEntryType(DirectoryEntryType* type, const char* path);
Result CreateDirectory(const char* path);
Result CreateFile(const char* path, long size);
}  // namespace nn::fs

size_t CopyPathSegment(char* dst, const char* src, size_t maxLen)
    __asm__("_Z21CopyPathSegment83C930PcPKcm");                                   // 0x710083C930
u32 ResultCategoryOf(nn::Result result) __asm__("_Z17GetResultCategoryj");        // 0x71002263C0
u32 EnsureFile(const char* path) __asm__("_Z16EnsureFile83C820PKc");              // 0x710083C820
u32 EnsureDirectories(const char* path) __asm__("_Z23EnsureDirectories83C9B0PKc");  // 0x710083C9B0

// the results of nn::fs: the module in the low nine bits, above it what happened
enum : u32 { kModuleMask = 0x1FF, kFsModule = 2, kDescriptionMask = 0x1FFF, kPathAlreadyExists = 2 };

// The two functions differ only in the last part of the path. They stay apart and leave with goto: with one body for
// both, or without the goto, the code no longer comes out as in the original.

// 0x710083C820
u32 EnsureFile(const char* path) {  // hot
    size_t length = strlen(path);
    nn::Result result;
    {
        nn::fs::DirectoryEntryType type;
        result = nn::fs::GetEntryType(&type, path);
    }
    if (result.IsSuccess())
        goto done;
    {
        nn::fs::DirectoryEntryType partType;
        char part[0x300];
        size_t pos = CopyPathSegment(part, path, 0x2FF);
        part[pos] = '\0';
        while (pos < length) {
            if (nn::fs::GetEntryType(&partType, part).IsFailure()) {
                result = nn::fs::CreateDirectory(part);  // warm 100
                if ((result.mValue & kModuleMask) == kFsModule) {  // warm 100
                    if (((result.mValue >> 9) & kDescriptionMask) != kPathAlreadyExists)  // cold
                        goto done;  // cold
                } else if (result.IsFailure()) {  // warm 100
                    goto done;  // cold
                }
            }
            pos += CopyPathSegment(part + pos, path + pos, 0x2FF - pos);
            part[pos] = '\0';
        }
        result = nn::fs::CreateFile(part, 0);
        if ((result.mValue & kModuleMask) == kFsModule) {
            if (((result.mValue >> 9) & kDescriptionMask) == kPathAlreadyExists)  // cold
                result.mValue = 0;  // cold
        }
    }
done:
    return ResultCategoryOf(result);
}

// 0x710083C9B0
u32 EnsureDirectories(const char* path) {  // hot
    size_t length = strlen(path);
    nn::Result result;
    {
        nn::fs::DirectoryEntryType type;
        result = nn::fs::GetEntryType(&type, path);
    }
    if (result.IsSuccess())
        goto done;
    {
        nn::fs::DirectoryEntryType partType;
        char part[0x300];
        size_t pos = CopyPathSegment(part, path, 0x2FF);
        part[pos] = '\0';
        while (pos < length) {
            if (nn::fs::GetEntryType(&partType, part).IsFailure()) {
                result = nn::fs::CreateDirectory(part);
                if ((result.mValue & kModuleMask) == kFsModule) {
                    if (((result.mValue >> 9) & kDescriptionMask) != kPathAlreadyExists)  // cold
                        goto done;  // cold
                } else if (result.IsFailure()) {
                    goto done;  // cold
                }
            }
            pos += CopyPathSegment(part + pos, path + pos, 0x2FF - pos);
            part[pos] = '\0';
        }
        result = nn::fs::CreateDirectory(part);
        if ((result.mValue & kModuleMask) == kFsModule) {
            if (((result.mValue >> 9) & kDescriptionMask) == kPathAlreadyExists)  // cold
                result.mValue = 0;  // cold
        }
    }
done:
    return ResultCategoryOf(result);
}
