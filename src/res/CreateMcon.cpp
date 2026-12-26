// The MCON (static mesh container) and CHPR (character project) factories: make_shared of an empty
// resource. Names are guesses.
#include "res/FactoryResources.h"

extern u8 kStaticMeshContainerBlockVtable[] __asm__("g_7101785DF8");
extern u8 kStaticMeshContainerVtable[] __asm__("g_7101785DA8");

ShapeShared CreateMcon() __asm__("_Z10CreateMconv");
// 0x7100B87F00
ShapeShared CreateMcon() {
    typedef SharedBlock<StaticMeshContainerResource> Block;
    Block* block = (Block*)operator new(sizeof(Block), "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtable = kStaticMeshContainerBlockVtable;
    block->mObject.mVtable = kStaticMeshContainerVtable;
    StaticMeshContainerResource* container = &block->mObject;  // only here: taken earlier, the code differs
    container->mUnk08 = 0;
    container->mBuffer10 = nullptr;
    RefCounted* empty = &gEmptyKeyedObject;
    container->mUnk18.SetEmpty(empty);
    container->mUnk28 = -1;
    container->mObject30 = nullptr;
    ShapeShared result = block->AsShared();
    empty->AddRef();
    ReleaseSharedValue(empty);
    return result;
}

extern u8 kCharacterProjectBlockVtable[] __asm__("g_71017B4FF0");
extern u8 kCharacterProjectVtable[] __asm__("g_71017B4F20");

ShapeShared CreateChpr() __asm__("_Z10CreateChprv");
// 0x7100BACC80
ShapeShared CreateChpr() {
    typedef SharedBlock<CharacterProjectResource> Block;
    Block* block = (Block*)operator new(sizeof(Block), "NA(0)", nullptr);
    CharacterProjectResource* project = &block->mObject;
    block->mRefCount = 1;
    block->mVtable = kCharacterProjectBlockVtable;
    project->mUnk08 = 0;
    project->mUnk10 = -1;
    project->mUnk38 = 0;
    __builtin_memset(project->mUnk14, 0, sizeof(project->mUnk14));
    project->mBuffer40.mOwned = 0;
    project->mBuffer40.mPtr = nullptr;
    project->mObject50.mOwned = 0;
    project->mObject50.mPtr = nullptr;
    project->mUnk60 = -1;
    project->mObject68.mOwned = 0;
    project->mObject68.mPtr = nullptr;
    project->mVtable = kCharacterProjectVtable;
    ShapeShared result = block->AsShared();
    RefCounted* empty = &gEmptyKeyedObject;
    empty->AddRef();
    ReleaseSharedValue(empty);
    return result;
}
