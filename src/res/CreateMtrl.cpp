// The MTRL factory: a shared holder (game allocator) that owns a make_shared material resource.
// Names are guesses.
#include "memory/SmallAllocator.h"
#include "res/FactoryResources.h"

const ResourceTypeDesc* GetResourceTypeDesc(u32 type);  // 0x710037E870
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

extern u8 kMaterialHolderBlockVtable[] __asm__("g_71017B0C38");
extern ENGINE_API u8 kMaterialHolderVtable[] __asm__("g_71017B1C10");         // GOT
extern ENGINE_API u8 kMaterialResourceBlockVtable[] __asm__("g_71017B1C40");  // GOT
extern ENGINE_API u8 kMaterialResourceVtable[] __asm__("g_71017B1BA8");       // GOT
extern ENGINE_API u8 kMaterialPartVtable[] __asm__("g_71017B1B80");           // GOT

ShapeShared CreateMtrl() __asm__("_Z10CreateMtrlv");
// 0x7100BA2140
ShapeShared CreateMtrl() {
    auto* holderBlock = (SharedBlock<MaterialHolder>*)AllocGameMemory(sizeof(SharedBlock<MaterialHolder>), 1, 0x23, nullptr);
    MaterialHolder* holder = &holderBlock->mObject;
    holderBlock->mRefCount = 1;
    holderBlock->mVtable = kMaterialHolderBlockVtable;
    holder->mVtable = kMaterialHolderVtable + kVtableHeader;
    RefCounted* empty = &gEmptyKeyedObject;
    holder->mUnk08.SetEmpty(empty);

    auto* materialBlock = (SharedBlock<MaterialResource>*)operator new(sizeof(SharedBlock<MaterialResource>), "NA(0)", nullptr);
    MaterialResource* material = &materialBlock->mObject;
    materialBlock->mRefCount = 1;
    materialBlock->mVtable = kMaterialResourceBlockVtable + kVtableHeader;
    material->mVtable = kMaterialResourceVtable + kVtableHeader;
    material->mUnk08 = 0;
    CopyBytes(&material->mAllocScope, &kNoAllocScope, sizeof(AllocScope));
    material->mBuffer40 = nullptr;
    material->mObject48 = nullptr;
    material->mUnk50 = 1;
    material->mVersion = GetResourceTypeDesc('MTRL')->mVersion;
    material->mUnk58 = 0;
    material->mUnk60 = 0;
    material->mBuffer68 = nullptr;
    material->mBuffer70 = nullptr;
    material->mUnk78 = -1;
    material->mUnk7C = 0;
    material->mUnk80 = 0;
    material->mUnk84 = 0xFF;
    material->mUnk88 = 0;
    material->mUnk90 = 0;
    material->mUnk98 = 0;
    material->mUnkA0 = 0;
    material->mUnkA8 = 0;
    material->mUnkB0 = -1;
    material->mUnkB8 = 0;
    material->mUnkBC[0] = 0;
    material->mOwnsBuffer228 = 0;
    material->mUnk238 = 0;
    material->mPart.mVtable = kMaterialPartVtable + kVtableHeader;
    material->mPart.mUnk08 = 0;
    material->mPart.mUnk10.SetEmpty(empty);
    material->mPart.mUnk20.SetEmpty(empty);
    material->mPart.mUnk30 = 0;
    material->mUnk278 = 0;

    holder->mMaterial.mPtr = material;
    holder->mMaterial.mOwner = materialBlock->AsOwner();
    holder->mCounted = 0;
    ShapeShared result = holderBlock->AsShared();
    empty->AddRef();
    ReleaseSharedValue(empty);
    return result;
}
