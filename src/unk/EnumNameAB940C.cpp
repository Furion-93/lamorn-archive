// Name of an 11-value enum from a static String table, "Invalid" outside it. Names are guesses.
#include "util/String.h"

extern String gNamesAB940C[11] __asm__("g_7101875F30");

String EnumNameAB940C(u8 value);  // 0x7100AB940C

// M: the original compares with 10 (b.ls) and jumps back to the first ret after the reference add
// 0x7100AB940C
String EnumNameAB940C(u8 value) {
    if (value > 10)
        return String("Invalid");
    const String& src = gNamesAB940C[value];
    String s;
    s.mData = src.mData;
    s.mBuffer = src.mBuffer;
    s.mLength = src.mLength;
    if (s.mBuffer)
        __atomic_add_fetch(&s.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    return s;
}
