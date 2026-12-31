// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/LoadedPtr.h"
#include "stream/ReadRare.h"

LoadedPtr LoadSharedPtrById(CInputStream& in, u32 number, void* ctx) __asm__("Fn_71002EDCB0");

void ReadOther(void* self, CInputStream& in, void* ctx)
    __asm__("_Z15ReadProps4C7DF4P11Props4C7DF4R12CInputStreamRK14LooseDataScope");

struct Owner {
    TSharedPtr<void> mObject;  // 0
    u8 mProps[8];  // 0x10
};

void LoadProps(Owner* self, CInputStream& in, void* ctx) __asm__("Fn_71004C7AD8");

// 0x71004C7AD8
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, void* ctx) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xB81E8DAC) {  // count 3000000000
            ReadOther(self->mProps, in, ctx);  // count 3000000000
        } else if (id == 0x9888F01B) {
            u32 number = ReadLongRare2(in);
            LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, ctx)
                                          : LoadedPtr();  // count 300000000
            void* object = loaded.mPtr;
            RefCounted* owner = loaded.mOwner;
            owner->AddRef();
            if (self->mObject.mPtr != object) {
                if (DropCount(&self->mObject.mOwner->mRefCount) <= 0)
                    self->mObject.mOwner->Destroy();  // count 100000000
                self->mObject.mPtr = object;
                self->mObject.mOwner = owner;
                owner = &gNullResource;
                owner->AddRef();
            }
            if (DropCount(&owner->mRefCount) <= 0)
                owner->Destroy();  // count 100000000
        } else {  // count 3000000000 // inline warm 1000000 ~LoadedPtr
            in.Skip(size);  // count 100000
        }
    }
}
