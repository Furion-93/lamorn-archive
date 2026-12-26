// The TXTR (texture) and LTPB (light probe) factories: make_shared from the game allocator. Names are
// guesses.
#include "memory/SmallAllocator.h"
#include "res/FactoryResources.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 kTextureBlockVtable[] __asm__("g_71017B0C08");
extern ENGINE_API u8 kTextureVtable[] __asm__("g_71017B1A70");  // GOT

// built in place in TextureResource::mUnk08
struct TexturePart {
    u8 mData[0x10];
    ~TexturePart();
};
SIZE_ASSERT(TexturePart, sizeof(TextureResource::mUnk08));
TexturePart MakeTexturePart() __asm__("Fn_710031FFC0");

ShapeShared CreateTxtr() __asm__("_Z10CreateTxtrv");
// 0x710031FEF0
ShapeShared CreateTxtr() {
    typedef SharedBlock<TextureResource> Block;
    Block* block = (Block*)AllocGameMemory(sizeof(Block), 1, 0x23, nullptr);
    TextureResource* texture = &block->mObject;
    block->mRefCount = 1;
    texture->mVtable = kTextureVtable + kVtableHeader;
    block->mVtable = kTextureBlockVtable;
    new (texture->mUnk08) TexturePart(MakeTexturePart());
    texture->mEntryCount = 0;
    texture->mBuffer98 = nullptr;
    texture->mUnkE0 = 0;
    texture->mUnkE8 = 0;
    ShapeShared result = block->AsShared();
    RefCounted* empty = &gEmptyKeyedObject;
    empty->AddRef();
    ReleaseSharedValueWarm(empty);
    return result;
}

extern u8 kLightProbeBlockVtable[] __asm__("g_71017B0C68");
extern ENGINE_API u8 kLightProbeVtable[] __asm__("g_71017B1C90");  // GOT

ShapeShared CreateLtpb() __asm__("_Z10CreateLtpbv");
// 0x7100BA2340
ShapeShared CreateLtpb() {
    typedef SharedBlock<LightProbeResource> Block;
    Block* block = (Block*)AllocGameMemory(sizeof(Block), 1, 0x23, nullptr);
    LightProbeResource* probe = &block->mObject;
    block->mRefCount = 1;
    block->mVtable = kLightProbeBlockVtable;
    probe->mVtable = kLightProbeVtable + kVtableHeader;
    probe->mUnk08 = 0;
    RefCounted* empty = &gEmptyKeyedObject;
    probe->mUnk10.SetEmpty(empty);
    probe->mUnk20.SetEmpty(empty);
    probe->mBuffer30 = nullptr;
    probe->mUnk38 = 0;
    ShapeShared result = block->AsShared();
    empty->AddRef();
    ReleaseSharedValue(empty);
    return result;
}
