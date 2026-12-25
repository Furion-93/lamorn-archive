// Sets the id of an entry whose id is still the placeholder 0x1344B4AA, then passes the record at +0x40 to
// the handler at +0x48 (flag: kind 0xD8). Same layout as Entry7B8538 (0x71007B8538); names are guesses.
#include "util/ObjId.h"

class Handler995154 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Handle(void* record, bool flag);  // +0x10
};

struct Entry995154 {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mRecord[8];             // 0x40
    Handler995154* mHandler;   // 0x48
    u8 _50[0x9C - 0x50];
    ObjId mId;  // 0x9C

    void SetId(const ObjId* id);  // 0x7100995154
};

// 0x7100995154
void Entry995154::SetId(const ObjId* id) {
    if ((u32)mId.a != 0x1344B4AA)
        return;
    mId = *id;
    if (Handler995154* h = mHandler)
        h->Handle(mRecord, (mKind & 0xF8) == 0xD8);
}
