// Create the 0xD8-byte object for a source (Fn_710032A230 builds it) unless a hook is installed
// (0x71018269D8, any function but this one), which then makes it instead. The object gets a new shared
// matrix holder and an owning holder of a 0x38-byte copy of the source that also keeps the matrix
// holder; the owner deletes that copy again unless the constructor took it. Names are guesses.
#include "util/RefCounted.h"

struct SharedMatrix {
    void* mMatrix;  // 0x00
    RefCounted* mOwner;  // 0x08

    SharedMatrix(const SharedMatrix&);
    ~SharedMatrix() { mOwner->Release(); }
};

class KeptSource {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct SourceCopy {
    const void* mVtable;  // 0x00
    u8 mSource[0x20];  // 0x08, Fn_710032A168
    void* mMatrix;  // 0x28
    RefCounted* mMatrixOwner;  // 0x30
};

struct SourceOwner {
    bool mOwns;  // 0x00
    KeptSource* mPtr;  // 0x08

    ~SourceOwner() {
        if (mOwns && mPtr)
            mPtr->Delete();
    }
};

struct NoAllocator {};

using MakeHook = void* (*)(void* src, u64 arg, bool flag);
extern MakeHook gMakeHook __asm__("g_71018269D8");  // 0x71018269D8
extern u8 kSourceCopyVtable[] __asm__("g_710179F230");
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);
SharedMatrix MakeSharedMatrix(NoAllocator* alloc) __asm__("Fn_710032A1D0");
void CopySource(void* dst, void* src) __asm__("Fn_710032A168");
void ConstructObject(void* self, u64 arg, SourceOwner* copy, void* unused, SharedMatrix* matrix, bool flag)
    __asm__("Fn_710032A230");

void* MakeHooked32A020(void* src, u64 arg, bool flag) __asm__("Fn_710032A020");

// 0x710032A020
void* MakeHooked32A020(void* src, u64 arg, bool flag) {
    MakeHook hook = gMakeHook;
    if (hook && hook != &MakeHooked32A020)
        return hook(src, arg, flag);
    NoAllocator allocator;
    SharedMatrix matrix = MakeSharedMatrix(&allocator);
    SourceCopy* copy = (SourceCopy*)AllocGameMemory(0x38, 1, 6, nullptr);
    copy->mVtable = kSourceCopyVtable;
    CopySource(copy->mSource, src);
    copy->mMatrix = matrix.mMatrix;
    copy->mMatrixOwner = matrix.mOwner;
    copy->mMatrixOwner->AddRef();
    SourceOwner owner;
    owner.mPtr = (KeptSource*)copy;
    owner.mOwns = true;
    void* self = AllocGameMemory(0xD8, 1, 6, nullptr);
    ConstructObject(self, arg, &owner, nullptr, &matrix, flag);
    return self;
}
