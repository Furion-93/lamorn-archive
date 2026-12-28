// Name of an 11-value enum from a static String table, "Invalid" outside it. Names are guesses.
#include "util/String.h"

extern String gNames[11] __asm__("g_7101875F30");

String EnumName(u8 value) __asm__("_Z14EnumNameAB940Ch");  // 0x7100AB940C

// M: the original compares with 10 (b.ls) and jumps back to the first ret after the reference add
// 0x7100AB940C
String EnumName(u8 value) {
    if (value > 10)
        return String("Invalid");
    const String& src = gNames[value];
    String s;
    s.mData = src.mData;
    s.mBuffer = src.mBuffer;
    s.mLength = src.mLength;
    if (s.mBuffer)
        __atomic_add_fetch(&s.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    return s;
}
