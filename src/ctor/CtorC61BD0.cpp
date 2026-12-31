// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/LoadedPtr.h"
#include "stream/ReadRare.h"

LoadedPtr LoadSharedPtrById(CInputStream& in, u32 number, void* ctx) __asm__("Fn_71002EDCB0");

struct SharedVec {
    u8 mPad00[0x10];
    s32 mCount;  // 0x10
    s32 mCapacity;  // 0x14
    TSharedPtr<void>* mData;  // 0x18
};

struct Owner {
    u8 mPad00[8];
    SharedVec mVec;  // 0x08
};
u32 ReadCount(SharedVec* vec, CInputStream& in, void* ctx, u32 old) __asm__("Fn_71004CB930");
void Grow(SharedVec* vec, u64 count) __asm__("Fn_71004CBB40");
void LoadProps(Owner* self, CInputStream& in, void* ctx) __asm__("_Z10InitC61BD0P9ObjC61BD0Phm");

// 0x7100C61BD0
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
        if (id == 0x11710AEB) {
            SharedVec* vec = &self->mVec;
            u32 n = ReadCount(vec, in, ctx, vec->mCount);
#pragma nounroll
            for (u32 k = 0; k != n; k++) {
                u32 number = ReadLongRare2(in);
                LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, ctx)
                                          : LoadedPtr();
                void* object = loaded.mPtr;
                RefCounted* owner = loaded.mOwner;
                owner->AddRef();
                if (vec->mCount >= vec->mCapacity)
                    Grow(vec, vec->mCapacity == 0 ? 4 : vec->mCapacity * 2);  // count 60000
                TSharedPtr<void>* slot = &vec->mData[vec->mCount++];
                slot->mPtr = object;
                slot->mOwner = owner;
                owner = &gNullResource;
                owner->AddRef();
                if (DropCount(&owner->mRefCount) <= 0)
                    owner->Destroy();
            }  // count 3000000000 // inline warm 1000000 ~LoadedPtr
        } else {
            in.Skip(size);  // count 60000
        }
    } while (++i != count);
}
