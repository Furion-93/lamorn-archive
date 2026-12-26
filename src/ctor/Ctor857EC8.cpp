// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101822A90[] __asm__("g_7101822A90");
u64 Fn_7100857F4C(void*) __asm__("Fn_7100857F4C");
void Fn_7100A66D40(u64) __asm__("Fn_7100A66D40");
void ConstructAssetRef(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_Init858090(void*, u64) __asm__("_Z10Init858090P9Obj858090m") NOCAPTURE;

struct Obj857EC8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_7100857EC8(Obj857EC8* self, u64 a1) __asm__("Fn_7100857EC8");

// 0x7100857EC8
u64 Fn_7100857EC8(Obj857EC8* self, u64 a1) {
    alignas(8) u8 loc18[8];
    self->mVtable = Vtable_7101822A90;
    ConstructAssetRef((u8*)self + 0x8, a1);
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    AssetRef_Lock((u8*)self + 0x8);
    u64 r2 = AssetRef_Get((u8*)self + 0x8);
    Fn_Init858090(loc18, At<u64>(r2, 0x8));
    u64 v1 = At<u64>(loc18, 0);
    u64 v2 = self->mUnk18;
    if (v2 != v1) {
        self->mUnk18 = v1;
        if (v2 != 0) {
            Fn_7100A66D40(v2);  // warm 10
        }
    }
    return Fn_7100857F4C(self);
}
