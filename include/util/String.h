#pragma once
// Engine string: a char pointer plus an optional ref-counted buffer that owns the characters.
// Layout from RunMain (0x710097CB78); names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38, global heap free (looks up the owning heap by address)

struct StringBuffer {
    void* unk00;
    s32 refCount;  // 0x08
};

class String {
public:
    String() = default;
    String(const String&) = default;  // plain copy of the three words (no reference taken)
    String(const char* str, size_t n);  // 0x71005B5FA0, copies up to n characters (-1 = all)
    String(const char* str) : mData(str), mBuffer(nullptr), mLength(__builtin_strlen(str)) {}

    String& operator=(const String& other);  // 0x7100588AD0
    String& operator=(String&& other);       // 0x71005B5EE8
    // 0x7100911418, drops the buffer and points at "" (defined as ResetString, src/main/RendererSetup.cpp)
    void Clear() __asm__("_Z11ResetStringP6String");

    ~String() {  // out-of-line copy at 0x710097F080
        if (mBuffer &&
            __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // inline-cold
            Free(mBuffer);  // inline-cold
    }

    // compares with str (length len, or up to its terminator for -1); <0, 0, >0 like strcmp.
    // 0x710097F0EC. The original never inlines it (InitMemoryDebug, InitWorkDir), hence noinline.
    [[gnu::noinline]] int Compare(const char* str, size_t len = (size_t)-1) const {
        const char* end = str;
        if (len == (size_t)-1) {
            while (*end)
                end++;
        } else {
            while (len != 0 && *end) {
                end++;
                len--;
            }
        }
        const char* a = mData;
        const char* b = str;
        size_t left = mLength;
        while (left != 0 && b != end) {
            int diff = (u8)*a++ - (u8)*b++;
            if (diff != 0)
                return diff;
            left--;
        }
        if (left != 0)
            return 1;
        if (b != end)
            return -1;
        return 0;
    }

    // compares the substring [pos, pos + n) (clamped, -1 = to the end) with other
    int Compare(size_t pos, size_t n, const String& other) const;  // 0x710025CF04

    const char* mData;       // 0x00
    StringBuffer* mBuffer;   // 0x08
    size_t mLength;          // 0x10
};
SIZE_ASSERT(String, 0x18);

String MakeString(const char* str);  // 0x71002A9A60, points at str (no copy), length = strlen
