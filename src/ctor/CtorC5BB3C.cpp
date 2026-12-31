// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/LoadedPtr.h"
#include "stream/ReadRare.h"

LoadedPtr LoadSharedPtrById(CInputStream& in, u32 number, void* ctx) __asm__("Fn_71002EDCB0");

struct Owner {
    u8 mPad00[8];
    TSharedPtr<void> mObject;  // 8
};

void LoadProps(Owner* self, CInputStream& in, void* ctx) __asm__("_Z10InitC5BB3CP9ObjC5BB3CPhm");

// 0x7100C5BB3C
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, void* ctx) {  // hot 1000000000
    u32 count = ReadCountRare(in);
    if (count == 0) {
        asm("");
        return;
    }
    asm("");  // count 300000000
    u32 i = 0;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u32 size = ReadCountRareLast(in);
        if (id == 0x11E54C8F) {
            u32 number = ReadLongRare2(in);  // count 300000000
            LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, ctx)  // count 300000000
                                          : LoadedPtr();  // count 22000
            void* object = loaded.mPtr;  // count 300000000
            RefCounted* owner = loaded.mOwner;  // count 300000000
            owner->AddRef();  // count 300000000
            if (self->mObject.mPtr != object) {  // count 300000000
                if (DropCount(&self->mObject.mOwner->mRefCount) <= 0)
                    self->mObject.mOwner->Destroy();
                self->mObject.mPtr = object;
                self->mObject.mOwner = owner;
                owner = &gNullResource;
                owner->AddRef();
            }
            if (DropCount(&owner->mRefCount) <= 0)  // count 300000000
                owner->Destroy();
        } else {  // count 300000000 // inline warm 19000 ~LoadedPtr
            in.Skip(size);  // count 18000
        }
    } while (++i != count);
}
