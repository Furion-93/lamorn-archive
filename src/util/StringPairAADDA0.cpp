// Two engine strings both pointing at the same constant text. Names are guesses.
#include "util/EmptyText.h"
#include "util/String.h"

struct StringPairAADDA0 {
    StringPairAADDA0();  // 0x7100AADDA0

    String mFirst;   // 0x00
    String mSecond;  // 0x18
};

// 0x7100AADDA0
StringPairAADDA0::StringPairAADDA0() : mFirst(MakeString(kEmptyText)), mSecond(MakeString(kEmptyText)) {}
