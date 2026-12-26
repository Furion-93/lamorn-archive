// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101775D58[] __asm__("g_7101775D58");
extern u8 G_710182EF80[] __asm__("g_710182EF80") __attribute__((aligned(8)));
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD58D10 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

void InitD58D10(ObjD58D10* self);

// 0x7100D58D10
void InitD58D10(ObjD58D10* self) {
    alignas(8) u8 loc8[8];
    u64 v0 = self->mUnk10;
    self->mVtable = Vtable_7101775D58;
    if (v0 != 0) {
        u8* v1 = At<u8*>(G_710182EF80, 0);
        if (v1 == 0) {
            u64 t4 = (u64)HeapOwner((void*)v0);
            if (t4 != 0) {
                At<u64>(loc8, 0) = 0;
                u64 r0 = ((u64 (*)(u64, u64, void*))VtableEntry(t4, 0x60))(t4, 0x17, loc8);
                if (!((((u32)r0 >> 0) & 1) == 0)) {
                    u64 v8 = At<u64>(loc8, 0);
                    ((void (*)(u64, u64))VtableEntry(v8, 0x18))(v8, v0);
                }
            }
        } else {
            LockMutex(v1 + 0x248);
            UnlockMutex(v1 + 0x248);
            u64 v11 = self->mUnk10;
            if (v11 != 0) {
                u64 t9 = (u64)HeapOwner((void*)v11);
                if (t9 != 0) {
                    At<u64>(loc8, 0) = 0;
                    u64 r4 = ((u64 (*)(u64, u64, void*))VtableEntry(t9, 0x60))(t9, 0x17, loc8);
                    if (!((((u32)r4 >> 0) & 1) == 0)) {
                        u64 v18 = At<u64>(loc8, 0);
                        ((void (*)(u64, u64))VtableEntry(v18, 0x18))(v18, v11);
                    }
                }
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;  // cold
    }
    u64 v26 = At<u64>(At<u64>(t14, 0), 0x30);
    TAIL_NEXT();
    ((u64 (*)(u64, void*, u64))v26)(t14, self, v26);
}
