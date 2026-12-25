// Builds a description through Fn_7100EAA2D8 (with a callback object on the engine vtable of
// GOT entry 0x7101823BD8, the id of the current table slot and an empty temporary buffer), hands it to
// Init6A1698 and destroys it again. Returns 0 without doing anything when the owner has no entries or
// the key is empty. Names are guesses.
#include "util/HeapFreeCold.h"
#include "util/RefCounted.h"

extern ENGINE_API const void* const gAssetEntryVt53DBCC[];  // GOT entry 0x7101823BD8
extern const void* const gRefVecVtEA9E6C[] __asm__("g_71017B00C0");  // 0x71017B00C0
extern const u32 gSlotIdsEA9E6C[] __asm__("g_71013CF10C");           // 0x71013CF10C
extern s32 gSlotEA9E6C __asm__("g_7101825008");                      // 0x7101825008

struct OwnerEA9E6C {
    u8 _00[8];
    u32 mCount;  // 0x08
};
struct KeyEA9E6C {
    u64 lo, hi;
};

struct RefEA9E6C {
    void* mPtr;
    RefCounted* mOwner;
};
// a list of references with a vtable whose destructor is inlined
struct RefVecEA9E6C {
    const void* mVtbl;  // 0x00
    s32 mCount;         // 0x08
    RefEA9E6C* mData;   // 0x10
    [[gnu::always_inline]] ~RefVecEA9E6C() {
        mVtbl = gRefVecVtEA9E6C;
        RefEA9E6C* data = mData;
        if (mCount != 0) {
            for (RefEA9E6C *it = data, *end = data + mCount; it != end; ++it)
                if (__atomic_sub_fetch(&it->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    it->mOwner->Destroy();  // cold
            data = mData;
        }
        HeapFree(data);
    }
};
struct alignas(16) DescEA9E6C {
    u64 _00;
    RefVecEA9E6C mRefs;  // 0x08
    u8 _20[0xE0];
    void* mHeap;         // 0x100
    // profile: _ZN10DescEA9E6CD2Ev
    [[gnu::always_inline]] ~DescEA9E6C() {
        HeapFreeCold(mHeap);  // inline HeapFreeCold
    }
};
struct CallbackEA9E6C {
    const void* mVtbl;
};
struct alignas(16) TempEA9E6C {
    u64 _00;
    void* mHeap;  // 0x08
    TempEA9E6C() : _00(0), mHeap(nullptr) {}
    // profile: _ZN10TempEA9E6CD2Ev
    ~TempEA9E6C() {
        HeapFreeCold(mHeap);  // inline HeapFreeCold
    }
};

void BuildDescEAA2D8(DescEA9E6C* out, CallbackEA9E6C* cb, u64 a, OwnerEA9E6C* owner, u64 b, u64 c,
                     const KeyEA9E6C* key, u64 d, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                     const u32* slotId, u64 e, u32 g, u32 h, u32 i, u64 j, TempEA9E6C tmp, u64 k, u8 l)
    __asm__("Fn_7100EAA2D8");
struct Obj6A1698;
u64 Init6A1698(Obj6A1698* self, u64 a1, u64 a2, u64 a3);  // 0x71006A1698

u64 BuildEntryEA9E6C(OwnerEA9E6C* owner, const KeyEA9E6C* key, u64 d, u64 b, u64 c, u64 e, u32 g, u32 h,
                     f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, u32 i, u64 j, u64 k, u8 l, u64 m,
                     u64 a, Obj6A1698* out);  // 0x7100EA9E6C

// M: the original keeps the reference release loop after the empty-list path (layout); the call and
// its stack arguments are the same
// 0x7100EA9E6C
u64 BuildEntryEA9E6C(OwnerEA9E6C* owner, const KeyEA9E6C* key, u64 d, u64 b, u64 c, u64 e, u32 g, u32 h,
                     f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, u32 i, u64 j, u64 k, u8 l, u64 m,
                     u64 a, Obj6A1698* out) {  // hot
    if (owner->mCount == 0)
        return 0;
    if (!key->lo && !key->hi)
        return 0;
    DescEA9E6C desc;
    CallbackEA9E6C cb = {&gAssetEntryVt53DBCC[2]};
    u32 slotId = gSlotEA9E6C == -1 ? 0xFFFFFFFF : gSlotIdsEA9E6C[gSlotEA9E6C];
    BuildDescEAA2D8(&desc, &cb, a, owner, b, c, key, d, f0, f1, f2, f3, f4, f5, &slotId, e, g, h, i, j,
                    TempEA9E6C(), k, l);
    return Init6A1698(out, (u64)&desc, m, 1);
}
