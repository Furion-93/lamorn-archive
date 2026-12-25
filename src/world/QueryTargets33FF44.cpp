// Runs the target query Fn_710008A320 for an object; with a configured source (+0x18), also for the
// object the context's provider (+0xF30, Fn_71002C3AA0) yields, which first takes the context's ids and
// transform. A first query that already found something (1) instead collects the hits through
// Fn_7100096780 and Fn_710022EAD0 into a second result. Without a source, a hit must also pass the
// context's checker (+0xF80). The results keep three small vectors with heap fallbacks. Names are
// guesses.
// M (equiv --real over tools/synth/QueryTargets33FF44.py: REAL-EQUAL, 93 %/91 % covered; a wrong target id
// store is caught, wrong checker / query arguments show up as notes): ~335 lines differ in block layout.
#include "util/Heap.h"
#include "util/SharedPtr.h"

template <u32 N>
struct SmallBuf33FF44 {
    s32 mCount;   // 0x00
    bool mFlag;   // 0x04
    u32 mUnk08;   // 0x08
    u8 mInline[N];  // 0x0C
    u64 mCap;
    void* mHeap;
    u8* mData;

    SmallBuf33FF44() : mCount(0), mFlag(false), mUnk08(0), mCap(0), mHeap(nullptr), mData(mInline) {}
    ~SmallBuf33FF44() {
        if (mHeap)
            HeapFree(mHeap);
    }
};

struct Result33FF44 {
    SmallBuf33FF44<0x24> mHits;     // 0x000
    SmallBuf33FF44<0x904> mItems;   // 0x048
    SmallBuf33FF44<0x244> mExtra;   // 0x970
    s32 mBest = -1;                 // 0xBD8
};
static_assert(__builtin_offsetof(Result33FF44, mItems) == 0x48);
static_assert(__builtin_offsetof(Result33FF44, mExtra) == 0x970);
static_assert(__builtin_offsetof(Result33FF44, mBest) == 0xBD8);

struct Target33FF44 {
    u8 _00[8];
    u32 mId0;    // 0x08
    u32 mId1;    // 0x0C
    u64 mXf0;    // 0x10
    u64 mXf1;    // 0x18
    u32 mXf2;    // 0x20
};

struct Checker33FF44 {
    virtual void Unk00();
    virtual void Unk08();
    virtual bool Check(u8* a1, u32 a2, u8* a6, u32* id, Result33FF44* r, u8* a7);  // +0x10
};

struct Context33FF44 {
    u32 mId0;  // 0x000
    u32 mId1;  // 0x004
    u8 _008[0xF18 - 8];
    u64 mXf0;  // 0xF18
    u64 mXf1;  // 0xF20
    u32 mXf2;  // 0xF28
    u8 _F2C[4];
    u8* mProvider;  // 0xF30
    u8 _F38[0xF60 - 0xF38];
    u64 mFilter;    // 0xF60
    u8 _F68[0xF80 - 0xF68];
    Checker33FF44* mChecker;  // 0xF80
    u8 _F88[0x1B80 - 0xF88];
    u8 mWorld[1];  // 0x1B80
};

struct Self33FF44 {
    u8 _00[0x18];
    u64 mSource;  // 0x18
    u8 _20[8];
    f32 mTime;    // 0x28
};

extern const u8 gQueryDesc33FF44[] __asm__("g_71013CE3C4");  // 0x71013CE3C4

u32 Query8A320(u8* a1, u8* world, Context33FF44* ctx, void* obj, u8* a4, u64 filter, u8* a5, const u8* desc,
               Result33FF44* r, u8* a8) __asm__("Fn_710008A320");
void Provide2C3AA0(TSharedPtr<Target33FF44>* out, u8* provider, f32 t) __asm__("Fn_71002C3AA0");
void CollectHit96780(Result33FF44* r, u8* hit, Result33FF44* out) __asm__("Fn_7100096780");
bool Refine22EAD0(u8* a1, u8* world, Context33FF44* ctx, Target33FF44* t, u64 source, u8* a4, Result33FF44* r)
    __asm__("Fn_710022EAD0");
void MergeResult99E70(Result33FF44* dst, Result33FF44* src) __asm__("Fn_7100099E70");

u32 QueryTargets33FF44(Self33FF44* self, u8* a1, Context33FF44* ctx, void** objRef, u8* a4, u8* a5, u8* a6, u8* a7,
                       u8* a8) __asm__("fn_710033FF44");

// 0x710033FF44
u32 QueryTargets33FF44(Self33FF44* self, u8* a1, Context33FF44* ctx, void** objRef, u8* a4, u8* a5, u8* a6, u8* a7,
                       u8* a8) {
    void* obj = *objRef;
    if (!obj)
        return 0;
    Result33FF44 r;
    u32 found = Query8A320(a1, ctx->mWorld, ctx, obj, a4, ctx->mFilter, a5, gQueryDesc33FF44, &r, a8);
    if (self->mSource) {
        f32 t = self->mTime;
        TSharedPtr<Target33FF44> target;
        if (ctx->mProvider) {
            alignas(8) u8 buf[sizeof(TSharedPtr<Target33FF44>)];
            TSharedPtr<Target33FF44>* tmp = (TSharedPtr<Target33FF44>*)buf;
            Provide2C3AA0(tmp, ctx->mProvider, t);  // constructs *tmp
            target.MoveFrom((TSharedPtr<Target33FF44>&&)*tmp);
            tmp->~TSharedPtr();
        }
        if (Target33FF44* p = target.mPtr) {
            p->mId0 = ctx->mId0;
            p->mId1 = ctx->mId1;
            p->mXf0 = ctx->mXf0;
            p->mXf1 = ctx->mXf1;
            p->mXf2 = ctx->mXf2;
        }
        if (target.mPtr != TSharedPtr<Target33FF44>().mPtr) {
            if (found == 1) {
                Result33FF44 r2;
                for (u8* h = r.mHits.mData; h != r.mHits.mData + r.mHits.mCount * 8; h += 8)
                    CollectHit96780(&r, h, &r2);
                if (Refine22EAD0(a1, ctx->mWorld, ctx, target.mPtr, self->mSource, a4, &r))
                    MergeResult99E70(&r2, &r);
                found = 1;
            } else {
                u32 more = Query8A320(a1, ctx->mWorld, ctx, target.mPtr, a4, self->mSource, a5, gQueryDesc33FF44,
                                      &r, a8);
                if (more)
                    found = more;
            }
        }
    }
    if (found) {
        u32 id = ctx->mId0;
        if (!ctx->mChecker->Check(a1, 0, a6, &id, &r, a7))
            found = 0;
    }
    return found;
}
