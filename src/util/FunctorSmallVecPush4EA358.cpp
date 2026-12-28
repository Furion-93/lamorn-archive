// push_back into a callable array with room for 10 elements inside the object: past that, every
// element moves into a heap array (pushed one by one) and later pushes go there. Three copies with
// their own callees (0x71004EA358, 0x71004F0778, 0x71005833F0), written out because the cold markers
// and `hot 100000` act per function. Names are guesses.
//
// m (all three): the size and on-heap tests are combined in the other order (`cmp onHeap, #0; ccmp n, #11`
// instead of `cmp n, #11; ccmp onHeap, #0`), and the heap push block stores mBegin through x19 instead of
// a copy in x0. `&&` gives two branches and callee-saved registers on the hot path.
#include "shapes/PushBackFunctor.h"

struct CallbackArray;

// the elements kept in the object, with their count
struct FunctorInline10 {
    s32 count;               // 0x00
    ShapeFunctor items[10];  // 0x08
};

struct FunctorSmallVec {
    s32 mCount;                 // 0x00
    bool mOnHeap;               // 0x04
    FunctorInline10 mInline;    // 0x08
    ShapeVec32 mHeap;           // 0x150
    ShapeFunctor* mBegin;       // 0x160
};

void ReserveCallbacks4EB228(CallbackArray* a, u64 count);  // 0x71004EB228
void ReserveCallbacks4F09AC(CallbackArray* a, u64 count);  // 0x71004F09AC
void ReserveCallbacks583E84(CallbackArray* a, u64 count);  // 0x7100583E84
void Push4EACAC(ShapeVec32* vec, const ShapeFunctor* value) __asm__("Fn_71004EACAC");  // 0x71004EACAC
void Push4EB084(ShapeVec32* vec, const ShapeFunctor* value) __asm__("Fn_71004EB084");  // 0x71004EB084
void Push4F0894(ShapeVec32* vec, const ShapeFunctor* value) __asm__("Fn_71004F0894");  // 0x71004F0894
void Push4F0920(ShapeVec32* vec, const ShapeFunctor* value) __asm__("Fn_71004F0920");  // 0x71004F0920
void Push583D6C(ShapeVec32* vec, const ShapeFunctor* value) __asm__("Fn_7100583D6C");  // 0x7100583D6C
void Push583DF8(ShapeVec32* vec, const ShapeFunctor* value) __asm__("Fn_7100583DF8");  // 0x7100583DF8

void FunctorSmallVecPush4EA358(FunctorSmallVec* v, const ShapeFunctor* value)
    __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");  // 0x71004EA358
void FunctorSmallVecPush4F0778(FunctorSmallVec* v, const ShapeFunctor* value);  // 0x71004F0778
void FunctorSmallVecPush5833F0(FunctorSmallVec* v, const ShapeFunctor* value);  // 0x71005833F0

// 0x71004EA358
void FunctorSmallVecPush4EA358(FunctorSmallVec* v, const ShapeFunctor* value) {  // hot 100000
    s64 n = (s32)v->mCount + 1;
    bool onHeap = v->mOnHeap;
    if (((u32)n >= 11) & !onHeap) {
        v->mOnHeap = true;  // cold
        ReserveCallbacks4EB228((CallbackArray*)&v->mHeap, n);  // cold
        for (ShapeFunctor *p = v->mInline.items, *e = v->mInline.items + v->mInline.count; p != e; ++p)  // cold
            Push4EACAC(&v->mHeap, p);  // cold
        v->mBegin = v->mHeap.data;  // cold
    }
    if (v->mOnHeap) {
        Push4EB084(&v->mHeap, value);  // cold
        v->mBegin = v->mHeap.data;  // cold
    } else {
        FunctorInline10* in = &v->mInline;
        ShapeFunctorCopy(&in->items[in->count], *value);  // inline ShapeFunctorCopy
        in->count++;
    }
    v->mCount++;
}

// 0x71004F0778
void FunctorSmallVecPush4F0778(FunctorSmallVec* v, const ShapeFunctor* value) {  // hot 100000
    s64 n = (s32)v->mCount + 1;
    bool onHeap = v->mOnHeap;
    if (((u32)n >= 11) & !onHeap) {
        v->mOnHeap = true;  // cold
        ReserveCallbacks4F09AC((CallbackArray*)&v->mHeap, n);  // cold
        for (ShapeFunctor *p = v->mInline.items, *e = v->mInline.items + v->mInline.count; p != e; ++p)  // cold
            Push4F0894(&v->mHeap, p);  // cold
        v->mBegin = v->mHeap.data;  // cold
    }
    if (v->mOnHeap) {
        Push4F0920(&v->mHeap, value);  // cold
        v->mBegin = v->mHeap.data;  // cold
    } else {
        FunctorInline10* in = &v->mInline;
        ShapeFunctorCopy(&in->items[in->count], *value);  // inline ShapeFunctorCopy
        in->count++;
    }
    v->mCount++;
}

// 0x71005833F0
void FunctorSmallVecPush5833F0(FunctorSmallVec* v, const ShapeFunctor* value) {  // hot 100000
    s64 n = (s64)v->mCount + 1;
    bool onHeap = v->mOnHeap;
    if (((u32)n >= 11) & !onHeap) {
        v->mOnHeap = true;  // cold
        ReserveCallbacks583E84((CallbackArray*)&v->mHeap, n);  // cold
        for (ShapeFunctor *p = v->mInline.items, *e = v->mInline.items + v->mInline.count; p != e; ++p)  // cold
            Push583D6C(&v->mHeap, p);  // cold
        v->mBegin = v->mHeap.data;  // cold
    }
    if (v->mOnHeap) {
        Push583DF8(&v->mHeap, value);  // cold
        v->mBegin = v->mHeap.data;  // cold
    } else {
        FunctorInline10* in = &v->mInline;
        ShapeFunctorCopy(&in->items[in->count], *value);  // inline ShapeFunctorCopy
        in->count++;
    }
    v->mCount++;
}
