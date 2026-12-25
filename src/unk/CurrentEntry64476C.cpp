// The entry of a global table (0x358-byte entries keyed by their first word) that matches the current
// id; the first entry when the id is unset, 0x1344B4AA or not found, the shared default constant when
// the table is empty. Names are guesses.
#include "util/DefaultId20.h"

struct Entry64476C {
    u32 mId;           // 0x000
    u8 _004[0x354];
};
static_assert(sizeof(Entry64476C) == 0x358);

extern u32 gCurrentId64476C __asm__("g_7101874CE0");          // 0x7101874CE0
extern s32 gEntryCount64476C __asm__("g_7101882B60");         // 0x7101882B60
extern Entry64476C* gEntries64476C __asm__("g_7101882B68");   // 0x7101882B68

const Entry64476C* CurrentEntry();  // 0x710064476C

// 0x710064476C
const Entry64476C* CurrentEntry() {
    if (gEntryCount64476C == 0)
        return (const Entry64476C*)&kDefaultId20;
    u32 id = gCurrentId64476C;
    if (id != 0 && id != 0x1344B4AA) {
        for (Entry64476C* e = gEntries64476C; e != gEntries64476C + gEntryCount64476C; e++) {  // cold
            if (e->mId == id)
                return e;
        }
    }
    return gEntries64476C;
}
