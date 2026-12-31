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
u32 ReadCount(SharedVec* vec, CInputStream& in, void* ctx, u32 old)
    __asm__("_Z20ReadCountReset6A0EE0P14SharedArenaVecR12CInputStreamPP10ShapeArenaj");
void Grow(SharedVec* vec, u64 count) __asm__("Fn_71006A10AC");
void LoadProps(Owner* self, CInputStream& in, void* ctx) __asm__("_Z10Init6A0BC0P9Obj6A0BC0Phm");

// 0x71006A0BC0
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
        if (id == 0x312BAC0A) {
            SharedVec* vec = &self->mVec;  // count 300000000
            u32 n = ReadCount(vec, in, ctx, vec->mCount);  // count 300000000
#pragma nounroll
            for (u32 k = 0; k != n; k++) {
                u32 number = ReadLongRare2(in);
                LoadedPtr loaded = number != 0 ? LoadSharedPtrById(in, number, ctx)
                                          : LoadedPtr();  // count 100000000
                void* object = loaded.mPtr;
                RefCounted* owner = loaded.mOwner;
                owner->AddRef();
                if (vec->mCount >= vec->mCapacity)
                    Grow(vec, vec->mCapacity == 0 ? 4 : vec->mCapacity * 2);  // count 300000
                TSharedPtr<void>* slot = &vec->mData[vec->mCount++];
                slot->mPtr = object;
                slot->mOwner = owner;
                owner = &gNullResource;
                owner->AddRef();
                if (DropCount(&owner->mRefCount) <= 0)
                    owner->Destroy();
            }  // count 1000000000 // inline warm 1000000 ~LoadedPtr
        } else {
            in.Skip(size);  // count 14000
        }
    } while (++i != count);
}
