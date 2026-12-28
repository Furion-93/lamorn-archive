// Builds a node chain on the stack (one node from Fn_7100A83950 with the two floats), turns it into
// the result object through fn_71001392A0 with the type from the GOT and clears the chain. Names
// are guesses.
#include "types.h"
#include "unk/NodePool.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct Object {
    void* mPtr;
    ~Object();
};

struct LocalPool {
    u64 mLast;          // 0x000
    u32 mCount;         // 0x008
    u8 mFlag;           // 0x00C
    s32 mSize;          // 0x010
    u8 mOnHeap;         // 0x014
    s32 mInlineSize;    // 0x018
    u8 mInline[0x400];  // 0x01C
    u64 mHeapSizes;     // 0x420
    u8* mHeapData;      // 0x428
    u8* mData;          // 0x430
    u32 mTail;          // 0x438
};
static_assert(sizeof(LocalPool) == 0x440);

extern ENGINE_API u8 gType[] __asm__("gTypeA838C0");  // GOT entry 0x71018231E8

void AddNode(LocalPool* pool, const float* a, const float* b, u64 arg) __asm__("Fn_7100A83950");
Object BuildParamBlock(LocalPool* pool, const void* type, u64, u64) __asm__("fn_71001392A0");

void InitA838C0(Object* out, u64 arg, float a, float b);
void InitA838C0(Object* out, u64 arg, float a, float b) __asm__("_Z10InitA838C0P9ObjA838C0mff");

// 0x7100A838C0
void InitA838C0(Object* out, u64 arg, float a, float b) {
    LocalPool pool;
    pool.mLast = 0;
    pool.mCount = 0;
    pool.mFlag = 0;
    pool.mSize = 0;
    pool.mOnHeap = 0;
    pool.mInlineSize = 0;
    pool.mHeapSizes = 0;
    pool.mHeapData = nullptr;
    pool.mData = pool.mInline;
    pool.mTail = 0;
    AddNode(&pool, &a, &b, arg);
    new (out) Object(BuildParamBlock(&pool, gType, 0, 0));
    ((NodePool*)&pool)->Clear();
}
