// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/LoadedPtr.h"
#include "stream/ReadRare.h"

struct Scope {
    void* mUnk00;
    const void* mTable;  // 0x08
};

LoadedPtr LoadSharedPtrById(CInputStream& in, u32 number, Scope* scope) __asm__("Fn_71002EDCB0");

struct Owner {
    TSharedPtr<void> mObject00;  // 0x00
    u32 mUnk10;  // 0x10
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10Init54B2E4P9Obj54B2E4Phm");

// 0x710054B2E4
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xA33EB60F) {  // count 3000000000
            u32 number = ReadLongRare2(in);
            LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, scope)
                                          : LoadedPtr();
            void* object = loaded.mPtr;
            RefCounted* owner = loaded.mOwner;
            owner->AddRef();
            if (self->mObject00.mPtr != object) {
                if (DropCount(&self->mObject00.mOwner->mRefCount) <= 0)
                    self->mObject00.mOwner->Destroy();
                self->mObject00.mPtr = object;
                self->mObject00.mOwner = owner;
                owner = &gNullResource;
                owner->AddRef();  // count 3000000000
            }
            if (DropCount(&owner->mRefCount) <= 0)
                owner->Destroy();
        } else if (id == 0xC2A6D3B2) {  // count 3000000000 // inline warm 1000000 ~LoadedPtr
            self->mUnk10 = ReadLongRare3(in);  // count 1500000000
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
