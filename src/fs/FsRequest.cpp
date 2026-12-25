// FsRequest (include/fs/FsRequest.h). Names are guesses.
#include "fs/FsRequest.h"

extern "C" void* memset(void* dst, int value, size_t count);

// the engine clears the buffer with a real memset call
__attribute__((no_builtin("memset"))) static inline u32 AppendHint(char* buf, u32 size, u32 pos, u32 hint) {
    char name[0x100];
    memset(name, 0, sizeof(name));
    AppendFormat(name, sizeof(name), 0, "%d", hint);
    return AppendFormat(buf, size, pos, "hint|=%s ", name);
}

// 0x7100D38894
__attribute__((no_builtin("memset"))) u32 FsRequest::Print(char* buf, u32 size, u32 pos, void*, const char* name) {
    u32 written = AppendFormat(buf, size, pos, "id=0x%016zx pri=%d ", mId, mPriority);
    if (name)
        written += AppendFormat(buf, size, pos + written, "%s ", name);
    written += Describe(buf, size, pos + written);
    if (mHints) {
        if (mHints & 1)
            written += AppendHint(buf, size, pos + written, 1);
        if (mHints & 2)
            written += AppendHint(buf, size, pos + written, 2);
    }
    return written;
}
