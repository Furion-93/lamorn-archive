// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/LoadedPtr.h"
#include "stream/ReadRare.h"

LoadedPtr LoadSharedPtrById(CInputStream& in, u32 number, void* ctx) __asm__("Fn_71002EDCB0");

struct Vec3Bits {
    u64 mXy;
    f32 mZ;
};

void ReadText(void* text, CInputStream& in, void* ctx)
    __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void ReadVector(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Owner {
    u8 mPad00[8];
    TSharedPtr<void> mObject;  // 8
    u8 mText[0x18];  // 0x18
    u64 mXy;  // 0x30
    f32 mZ;  // 0x38
};

void LoadProps(Owner* self, CInputStream& in, void* ctx) __asm__("_Z10InitBE186CP9ObjBE186CPhm");

// 0x7100BE186C
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, void* ctx) {  // hot 1000000000
    u32 count = ReadShortRareLast(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x09D7E709) {  // count 1500000000
            u32 number = ReadLongRare2(in);
            LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, ctx)
                                          : LoadedPtr();
            void* object = loaded.mPtr;
            RefCounted* owner = loaded.mOwner;
            owner->AddRef();
            if (self->mObject.mPtr != object) {
                if (DropCount(&self->mObject.mOwner->mRefCount) <= 0)
                    self->mObject.mOwner->Destroy();
                self->mObject.mPtr = object;
                self->mObject.mOwner = owner;
                owner = &gNullResource;
                owner->AddRef();  // count 1500000000
            }
            if (DropCount(&owner->mRefCount) <= 0)  // count 3000000000
                owner->Destroy();
        } else if (id == 0xE7818970) {  // count 1500000000 // inline warm 1000000 ~LoadedPtr
            ReadText(self->mText, in, ctx);  // count 2000000000
        } else if (id == 0xF519752B) {
            Vec3Bits value;
            ReadVector(&value, in);  // count 100000000
            self->mZ = value.mZ;  // count 100000000
            self->mXy = value.mXy;  // count 100000000
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
