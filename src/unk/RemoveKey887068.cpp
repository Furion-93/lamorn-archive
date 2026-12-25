// Removes a key from the u32 list of an object's +0x80 member (find, then the swap-with-last erase).
// Names are guesses.
#include "types.h"

struct KeyList8870D0 {
    s32 mCount;       // 0x00
    u8 _04[0x5C];
    u32* mKeys;       // 0x60
};

// erases *it (the last key moves into its place); returns the iterator
u32* EraseKey8870D0(KeyList8870D0* list, u32** it) __asm__("Fn_71008870D0");

struct Owner887068 {
    u8 _00[0x80];
    KeyList8870D0 mList;  // 0x80
};

void RemoveKey887068(Owner887068* self, void* a, void* b, u32 key);  // 0x7100887068

// std::find
[[gnu::always_inline]] inline u32* FindKey887068(u32* first, u32* last, u32 key) {
    for (; first != last; ++first)
        if (*first == key)
            return first;
    return last;
}

// m: the original compares the found key with a recomputed end (also when the list is empty) and
// keeps the frame for the whole function
// 0x7100887068
void RemoveKey887068(Owner887068* self, void* a, void* b, u32 key) {
    KeyList8870D0* list = &self->mList;  // hot
    u32* p = list->mKeys;
    u32* end = p + list->mCount;
    for (; p != end; ++p)
        if (*p == key)
            break;
    u32* it = p;
    if (it != end)
        EraseKey8870D0(list, &it);
}
