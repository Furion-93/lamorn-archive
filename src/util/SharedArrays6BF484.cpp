// Destructor of a record with three arrays of shared references/named references and a shared
// object at the end. Names are guesses.
#include "util/OwnedLocalArray.h"
#include "util/SharedPtr.h"
#include "util/String.h"

struct NamedRef6BF484 {
    String name;           // 0x00
    TSharedPtr<void> ref;  // 0x18
    u8 _28[8];

    [[gnu::always_inline]] ~NamedRef6BF484() {}
};

struct SharedArrays6BF484 {
    ~SharedArrays6BF484();  // 0x71006BF484

    OwnedLocalArray<TSharedPtr<void>> c;  // 0x00
    OwnedLocalArray<NamedRef6BF484> b;    // 0x20
    OwnedLocalArray<TSharedPtr<void>> a;  // 0x40
    TSharedPtr<void> owner;                // 0x60
};
static_assert(sizeof(NamedRef6BF484) == 0x30);

// m: only the order of the cold element loops and their latches differs
// 0x71006BF484
[[gnu::cold]] SharedArrays6BF484::~SharedArrays6BF484() {}  // hot
