// Create the 0xB0-byte object for a source (Fn_710023D3A4 builds it) unless a hook is installed
// (0x71018269B8, any function but this one), which then makes it instead. Same as MakeHooked32A020
// with a 0x48-byte source copy; the constructor also gets the source. Names are guesses.
#include "util/RefCounted.h"

struct SharedMatrix23D148 {
    void* mObj;          // 0x00
    RefCounted* mCtl;    // 0x08

    SharedMatrix23D148(const SharedMatrix23D148&);
    ~SharedMatrix23D148() { mCtl->Release(); }
};

class Copy23D148 {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct SourceCopy23D148 {
    const void* mVtable;        // 0x00
    u8 mSource[0x30];           // 0x08, Fn_710023D2A0
    void* mMatrix;              // 0x38
    RefCounted* mMatrixCtl;     // 0x40
};

struct Owner23D148 {
    bool mOwns;          // 0x00
    Copy23D148* mPtr;    // 0x08

    ~Owner23D148() {
        if (mOwns && mPtr)
            mPtr->Delete();  // cold
    }
};

struct Alloc23D148 {};

using Hook23D148 = void* (*)(void* src, u64 arg, bool flag);
extern Hook23D148 gHook23D148 __asm__("g_71018269B8");  // 0x71018269B8
extern u8 kSourceCopyVtable23D148[] __asm__("g_7101787DD8");
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);
SharedMatrix23D148 MakeSharedMatrix23D148(Alloc23D148* alloc) __asm__("Fn_710023D310");
void CopySource23D148(void* dst, void* src) __asm__("Fn_710023D2A0");
void Construct23D148(void* self, u64 arg, Owner23D148* copy, void* src, SharedMatrix23D148* matrix, bool flag)
    __asm__("Fn_710023D3A4");

void* MakeHooked23D148(void* src, u64 arg, bool flag) __asm__("Fn_710023D148");

// M: equiv EQUAL at 90 % / 91 % (99 inputs, no notes)
// 0x710023D148
void* MakeHooked23D148(void* src, u64 arg, bool flag) {
    Hook23D148 hook = gHook23D148;
    if (hook && hook != &MakeHooked23D148)
        return hook(src, arg, flag);
    Alloc23D148 alloc;
    SharedMatrix23D148 matrix = MakeSharedMatrix23D148(&alloc);
    SourceCopy23D148* copy = (SourceCopy23D148*)AllocGameMemory(0x48, 1, 6, nullptr);
    copy->mVtable = kSourceCopyVtable23D148;
    CopySource23D148(copy->mSource, src);
    copy->mMatrix = matrix.mObj;
    copy->mMatrixCtl = matrix.mCtl;
    copy->mMatrixCtl->AddRef();
    Owner23D148 owner;
    owner.mPtr = (Copy23D148*)copy;
    owner.mOwns = true;
    void* self = AllocGameMemory(0xB0, 1, 0xF, nullptr);
    Construct23D148(self, arg, &owner, src, &matrix, flag);
    return self;
}
