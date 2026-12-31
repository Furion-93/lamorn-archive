// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/LoadedPtr.h"
#include "stream/ReadRare.h"

struct Scope {
    void* mUnk00;
    const void* mTable;  // 0x08
};

LoadedPtr LoadSharedPtrById(CInputStream& in, u32 number, Scope* scope) __asm__("Fn_71002EDCB0");

struct Owner {
    u8 mPad00[0x8];
    TSharedPtr<void> mObject08;  // 0x08
    TSharedPtr<void> mObject18;  // 0x18
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitC67C44P9ObjC67C44Phm");

// 0x7100C67C44
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xDE69DC34) {  // count 2800000000
            u32 number = ReadLongRare2(in);
            LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, scope)
                                          : LoadedPtr();  // count 300000000
            void* object = loaded.mPtr;
            RefCounted* owner = loaded.mOwner;
            owner->AddRef();
            if (self->mObject18.mPtr != object) {
                if (DropCount(&self->mObject18.mOwner->mRefCount) <= 0)
                    self->mObject18.mOwner->Destroy();  // count 100000000
                self->mObject18.mPtr = object;
                self->mObject18.mOwner = owner;
                owner = &gNullResource;
                owner->AddRef();
            }
            if (DropCount(&owner->mRefCount) <= 0)
                owner->Destroy();  // count 230000000
        } else if (id == 0xCFCDB2C0) {  // count 3000000000 // inline warm 1000000 ~LoadedPtr
            u32 number = ReadLongRare3(in);
            LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, scope)
                                          : LoadedPtr();  // count 300000000
            void* object = loaded.mPtr;
            RefCounted* owner = loaded.mOwner;
            owner->AddRef();
            if (self->mObject08.mPtr != object) {
                if (DropCount(&self->mObject08.mOwner->mRefCount) <= 0)
                    self->mObject08.mOwner->Destroy();  // count 100000000
                self->mObject08.mPtr = object;
                self->mObject08.mOwner = owner;
                owner = &gNullResource;
                owner->AddRef();
            }
            if (DropCount(&owner->mRefCount) <= 0)
                owner->Destroy();  // count 230000000
        } else {  // count 3000000000 // inline warm 1000000 ~LoadedPtr
            in.Skip(size);  // count 300000
        }
    }
}
