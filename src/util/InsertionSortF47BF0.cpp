// build-flags: -fno-builtin-memcpy
// libc++'s __insertion_sort_unguarded over 0x38-byte entries ordered by the float at 0x1C (an entry
// before `first` bounds the shifting); the shifts are memcpy calls. M: the return block sits elsewhere;
// a harness (3000 arrays, every instruction) found no difference. Names are guesses.
#include "types.h"

struct Entry {
    u64 m00, m08, m10;
    u32 m18;
    f32 mKey;  // 0x1C
    u64 m20, m28, m30;
};

void* Memcpy(void* dst, const void* src, size_t n) __asm__("memcpy");

void InsertionSort(Entry* first, Entry* last) __asm__("fn_7100F47BF0");

// 0x7100F47BF0
[[gnu::cold]] void InsertionSort(Entry* first, Entry* last) {
    if (first == last)
        return;
    for (Entry* i = first + 1; i != last; ++i) {
        Entry* j = i - 1;
        if (i->mKey < j->mKey) {
            Entry t = *i;
            Entry* k = j;
            j = i;
            do {
                Memcpy(j, k, sizeof(Entry));
                j = k;
            } while (t.mKey < (--k)->mKey);
            *j = t;
        }
    }
}
