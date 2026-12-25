// Create the 0xD8-byte object for a source (Fn_710032A230 builds it) unless a hook is installed
// (0x71018269D8, any function but this one), which then makes it instead. The object gets a new shared
// matrix holder and an owning holder of a 0x38-byte copy of the source that also keeps the matrix
// holder; the owner deletes that copy again unless the constructor took it. Names are guesses.
#include "util/RefCounted.h"

struct SharedMatrix32A020 {
    void* mObj;          // 0x00
    RefCounted* mCtl;    // 0x08

    SharedMatrix32A020(const SharedMatrix32A020&);
    ~SharedMatrix32A020() { mCtl->Release(); }
};

class Copy32A020 {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct SourceCopy32A020 {
    const void* mVtable;        // 0x00
    u8 mSource[0x20];           // 0x08, Fn_710032A168
    void* mMatrix;              // 0x28
    RefCounted* mMatrixCtl;     // 0x30
};

struct Owner32A020 {
    bool mOwns;          // 0x00
    Copy32A020* mPtr;    // 0x08

    ~Owner32A020() {
        if (mOwns && mPtr)
            mPtr->Delete();
    }
};

struct Alloc32A020 {};

using Hook32A020 = void* (*)(void* src, u64 arg, bool flag);
extern Hook32A020 gHook32A020 __asm__("g_71018269D8");  // 0x71018269D8
extern u8 kSourceCopyVtable32A020[] __asm__("g_710179F230");
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);
SharedMatrix32A020 MakeSharedMatrix32A020(Alloc32A020* alloc) __asm__("Fn_710032A1D0");
void CopySource32A020(void* dst, void* src) __asm__("Fn_710032A168");
void Construct32A020(void* self, u64 arg, Owner32A020* copy, void* unused, SharedMatrix32A020* matrix, bool flag)
    __asm__("Fn_710032A230");

void* MakeHooked32A020(void* src, u64 arg, bool flag) __asm__("Fn_710032A020");

// 0x710032A020
void* MakeHooked32A020(void* src, u64 arg, bool flag) {
    Hook32A020 hook = gHook32A020;
    if (hook && hook != &MakeHooked32A020)
        return hook(src, arg, flag);
    Alloc32A020 alloc;
    SharedMatrix32A020 matrix = MakeSharedMatrix32A020(&alloc);
    SourceCopy32A020* copy = (SourceCopy32A020*)AllocGameMemory(0x38, 1, 6, nullptr);
    copy->mVtable = kSourceCopyVtable32A020;
    CopySource32A020(copy->mSource, src);
    copy->mMatrix = matrix.mObj;
    copy->mMatrixCtl = matrix.mCtl;
    copy->mMatrixCtl->AddRef();
    Owner32A020 owner;
    owner.mPtr = (Copy32A020*)copy;
    owner.mOwns = true;
    void* self = AllocGameMemory(0xD8, 1, 6, nullptr);
    Construct32A020(self, arg, &owner, nullptr, &matrix, flag);
    return self;
}
