// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101832908[] __asm__("g_7101832908");
extern u8 G_7101832918[] __asm__("g_7101832918");
extern u8 G_7101832938[] __asm__("g_7101832938");
u64 Fn_7100134470(void*, void*, void*, void*) __asm__("Fn_7100134470");
Result Fn_71001370E0(void*) __asm__("Fn_71001370E0");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj136E94 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void Init136E94(Obj136E94* self);

// 0x7100136E94
void Init136E94(Obj136E94* self) {
    alignas(8) u8 loc8[0x48];
    if (self->mUnk10 == 0) {
        u64 v1 = self->mUnk00;
        u32 v2 = At<u32>(v1, 0x14);
        u32 v4 = At<u32>(v1, 0xC);
        u32 t0 = v2 - v4;
        u8* v6 = At<u8*>(v1, 0);
        u32 t1 = At<u32>(v1, 0x18) - At<u32>(v1, 0x10);
        new (loc8 + 0x38) Result(((Result (*)(u64, u32))At<u64>(v6, 0x20))(v1, 0));
        At<u8>(loc8, 0x30) = 0;
        At<u32>(loc8, 0x18) = 1;
        At<u32>(loc8, 0x1C) = t0;
        At<u32>(loc8, 0x20) = t1;
        At<u32>(loc8, 0x24) = 1;
        At<u64>(loc8, 0x10) = 0x38400000640;
        u8* v8 = At<u8*>(loc8, 0x38);
        u64 v9 = At<u64>(loc8, 0x40);
        At<u32>(loc8, 0x28) = At<u32>(v8, 0xC);
        At<u32>(loc8, 0x2C) = 1;
        if ((s32)DROP_REF_COUNT(v9) <= 0) {
            u64 v11 = At<u64>(loc8, 0x40);  // warm 300
            ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 300
        }
        u32 v14 = At<u8>(G_7101832938, 0);
        u64 v15 = (u64)Got_7101822E08;
        if (v14 == 0) {
            goto tail0;  // warm 1
        }
        {
            At<u64>(loc8, 0) = 0;
            At<u64>(loc8, 0x8) = v15;
            ADD_REF_COUNT(v15);
            LockMutex(G_7101832918);
            At<u64>(loc8, 0x38) = 0;
            At<u64>(loc8, 0x40) = 0;
            u64 r3 = Fn_7100134470(G_7101832908, loc8 + 0x10, loc8, loc8 + 0x38);
            UnlockMutex(G_7101832918);
            if ((((u32)r3 >> 0) & 1) == 0) {
                if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {  // warm 10
                    u64 v17 = At<u64>(loc8, 0x8);  // warm 1
                    ((void (*)(u64))VtableEntry(v17, 0x8))(v17);  // warm 1
                }
                goto tail0;  // warm 10
            }
            goto tail1;
        }
        tail0:;
        {
            At<u64>(loc8, 0) = 0;
            At<u64>(loc8, 0x8) = v15;
            ADD_REF_COUNT(v15);
        }
        tail1:;
        new (loc8 + 0x38) Result(Fn_71001370E0(loc8));
        if (self->mUnk10 != At<u64>(loc8, 0x38)) {
            ReleaseRefAtWarm100((u8*)self + 0x18);
            u64 v26 = At<u64>(loc8, 0x38);
            u64 v27 = At<u64>(loc8, 0x40);
            At<u64>(loc8, 0x38) = 0;
            At<u64>(loc8, 0x40) = v15;
            self->mUnk10 = v26;
            self->mUnk18 = v27;
            ADD_REF_COUNT(v15);
        }
        ReleaseRefAtWarm100((u8*)loc8 + 0x40);
        self->mUnk28 = self->mUnk10;
        ReleaseRefAtWarm100((u8*)loc8 + 0x8);
    }
}
