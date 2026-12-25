// Constructor of a counted object (type 0x1790006, the per-type and the global object counter) with a key
// and a list of owned objects reserved for `count` entries (moving owned pointers, destroying the moved-from
// ones through vtable +8), then the final vtable and a free index. Called from Init587C9C. Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern u8 vt_Counted588240[] __asm__("g_7101788160");  // 0x7101788160
extern u8 vt_Mid588240[] __asm__("g_710178E8B8");      // 0x710178E8B8
extern u8 vt_Self588240[] __asm__("g_71017AEA60");     // 0x71017AEA60
extern s32 gTypeCount588240 __asm__("g_710185208C");    // 0x710185208C
extern s32 gCountedObjects588240 __asm__("g_71018520C0");  // 0x71018520C0

class Owned588240 {
public:
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct OwnedPtr588240 {
    Owned588240* mPtr;
};

struct Obj588240 {
    u8* mVtbl;        // 0x00
    u32 mTypeId;      // 0x08
    void* mBuf;       // 0x10
    u64 mKey;         // 0x18
    s32 mCount;       // 0x20
    u32 mCapacity;    // 0x24
    OwnedPtr588240* mItems;  // 0x28
    u16 mFree;        // 0x30
};

void InitObj588240(Obj588240* self, const u64* key, u32 count) __asm__("Fn_7100588240");  // 0x7100588240

// M: equiv REAL-EQUAL on tools/synth/Ctor588240.py (92 % / 93 %); frame and block order differ
// 0x7100588240
void InitObj588240(Obj588240* self, const u64* key, u32 count) {
    self->mBuf = nullptr;
    self->mVtbl = vt_Counted588240;
    self->mTypeId = 0x1790006;
    ++gTypeCount588240;
    __atomic_add_fetch(&gCountedObjects588240, 1, __ATOMIC_SEQ_CST);
    self->mVtbl = vt_Mid588240;
    self->mKey = *key;
    self->mItems = nullptr;
    self->mCount = 0;
    self->mCapacity = 0;
    if (self->mCapacity < count) {
        OwnedPtr588240* items = (OwnedPtr588240*)operator new[]((s64)(s32)count * 8, "NA(0)", nullptr);
        OwnedPtr588240* old = self->mItems;
        if (self->mCount != 0) {
            OwnedPtr588240* dst = items;  // cold
            OwnedPtr588240* src = old;  // cold
#pragma nounroll
            for (s64 n = self->mCount; n != 0; n--, src++, dst++) {
                dst->mPtr = src->mPtr;  // warm
                src->mPtr = nullptr;  // warm
            }
            OwnedPtr588240* p = self->mItems;  // cold
#pragma nounroll
            for (s64 n = self->mCount; n != 0; n--, p++) {  // cold
                if (Owned588240* o = p->mPtr) {  // cold
                    p->mPtr = nullptr;  // cold
                    o->Destroy();  // cold
                }
            }
            old = self->mItems;  // warm 1
        }
        HeapFree(old);
        self->mItems = items;
        self->mCapacity = count;
    }
    self->mVtbl = vt_Self588240;
    self->mFree = 0xFFFF;
}
