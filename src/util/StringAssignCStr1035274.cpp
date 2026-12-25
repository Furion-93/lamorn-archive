// Sets a String member from a C string held by another object: a String owning a copy is built
// (length -1 = up to the terminator) and moved into the member. 7 identical copies (D). Names are
// guesses. Status M: the original sets x2 (-1) before x0 and x3 for the constructor call.
#include "util/String.h"

struct StringAllocTag {};

// a String that owns a copy of its characters
struct OwnedString : String {
    // copies str (len chars, or up to the terminator for -1)
    OwnedString(const char* str, size_t len, const StringAllocTag& tag) __asm__("Fn_71005B5FA0");
};

// moves src into dst; src becomes the empty string
void StringMoveAssign(String* dst, String* src) __asm__("Fn_71005B5EE8");

struct CStrSource1035274 {
    u8 unk00[8];
    const char* mText;  // 0x08
};

struct StringTarget1035274 {
    u8 unk00[8];
    String mText;  // 0x08
};

void AssignCStr1035274(CStrSource1035274* src, StringTarget1035274* dst) __asm__("Fn_7101035274");
// 0x7101035274
void AssignCStr1035274(CStrSource1035274* src, StringTarget1035274* dst) {
    OwnedString tmp(src->mText, (size_t)-1, StringAllocTag());
    StringMoveAssign(&dst->mText, &tmp);  // hot
}  // inline ~String
