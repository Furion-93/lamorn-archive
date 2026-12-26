// Factories (GENP, ELC2) that make_shared a particle resource holding a copy of its loader callback and
// return it through a moved-from temporary. Names are guesses.
#include "res/FactoryResources.h"
#include "res/LoaderCallback.h"

ENGINE_API void LoadGenp(u64 a, u64 b, u32 c, u64 d) __asm__("_Z10Init4F15E0P9Obj4F15E0Phjm");
ENGINE_API void LoadElc2(u64 a, u64 b, u32 c, u64 d) __asm__("Fn_710057B33C");

extern u8 kParticleResourceBlockVtable[] __asm__("g_7101787D10");
extern u8 kParticleResourceVtable[] __asm__("g_71017AFE90");
extern u8 kEmptyOwner[] __asm__("g_7101825338");  // gNullResource, but not through the GOT

struct ParticleResource : ResourceHeader {
    s32 mCount;              // 0x10, of the 0x10 byte entries in mEntries
    s32 mCapacity;           // 0x14
    void* mEntries;          // 0x18, owned
    u64 mUnk20;              // 0x20
    OptionalOwned mBuffer28; // 0x28
    SharedMember mUnk38;     // 0x38
    u64 mUnk48;              // 0x48
    LoaderCallback mLoader;  // 0x50
};
OFFSET_ASSERT(ParticleResource, mCount, 0x10);
OFFSET_ASSERT(ParticleResource, mEntries, 0x18);
OFFSET_ASSERT(ParticleResource, mBuffer28, 0x28);
OFFSET_ASSERT(ParticleResource, mUnk38, 0x38);
OFFSET_ASSERT(ParticleResource, mUnk48, 0x48);
OFFSET_ASSERT(ParticleResource, mLoader, 0x50);
SIZE_ASSERT(SharedBlock<ParticleResource>, 0x80);

template <LoaderFn Fn>
[[gnu::always_inline]] inline ShapeShared CreateLoaded() {
    typedef SharedBlock<ParticleResource> Block;
    LoaderCallback loader(Fn);
    Block* block = (Block*)operator new(sizeof(Block), "NA(0)", nullptr);
    ParticleResource* resource = &block->mObject;
    block->mRefCount = 1;
    block->mVtable = kParticleResourceBlockVtable;
    resource->mUnk08 = 0;
    resource->mCount = 0;
    resource->mCapacity = 0;
    resource->mEntries = nullptr;
    resource->mVtable = kParticleResourceVtable;
    resource->mUnk20 = 0;
    resource->mBuffer28.mOwned = 0;
    resource->mBuffer28.mPtr = nullptr;
    RefCounted* empty = (RefCounted*)kEmptyOwner;
    resource->mUnk38.SetEmpty(empty);
    resource->mUnk48 = 0;
    resource->mLoader.CopyFrom(loader);
    ShapeShared result = block->AsShared();
    empty->AddRef();
    ReleaseSharedValue(empty);
    return result;
}

ShapeShared CreateGenp() __asm__("_Z10CreateGenpv");
ShapeShared CreateElc2() __asm__("_Z10CreateElc2v");

// 0x7100B8B5A0
ShapeShared CreateGenp() {  // hot
    return CreateLoaded<LoadGenp>();
}

// 0x7100B8B6C0
ShapeShared CreateElc2() {  // hot
    return CreateLoaded<LoadElc2>();
}
