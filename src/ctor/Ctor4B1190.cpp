// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/LoadedPtr.h"
#include "stream/ReadRare.h"

struct Scope {
    void* mUnk00;
    const void* mTable;  // 0x08
};

LoadedPtr LoadSharedPtrById(CInputStream& in, u32 number, Scope* scope) __asm__("Fn_71002EDCB0");

void ReadFlag(bool* out, CInputStream& in, Scope* scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Owner {
    TSharedPtr<void> mObject00;  // 0x00
    bool mFlag10;  // 0x10
    bool mFlag11;  // 0x11
    bool mFlag12;  // 0x12
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10Init4B1190P9Obj4B1190Phm");

// 0x71004B1190
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRareLast(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadCountRare(in);
        if (id == 0xF09C3773) {  // count 2400000000
            u32 number = ReadLongRare3(in);
            LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, scope)
                                          : LoadedPtr();
            void* object = loaded.mPtr;
            RefCounted* owner = loaded.mOwner;
            owner->AddRef();
            if (self->mObject00.mPtr != object) {
                if (DropCount(&self->mObject00.mOwner->mRefCount) <= 0)  // count 85000
                    self->mObject00.mOwner->Destroy();  // count 450
                self->mObject00.mPtr = object;  // count 85000
                self->mObject00.mOwner = owner;  // count 85000
                owner = &gNullResource;
                owner->AddRef();  // count 85000
            }
            if (DropCount(&owner->mRefCount) <= 0)  // count 3720000000
                owner->Destroy();  // count 60000
        } else if (id == 0x7F34FDB9) {  // count 735000 // inline warm 150000000 ~LoadedPtr
            ReadFlag(&self->mFlag11, in, scope);  // count 10000000
        } else if (id == 0x28EF14FD) {
            ReadFlag(&self->mFlag10, in, scope);  // count 10000000
        } else if (id == 0x8B5008E4) {
            ReadFlag(&self->mFlag12, in, scope);  // count 700000
        } else {
            in.Skip(size);  // count 300000
        }
    }
}
