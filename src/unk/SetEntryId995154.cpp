// Sets the id of an entry whose id is still the placeholder 0x1344B4AA, then passes the record at +0x40 to
// the handler at +0x48 (flag: kind 0xD8). Same layout as Entry (0x71007B8538); names are guesses.
#include "util/NameHash.h"
#include "util/ObjId.h"

class Handler {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Handle(void* record, bool flag);  // +0x10
};

struct Entry {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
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
        h->Handle(mRecord, (mKind & 0xF8) == 0xD8);
}
