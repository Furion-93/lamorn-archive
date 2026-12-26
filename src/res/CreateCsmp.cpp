// The CSMP (audio sample) factory (ResourceRegistry::RegisterCsmp): make_shared of an empty object,
// returned as a shared pointer to its base. Names are guesses.
#include "res/FactoryResources.h"

extern ENGINE_API u8 kAudioSampleBlockVtable[] __asm__("g_71017B5160");  // GOT
extern u8 kAudioSampleVtable[] __asm__("g_71017B5190");
extern u8 kEmptyOwner[] __asm__("g_7101825338");  // gNullResource, but not through the GOT

ShapeShared CreateCsmp() __asm__("_Z10CreateCsmpv");
// 0x7100BACE40
ShapeShared CreateCsmp() {
    typedef SharedBlock<AudioSampleResource> Block;
    Block* block = (Block*)operator new(sizeof(Block), "NA(0)", nullptr);
    AudioSampleResource* sample = &block->mObject;
    sample->mObject08 = nullptr;
    block->mRefCount = 1;
    block->mVtable = kAudioSampleBlockVtable;
    sample->mVtable = kAudioSampleVtable;
    ShapeShared result = block->AsShared();
    RefCounted* empty = (RefCounted*)kEmptyOwner;
    empty->AddRef();
    ReleaseSharedValueWarm(empty);
    return result;
}
