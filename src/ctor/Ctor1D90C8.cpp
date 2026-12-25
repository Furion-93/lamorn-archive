// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_ReleaseObject(void*) __asm__("_ZN8AssetRef13ReleaseObjectEv");
void Fn_ReleaseTaskItem(u64) __asm__("_Z15ReleaseTaskItemPv");

struct Obj1D90C8 {
    u64 mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

void* Init1D90C8(Obj1D90C8* self, u8* a1);

// 0x71001D90C8
void* Init1D90C8(Obj1D90C8* self, u8* a1) {
    void* m46;
    if ((u64)(u64)self == (u64)a1) {
        m46 = self;
    } else {
        u32 v0 = (u32)At<u8>(a1, 0x18);
        u32 v1 = (u32)self->mUnk18;
        if (v0 != 0) {
            if (v1 == 0) {
                Fn_AssetRef_C1ERKS_(self, a1);
                u64 v2 = At<u64>(a1, 0x10);
                self->mUnk10 = v2;
                self->mUnk18 = 0x1;
            } else {
                u64 v3 = self->mUnk00;
                if (!(v3 == 0)) {
                    u32 v4 = (u32)self->mUnk08;
                    if (!(v4 == 0)) {
                        Fn_ReleaseTaskItem(v3);
                        self->mUnk08 = 0x0;
                    }
                    Fn_AssetRef_ReleaseObject(self);
                }
                u64 v5 = At<u64>(a1, 0x0);
                self->mUnk00 = v5;
                if (!(v5 == 0)) {
                    for (;;) {
                        u32 t0 = __atomic_load_n((u32*)((u8*)v5), __ATOMIC_ACQUIRE);
                        u32 t1 = (u32)(t0 + 0x1u);
                        u32 t2 = t0;
                        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t3 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v6 = (u32)At<u8>(a1, 0x8);
                    if (!(v6 == 0)) {
                        u32 v7 = (u32)self->mUnk08;
                        if (!(v7 != 0)) {
                            u64 v8 = self->mUnk00;
                            Fn_AcquireAsset(v8);
                            self->mUnk08 = 0x1;
                        }
                    }
                }
                u64 v9 = At<u64>(a1, 0x10);
                self->mUnk10 = v9;
            }
        } else {
            if (v1 != 0) {
                Fn_7100019F00(self);
            }
            self->mUnk18 = 0x0;
        }
        u32 v10 = (u32)At<u8>(a1, 0x38);
        u32 v11 = (u32)self->mUnk38;
        if (v10 != 0) {
            if (v11 == 0) {
                Fn_AssetRef_C1ERKS_((u8*)self + 0x20, (u8*)a1 + 0x20);
                u64 v12 = At<u64>(a1, 0x30);
                self->mUnk30 = v12;
                self->mUnk38 = 0x1;
            } else {
                u64 v13 = self->mUnk20;
                if (!(v13 == 0)) {
                    u32 v14 = (u32)self->mUnk28;
                    if (!(v14 == 0)) {
                        Fn_ReleaseTaskItem(v13);
                        self->mUnk28 = 0x0;
                    }
                    Fn_AssetRef_ReleaseObject((u8*)self + 0x20);
                }
                u64 v15 = At<u64>(a1, 0x20);
                self->mUnk20 = v15;
                if (!(v15 == 0)) {
                    for (;;) {
                        u32 t4 = __atomic_load_n((u32*)((u8*)v15), __ATOMIC_ACQUIRE);
                        u32 t5 = (u32)(t4 + 0x1u);
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t7 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v16 = (u32)At<u8>(a1, 0x28);
                    if (!(v16 == 0)) {
                        u32 v17 = (u32)self->mUnk28;
                        if (!(v17 != 0)) {
                            u64 v18 = self->mUnk20;
                            Fn_AcquireAsset(v18);
                            self->mUnk28 = 0x1;
                        }
                    }
                }
                u64 v19 = At<u64>(a1, 0x30);
                self->mUnk30 = v19;
            }
        } else {
            if (v11 != 0) {
                Fn_7100019F00((u8*)self + 0x20);
            }
            self->mUnk38 = 0x0;
        }
        m46 = self;
    }
    return m46;
}
