// The entry of a global table (0x358-byte entries keyed by their first word) that matches the current
// id; the first entry when the id is unset, 0x1344B4AA or not found, the shared default constant when
// the table is empty. Names are guesses.
#include "util/DefaultId20.h"
#include "util/NameHash.h"

struct Entry {
    u32 mId;  // 0x000
    u8 _004[0x354];
};
static_assert(sizeof(Entry) == 0x358);

extern u32 gCurrentId __asm__("g_7101874CE0");   // 0x7101874CE0
extern s32 gEntryCount __asm__("g_7101882B60");  // 0x7101882B60
extern Entry* gEntries __asm__("g_7101882B68");  // 0x7101882B68

const Entry* CurrentEntry() __asm__("_Z12CurrentEntryv");  // 0x710064476C

// 0x710064476C
const Entry* CurrentEntry() {
    if (gEntryCount == 0)
        return (const Entry*)&kDefaultId20;
    u32 id = gCurrentId;
    if (id != 0 && id != kNoNameHash) {
        for (Entry* e = gEntries; e != gEntries + gEntryCount; e++) {  // cold
            if (e->mId == id)
                return e;
        }
    }
    return gEntries;
}
