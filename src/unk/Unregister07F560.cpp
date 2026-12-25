// Tells the owner's listener about an entry (when it has data) and drops the owned object. Names are
// guesses.
#include "types.h"

struct OwnedObject07F560 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct EntryListener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void OnRemove(void* key, void* entry);  // +0x18
};

struct ListenerOwner {
    u8 unk00[8];
    EntryListener* mListener;  // 0x08
};

struct ListenedEntry {
    void* mKey;               // 0x00
    ListenerOwner* mOwner;    // 0x08
    u8 mData[0x10];           // 0x10
    void* mHasData;           // 0x20
    OwnedObject07F560* mObj;  // 0x28

    void Release();  // 0x710007F560
};

// 0x710007F560
void ListenedEntry::Release() {
    if (mHasData) {
        if (EntryListener* l = mOwner->mListener)
            l->OnRemove(mKey, mData);
    }
    if (OwnedObject07F560* obj = mObj) {
        mObj = nullptr;  // cold
        obj->Destroy();  // cold
    }
}
