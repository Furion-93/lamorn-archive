// The CMDL and SMDL factories: make_shared a model resource from the game allocator, then wrap the
// shared pointer in a second make_shared object that is returned. Names are guesses.
#include "memory/SmallAllocator.h"
#include "res/FactoryResources.h"

extern ENGINE_API u8 kModelBlockVtable[] __asm__("g_71017B1790");         // CMDL (GOT)
extern ENGINE_API u8 kModelVtable[] __asm__("g_71017B15F8");              // CMDL (GOT)
extern ENGINE_API u8 kSkinnedModelBlockVtable[] __asm__("g_71017B17C0");  // SMDL (GOT)
extern ENGINE_API u8 kSkinnedModelVtable[] __asm__("g_71017B1650");       // SMDL (GOT)
extern u8 kModelHolderBlockVtable[] __asm__("g_71017B0BD8");
extern ENGINE_API u8 kModelHolderVtable[] __asm__("g_71017B1700");  // GOT
void FillBytes(void* dst, int value, size_t size) __asm__("memset");

template <u8* BlockVtable, u8* ObjectVtable>
[[gnu::always_inline]] inline ShapeShared CreateModel() {
    typedef SharedBlock<ModelResource> ModelBlock;
    ModelBlock* modelBlock = (ModelBlock*)AllocGameMemory(sizeof(ModelBlock), 1, 0x23, nullptr);
    ModelResource* model = &modelBlock->mObject;
    model->mUnk08 = 0;
    model->mUnk10 = 1;
    model->mUnk18 = 5;
    model->mUnk88 = 0;
    modelBlock->mRefCount = 1;
    model->mUnkD0 = 0;
    model->mUnkD8 = 0;
    modelBlock->mVtable = BlockVtable + kVtableHeader;
    FillBytes(model->mUnk1C, 0, 0x69);
    // the clears of mUnkEC go in pairs, as the original stores them; the last two overlap
    *(u64*)&model->mUnkEC[0] = 0;
    model->mStorage = model->mStorage8C;
    *(u64*)&model->mUnkEC[7] = 0;
    model->mUnk110 = 0;
    *(u64*)&model->mUnkEC[6] = 0;
    model->mUnk118 = 0;
    model->mUnk120 = 0;
    model->mVtable = ObjectVtable + kVtableHeader;
    model->mUnkE8 = -1;
    *(u64*)&model->mUnkEC[2] = 0;
    *(u64*)&model->mUnkEC[4] = 0;
    model->mUnk128 = 0;
    model->mUnk130 = 0;
    model->mData = nullptr;
    RefCounted* empty = &gEmptyKeyedObject;
    empty->AddRef();
    ReleaseSharedValue(empty);

    typedef SharedBlock<ModelHolder> HolderBlock;
    HolderBlock* holderBlock = (HolderBlock*)AllocGameMemory(sizeof(HolderBlock), 1, 0x23, nullptr);
    ModelHolder* holder = &holderBlock->mObject;
    holderBlock->mRefCount = 1;
    holder->mVtable = kModelHolderVtable + kVtableHeader;
    holder->mModel.mPtr = model;
    holder->mModel.mOwner = modelBlock->AsOwner();
    holderBlock->mVtable = kModelHolderBlockVtable;
    modelBlock->AsOwner()->AddRef();
    holder->mUnk18.SetEmpty(empty);
    holder->mUnk28.SetEmpty(empty);
    holder->mBuffer38 = nullptr;
    ShapeShared result = holderBlock->AsShared();
    empty->AddRef();
    ReleaseSharedValue(empty);
    ReleaseSharedValueWarm(modelBlock->AsOwner());
    return result;
}

ShapeShared CreateCmdl() __asm__("_Z10CreateCmdlv");
ShapeShared CreateSmdl() __asm__("_Z10CreateSmdlv");

// 0x7100BA1D00
ShapeShared CreateCmdl() {
    return CreateModel<kModelBlockVtable, kModelVtable>();
}

// 0x7100BA1F20
ShapeShared CreateSmdl() {
    return CreateModel<kSkinnedModelBlockVtable, kSkinnedModelVtable>();
}
