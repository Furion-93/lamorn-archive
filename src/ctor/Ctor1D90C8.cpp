// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void AssetRef_ReleaseObject(void*) __asm__("_ZN8AssetRef13ReleaseObjectEv");
void ReleaseTaskItem(u64) __asm__("_Z15ReleaseTaskItemPv");

struct Obj1D90C8 {
    u64 mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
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
    if ((u64)self == (u64)a1) {
        m46 = self;
    } else {
        u32 v0 = At<u8>(a1, 0x18);
        u32 v1 = self->mUnk18;
        if (v0 != 0) {
            if (v1 == 0) {
                ConstructAssetRef(self, a1);
                self->mUnk10 = At<u64>(a1, 0x10);
                self->mUnk18 = 1;
            } else {
                u64 v3 = self->mUnk00;
                if (v3 != 0) {
                    if (self->mUnk08 != 0) {
                        ReleaseTaskItem(v3);
                        self->mUnk08 = 0;
                    }
                    AssetRef_ReleaseObject(self);
                }
                u64 v5 = At<u64>(a1, 0);
                self->mUnk00 = v5;
                if (v5 != 0) {
                    __atomic_add_fetch((u32*)((u8*)v5), 1, __ATOMIC_ACQ_REL);
                    if (At<u8>(a1, 0x8) != 0) {
                        if (self->mUnk08 == 0) {
                            AcquireAsset(self->mUnk00);
                            self->mUnk08 = 1;
                        }
                    }
                }
                self->mUnk10 = At<u64>(a1, 0x10);
            }
        } else {
            if (v1 != 0) {
                Fn_7100019F00(self);
            }
            self->mUnk18 = 0;
        }
        u32 v10 = At<u8>(a1, 0x38);
        u32 v11 = self->mUnk38;
        if (v10 != 0) {
            if (v11 == 0) {
                ConstructAssetRef((u8*)self + 0x20, (u8*)a1 + 0x20);
                self->mUnk30 = At<u64>(a1, 0x30);
                self->mUnk38 = 1;
            } else {
                u64 v13 = self->mUnk20;
                if (v13 != 0) {
                    if (self->mUnk28 != 0) {
                        ReleaseTaskItem(v13);
                        self->mUnk28 = 0;
                    }
                    AssetRef_ReleaseObject((u8*)self + 0x20);
                }
                u64 v15 = At<u64>(a1, 0x20);
                self->mUnk20 = v15;
                if (v15 != 0) {
                    __atomic_add_fetch((u32*)((u8*)v15), 1, __ATOMIC_ACQ_REL);
                    if (At<u8>(a1, 0x28) != 0) {
                        if (self->mUnk28 == 0) {
                            AcquireAsset(self->mUnk20);
                            self->mUnk28 = 1;
                        }
                    }
                }
                self->mUnk30 = At<u64>(a1, 0x30);
            }
        } else {
            if (v11 != 0) {
                Fn_7100019F00((u8*)self + 0x20);
            }
            self->mUnk38 = 0;
        }
        m46 = self;
    }
    return m46;
}
