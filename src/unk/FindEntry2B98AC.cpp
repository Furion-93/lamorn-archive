// Looks up a 0x28-byte entry by its u32 id and copies it out. Names are guesses.
#include "types.h"
#include "main/Module.h"

struct Entry2B98AC {
    u32 mId;
    u8 unk04[0x24];
};

struct Table2B98AC {
    u8 unk00[0x190];
    s32 mCount;            // 0x190
    Entry2B98AC* mEntries;  // 0x198

    bool Find(u32 id, Entry2B98AC* out);  // 0x71002B98AC
};

// M: the original keeps the memcpy size in a register (mov w9 then mov x2) and puts the empty-table return
// after the copy block.
// 0x71002B98AC
[[gnu::cold]] bool Table2B98AC::Find(u32 id, Entry2B98AC* out) {
    s64 n = mCount;
    if (n == 0)
        return false;
    for (Entry2B98AC *e = mEntries, *end = mEntries + n; e != end; ++e) {
        if (e->mId == id) {
            CopyBytes(out, e, sizeof(Entry2B98AC));  // warm 300
            return true;
        }
    }
    return false;
}
