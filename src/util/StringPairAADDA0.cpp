// Two engine strings both pointing at the same constant text. Names are guesses.
#include "util/String.h"

extern const char g_71013A57F2[];  // 0x71013A57F2

struct StringPairAADDA0 {
    StringPairAADDA0();  // 0x7100AADDA0

    String mFirst;   // 0x00
    String mSecond;  // 0x18
};

// 0x7100AADDA0
StringPairAADDA0::StringPairAADDA0() : mFirst(MakeString(g_71013A57F2)), mSecond(MakeString(g_71013A57F2)) {}
