// CSaveFileSystem constructor: clears its buffers, takes references to the owner's shared state,
// names its file "save:save.bin", registers itself as the global instance and writes the owner's save
// header into its 0x3000-byte buffer through a bit writer. Names are guesses.
#include "game/OutputStream.h"
#include "util/String.h"
#include "util/VectorInsert.h"  // placement new

struct RefCounted418A50 {
    void* mUnk00;
    s32 mRefCount;  // 0x08
};

struct SharedRef418A50 {
    void* mPtr;                // 0x00
    RefCounted418A50* mOwner;  // 0x08
};

// {owned flag, object}: Fn_71000410C8 deletes the object when the flag is set
struct OwnedPtr418A50 {
    bool mOwned;  // 0x00
    void* mPtr;   // 0x08
};

// memory output stream over a fixed buffer (0xA8 bytes)
struct MemStream418A50 {
    u8 mStorage[0xA8];
};

struct CBitWriter2CAEB4;
struct CSaveFsOwner;

void DestroyOwned418A50(OwnedPtr418A50* p) __asm__("Fn_71000410C8");  // 0x71000410C8
u32 GetSaveVersion418C3C(CSaveFsOwner* owner) __asm__("Fn_7100418C3C");  // 0x7100418C3C
void InitPool418EC8(void* pool, u64 size, u32 flags) __asm__("Fn_7100418EC8");  // 0x7100418EC8
void InitMemStream2CAA84(MemStream418A50* s, void* buf, u64 size, u64 flags) __asm__("Fn_71002CAA84");  // 0x71002CAA84
void InitBitWriter2CA6BC(CBitWriter2CAEB4* w, MemStream418A50* s) __asm__("Fn_71002CA6BC");  // 0x71002CA6BC
void WriteHeader418C90(void* header, CBitWriter2CAEB4* w) __asm__("Fn_7100418C90");  // 0x7100418C90
void FlushBits2CAEB4(CBitWriter2CAEB4* w);  // 0x71002CAEB4
void DestroyMemStream2CAF14(MemStream418A50* s) __asm__("Fn_71002CAF14");  // 0x71002CAF14
void Setup418D78(void* target, void* block, u32* size) __asm__("Fn_7100418D78");  // 0x7100418D78

extern ENGINE_API RefCounted418A50 gSaveRef_7101822E08;  // GOT entry 0x7101822E08

struct OwnedSlot418A50 {
    u8 mUsed;    // 0x00
    void* mPtr;  // 0x08
};

class CSaveFileSystem {
public:
    CSaveFileSystem(CSaveFsOwner* owner);

    u64 mUnk00;                  // 0x0000
    u32 mCapacity;               // 0x0008
    u8 mBuffer[0x3000];          // 0x000C
    u32 mUnk300C;                // 0x300C
    u32 mBlockSize;              // 0x3010
    u8 mBlock[0x1000];           // 0x3014
    u32 mBlockUsed;              // 0x4014
    u32 mSlotCount;              // 0x4018
    OwnedSlot418A50 mSlots[6];   // 0x4020
    OwnedPtr418A50 mOwned;       // 0x4080
    u8 mPad4090[0x8];
    u32 mVersion;                // 0x4098
    alignas(8) u8 mPool[0x18];   // 0x40A0
    SharedRef418A50 mShared;     // 0x40B8
    u64 mUnk40C8;                // 0x40C8
    u64 mUnk40D0;                // 0x40D0
    RefCounted418A50* mRef;      // 0x40D8
    String mPath;                // 0x40E0
    u32 mUnk40F8;                // 0x40F8
    u8 mUnk40FC;                 // 0x40FC
};

extern CSaveFileSystem* gSaveFileSystem __asm__("g_7101887BF0");  // 0x7101887BF0

template <class T>
[[gnu::always_inline]] inline T& At(void* p, u64 off) {
    return *(T*)((u8*)p + off);
}

// 0x7100418A50
CSaveFileSystem::CSaveFileSystem(CSaveFsOwner* owner) {
    mUnk00 = 0;
    mCapacity = 0x3000;
    __builtin_memset(mBuffer, 0, sizeof(mBuffer));
    mUnk300C = 0x35;
    mBlockSize = 0x1000;
    __builtin_memset(mBlock, 0, sizeof(mBlock));
    mBlockUsed = 0;
    {
        OwnedPtr418A50 tmp;
        tmp.mPtr = nullptr;
        mSlotCount = 6;
        for (s32 i = 0; i < 6; i++) {
            mSlots[i].mUsed = 0;
            mSlots[i].mPtr = nullptr;
        }
        tmp.mOwned = false;
        DestroyOwned418A50(&tmp);
    }
    mOwned.mPtr = nullptr;
    mVersion = GetSaveVersion418C3C(owner);
    At<u64>(mPool, 0) = 0;
    At<u64>(mPool, 8) = 0;
    At<u32>(mPool, 0x10) = 0;
    SharedRef418A50& src = At<SharedRef418A50>(owner, 0x7F5D8);
    mShared.mPtr = src.mPtr;
    mShared.mOwner = src.mOwner;
    __atomic_add_fetch(&mShared.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST);
    mUnk40D0 = 0;
    mUnk40C8 = 0;
    mRef = &gSaveRef_7101822E08;
    __atomic_add_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST);
    new (&mPath) String(MakeString("save:save.bin"));
    mUnk40F8 = 0;
    mUnk40FC = 0;
    gSaveFileSystem = this;
    InitPool418EC8(mPool, 0x300000, 0);
    MemStream418A50 stream;
    InitMemStream2CAA84(&stream, mBuffer, 0x3000, 1);
    struct {
        void* p[2];
    } bw;
    InitBitWriter2CA6BC((CBitWriter2CAEB4*)&bw, &stream);
    WriteHeader418C90((u8*)owner + 0x7F658, (CBitWriter2CAEB4*)&bw);
    FlushBits2CAEB4((CBitWriter2CAEB4*)&bw);
    DestroyMemStream2CAF14(&stream);
    Setup418D78((u8*)owner + 0x81C08, &mBlockSize, &mBlockUsed);
}
