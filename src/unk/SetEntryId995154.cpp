// Sets the id of an entry whose id is still the placeholder 0x1344B4AA, then passes the record at +0x40 to
// the handler at +0x48 (flag: whether it is active). Same layout as Entry (0x71007B8538); names are guesses.
#include "game/ComponentState.h"
#include "unk/RecordHandler.h"
#include "util/NameHash.h"
#include "util/ObjId.h"

struct Entry {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mRecord[8];             // 0x40
    Handler* mHandler;   // 0x48
    u8 _50[0x9C - 0x50];
    ObjId mId;  // 0x9C

    void SetId(const ObjId* id) __asm__("_ZN11Entry9951545SetIdEPK5ObjId");  // 0x7100995154
};

// 0x7100995154
void Entry::SetId(const ObjId* id) {
    if ((u32)mId.a != kNoNameHash)
        return;
    mId = *id;
    if (Handler* h = mHandler)
        h->Handle(mRecord, IsActiveState(mFlags));
}
