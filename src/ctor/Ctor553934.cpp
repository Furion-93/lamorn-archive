// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/LoadedPtr.h"
#include "stream/ReadRare.h"

struct Scope {
    void* mUnk00;
    const void* mTable;  // 0x08
};

LoadedPtr LoadSharedPtrById(CInputStream& in, u32 number, Scope* scope) __asm__("Fn_71002EDCB0");

struct IdGuid {
    u32 mWords[5];
};

void ReadIdGuid(IdGuid* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Owner {
    IdGuid mGuid00;  // 0x00
    u8 mPad14[0x4];
    TSharedPtr<void> mObject18;  // 0x18
    bool mFlag28;  // 0x28
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("Fn_7100553934");

// 0x7100553934
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xB64D380D) {  // count 2800000000
            self->mFlag28 = ReadBoolRare(in);  // count 2800000000
        } else if (id == 0x309511A2) {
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
        } else if (id == 0x952B7D87) {  // count 3000000000 // inline warm 1000000 ~LoadedPtr
            IdGuid value;
            ReadIdGuid(&value, in);  // count 300000000
            self->mGuid00 = value;
        } else {
            in.Skip(size);  // count 100000
        }
    }
}
