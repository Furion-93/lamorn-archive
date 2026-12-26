// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void DestroyWeakHandle(void*) __asm__("Fn_710014D814");
Result Fn_71004B37E0(void*, u64) __asm__("Fn_71004B37E0");
void Fn_7100B8496C(void*, void*) __asm__("Fn_7100B8496C");
Floats4f ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Floats4f AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
Result FindAssetSource(void*) __asm__("_Z15FindAssetSourcei");
Result LockWeak879DD0(void*) __asm__("_Z14LockWeak879DD0PK10WeakHandle");
u64 DestroySharedHandle(void*) __asm__("_ZN12SharedHandleD1Ev");

struct ObjDB5E30;

struct RetDB5E30 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x17];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
};

RetDB5E30 InitDB5E30(ObjDB5E30* self, u8* a1, u64 a2);

// 0x7100DB5E30
RetDB5E30 InitDB5E30(ObjDB5E30* self, u8* a1, u64 a2) {
    alignas(16) u8 loc60[0x10];
    alignas(8) u8 loc48[0x18];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    RetDB5E30 ret;
    u64 v0 = At<u64>(a1, 0);
    u64 m17;
    if (v0 != 0) {
        goto tail0;
    }
    {
        if (At<u64>(a1, 0x8) != 0) {
            goto tail0;
        }
        ret.mUnk20 = 0;
        m17 = (u64)self;
        goto tail1;
    }
    tail0:;
    {
        new (loc8) Result(FindAssetSource(self));
        new (loc60) Result(LockWeak879DD0(loc8));
        DestroyWeakHandle(loc8);
        u64 v2 = At<u64>(loc60, 0x8);
        if (v2 == 0) {
            ret.mUnk20 = 0;  // cold
        } else {
            new (loc8) Result(Fn_71004B37E0(a1, a2));
            new (loc38) Result(((Result (*)(u64, void*))VtableEntry(v2, 0x20))(v2, loc8));
            Floats4f r5 = ConstructAssetRef(loc48, loc38);
            At<u64>(loc48, 0x10) = 0;
            Fn_7100019F00(loc38);
            Floats4f r7 = AssetRef_Lock(loc48);
            Fn_7100B8496C(loc8, loc48);
            ret.mUnk20 = 1;
            ret.mUnk00 = (u8)At<u8>(loc8, 0);
            Floats4f r9 = ConstructAssetRef((u8*)&ret + 0x8, loc8 + 0x8);
            ret.mUnk18 = At<u64>(loc8, 0x18);
            Floats4f r10 = Fn_7100019F00(loc8 + 0x8);
            Fn_7100019F00(loc48);
        }
        u64 r12 = DestroySharedHandle(loc60);
        m17 = r12;
    }
    tail1:;
    return ret;
}
