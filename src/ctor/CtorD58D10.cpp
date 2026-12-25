// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101775D58[] __asm__("g_7101775D58");
extern u8 G_710182EF80[] __asm__("g_710182EF80") __attribute__((aligned(8)));
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_1(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD58D10 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

void InitD58D10(ObjD58D10* self);

// 0x7100D58D10
void InitD58D10(ObjD58D10* self) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk10;
    self->mUnk00 = G_7101775D58;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>(G_710182EF80, 0);
        if (v1 == 0) {
            u64 t4 = (u64)HeapOwner((void*)v0);
            if (!(t4 == 0)) {
                At<u64>(loc8, 0x0) = 0x0;
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x60);
                u64 r0 = ((u64 (*)(u64, u64, void*))v7)(t4, 0x17, (loc8 + 0x0));
                if (!((((u32)r0 >> 0) & 1) == 0)) {
                    u64 v8 = At<u64>(loc8, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x18);
                    ((void (*)(u64, u64))v10)(v8, v0);
                }
            }
        } else {
            Fn_nn_os((u8*)v1 + 0x248);
            Fn_nn_os_1((u8*)v1 + 0x248);
            u64 v11 = self->mUnk10;
            if (!(v11 == 0)) {
                u64 t9 = (u64)HeapOwner((void*)v11);
                if (!(t9 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v16 = At<u64>((void*)t9, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x60);
                    u64 r4 = ((u64 (*)(u64, u64, void*))v17)(t9, 0x17, (loc8 + 0x0));
                    if (!((((u32)r4 >> 0) & 1) == 0)) {
                        u64 v18 = At<u64>(loc8, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x18);
                        ((void (*)(u64, u64))v20)(v18, v11);
                    }
                }
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;  // cold
    } else {
        u64 v25 = At<u64>((void*)t14, 0x0);
        u64 v26 = At<u64>((void*)v25, 0x30);
        TAIL_NEXT();
        ((u64 (*)(u64, void*, u64))v26)(t14, self, v26);
        return;
    }
}
