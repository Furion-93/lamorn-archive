// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/LoadedPtr.h"
#include "stream/ReadRare.h"

LoadedPtr LoadSharedPtrById(CInputStream& in, u32 number, void* ctx) __asm__("Fn_71002EDCB0");

void ReadOther(void* self, CInputStream& in, void* ctx) __asm__("Fn_71007071B0");

struct Owner {
    u8 mPad00[0x80];
    TSharedPtr<void> mObject;  // 0x80
};

void LoadProps(Owner* self, CInputStream& in, void* ctx) __asm__("Fn_7100833088");

// 0x7100833088
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, void* ctx) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x8A2161C5) {  // count 3000000000
            u32 number = ReadLongRare2(in);
            LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, ctx)
                                          : LoadedPtr();  // count 230000000
            void* object = loaded.mPtr;
            RefCounted* owner = loaded.mOwner;
            owner->AddRef();
            if (self->mObject.mPtr != object) {
                if (DropCount(&self->mObject.mOwner->mRefCount) <= 0)
                    self->mObject.mOwner->Destroy();  // count 1000000
                self->mObject.mPtr = object;
                self->mObject.mOwner = owner;
                owner = &gNullResource;
                owner->AddRef();  // count 3000000000
            }
            if (DropCount(&owner->mRefCount) <= 0)
                owner->Destroy();  // count 500000000
        } else if (id == 0x8539AEE1) {  // count 3000000000 // inline warm 1000000 ~LoadedPtr
            ReadOther(self, in, ctx);  // count 1500000000
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
