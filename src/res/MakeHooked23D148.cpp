// Create the 0xB0-byte object for a source (Fn_710023D3A4 builds it) unless a hook is installed
// (0x71018269B8, any function but this one), which then makes it instead. Same as MakeHooked32A020
// with a 0x48-byte source copy; the constructor also gets the source. Names are guesses.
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
    u8 mSource[0x30];  // 0x08, Fn_710023D2A0
    void* mMatrix;  // 0x38
    RefCounted* mMatrixOwner;  // 0x40
};

struct SourceOwner {
    bool mOwns;  // 0x00
    KeptSource* mPtr;  // 0x08

    ~SourceOwner() {
        if (mOwns && mPtr)
            mPtr->Delete();  // cold
    }
};

struct NoAllocator {};

using MakeHook = void* (*)(void* src, u64 arg, bool flag);
extern MakeHook gMakeHook __asm__("g_71018269B8");  // 0x71018269B8
extern u8 kSourceCopyVtable[] __asm__("g_7101787DD8");
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);
SharedMatrix MakeSharedMatrix(NoAllocator* alloc) __asm__("Fn_710023D310");
void CopySource(void* dst, void* src) __asm__("Fn_710023D2A0");
void ConstructObject(void* self, u64 arg, SourceOwner* copy, void* src, SharedMatrix* matrix, bool flag)
    __asm__("Fn_710023D3A4");

void* MakeHooked23D148(void* src, u64 arg, bool flag) __asm__("Fn_710023D148");

// M: equiv EQUAL at 90 % / 91 % (99 inputs, no notes)
// 0x710023D148
void* MakeHooked23D148(void* src, u64 arg, bool flag) {
    MakeHook hook = gMakeHook;
    if (hook && hook != &MakeHooked23D148)
        return hook(src, arg, flag);
    NoAllocator allocator;
    SharedMatrix matrix = MakeSharedMatrix(&allocator);
    SourceCopy* copy = (SourceCopy*)AllocGameMemory(0x48, 1, 6, nullptr);
    copy->mVtable = kSourceCopyVtable;
    CopySource(copy->mSource, src);
    copy->mMatrix = matrix.mMatrix;
    copy->mMatrixOwner = matrix.mOwner;
    copy->mMatrixOwner->AddRef();
    SourceOwner owner;
    owner.mPtr = (KeptSource*)copy;
    owner.mOwns = true;
    void* self = AllocGameMemory(0xB0, 1, 0xF, nullptr);
    ConstructObject(self, arg, &owner, src, &matrix, flag);
    return self;
}
