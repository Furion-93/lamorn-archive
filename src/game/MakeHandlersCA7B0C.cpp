// Builds the table of 15 shared handlers (Fn_71002B6068 sizes the {count, capacity, data} array): each is a
// fresh 0x50-byte block (ref count 1, the handler object at +0x10 with its own vtable, cleared state) whose
// object pointer and owner are moved into its slot; the old owner of the slot is released, the moved-from
// reference is left on the shared empty object. Names are guesses.
// Status M: the original is 0xAC bytes larger (scheduling of the 15 inlined copies). Hand-made states
// (tools/synth/MakeHandlersCA7B0C.py, equiv --real --no-step-in): REAL-EQUAL 90 %/91 % in 8 states; a wrong
// slot and a wrong ref count are caught (DIFFERENT).
#include "memory/Alloc.h"
#include "util/RefCounted.h"

// the vtables of each handler and of the block around it, numbered by the slot the handler goes to
extern u8 vt_HandlerBlock1[] __asm__("vt_710180B008");  // 0x710180B008
extern u8 vt_Handler1[] __asm__("vt_710180B2D8");  // 0x710180B2D8
extern u8 vt_HandlerBlock2[] __asm__("vt_710180B038");  // 0x710180B038
extern u8 vt_Handler2[] __asm__("vt_710180B350");  // 0x710180B350
extern u8 vt_HandlerBlock3[] __asm__("vt_710180B068");  // 0x710180B068
extern u8 vt_Handler3[] __asm__("vt_710180B3C8");  // 0x710180B3C8
extern u8 vt_HandlerBlock5[] __asm__("vt_710180B098");  // 0x710180B098
extern u8 vt_Handler5[] __asm__("vt_710180B440");  // 0x710180B440
extern u8 vt_HandlerBlock0[] __asm__("vt_710180B0C8");  // 0x710180B0C8
extern u8 vt_Handler0[] __asm__("vt_710180B4B8");  // 0x710180B4B8
extern u8 vt_HandlerBlock8[] __asm__("vt_710180B0F8");  // 0x710180B0F8
extern u8 vt_Handler8[] __asm__("vt_710180B530");  // 0x710180B530
extern u8 vt_HandlerBlock6[] __asm__("vt_710180B128");  // 0x710180B128
extern u8 vt_Handler6[] __asm__("vt_710180B5A8");  // 0x710180B5A8
extern u8 vt_HandlerBlock7[] __asm__("vt_710180B158");  // 0x710180B158
extern u8 vt_Handler7[] __asm__("vt_710180B620");  // 0x710180B620
extern u8 vt_HandlerBlock4[] __asm__("vt_710180B188");  // 0x710180B188
extern u8 vt_Handler4[] __asm__("vt_710180B698");  // 0x710180B698
extern u8 vt_HandlerBlock9[] __asm__("vt_710180B1B8");  // 0x710180B1B8
extern u8 vt_Handler9[] __asm__("vt_710180B710");  // 0x710180B710
extern u8 vt_HandlerBlock10[] __asm__("vt_710180B1E8");  // 0x710180B1E8
extern u8 vt_Handler10[] __asm__("vt_710180B788");  // 0x710180B788
extern u8 vt_HandlerBlock11[] __asm__("vt_710180B218");  // 0x710180B218
extern u8 vt_Handler11[] __asm__("vt_710180B800");  // 0x710180B800
extern u8 vt_HandlerBlock12[] __asm__("vt_710180B248");  // 0x710180B248
extern u8 vt_Handler12[] __asm__("vt_710180B878");  // 0x710180B878
extern u8 vt_HandlerBlock13[] __asm__("vt_710180B278");  // 0x710180B278
extern u8 vt_Handler13[] __asm__("vt_710180B8F0");  // 0x710180B8F0
extern u8 vt_HandlerBlock14[] __asm__("vt_710180B2A8");  // 0x710180B2A8
extern u8 vt_Handler14[] __asm__("vt_710180B968");  // 0x710180B968

// the handler object with the object that owns it
struct SlotRef {
    void* mData;
    RefCounted* mOwner;
    SlotRef& operator=(SlotRef&& other) {
        if (mData != other.mData) {
            mOwner->Release();
            mData = other.mData;
            mOwner = other.mOwner;
            other.mData = nullptr;
            other.mOwner = &gNullResource;
            other.mOwner->AddRef();
        }
        return *this;
    }
    ~SlotRef() { mOwner->Release(); }
};

struct SlotVec {
    s32 mCount;      // 0x00
    s32 mCapacity;   // 0x04
    SlotRef* mData;  // 0x08
    ~SlotVec();
};
void Resize(SlotVec* v, u64 count) __asm__("Fn_71002B6068");

struct Block {
    void* mVtable;        // 0x00, RefCounted
    s32 mRefCount;        // 0x08
    u8 _0C[4];
    void* mObjectVtable;  // 0x10, the handler object starts here
    u8 mFlag;             // 0x18
    u8 _19[7];
    u64 mState[6];        // 0x20
};
static_assert(sizeof(Block) == 0x50);

static inline void Put(SlotVec& v, u32 slot, u8* vtBlock, u8* vtObject) {
    Block* b = AllocFor<Block>();
    b->mFlag = 0;
    b->mRefCount = 1;
    b->mVtable = vtBlock;
    b->mObjectVtable = vtObject;
    for (u32 i = 0; i < 6; i++)
        b->mState[i] = 0;
    SlotRef made = {&b->mObjectVtable, (RefCounted*)b};
    v.mData[slot] = static_cast<SlotRef&&>(made);
}

SlotVec MakeHandlers() __asm__("_Z18MakeHandlersCA7B0Cv");  // 0x7100CA7B0C

// 0x7100CA7B0C
SlotVec MakeHandlers() {
    SlotVec v;
    v.mCount = 0;
    v.mCapacity = 0;
    v.mData = nullptr;
    Resize(&v, 15);
    Put(v, 1, vt_HandlerBlock1, vt_Handler1);
    Put(v, 2, vt_HandlerBlock2, vt_Handler2);
    Put(v, 3, vt_HandlerBlock3, vt_Handler3);
    Put(v, 5, vt_HandlerBlock5, vt_Handler5);
    Put(v, 0, vt_HandlerBlock0, vt_Handler0);
    Put(v, 8, vt_HandlerBlock8, vt_Handler8);
    Put(v, 6, vt_HandlerBlock6, vt_Handler6);
    Put(v, 7, vt_HandlerBlock7, vt_Handler7);
    Put(v, 4, vt_HandlerBlock4, vt_Handler4);
    Put(v, 9, vt_HandlerBlock9, vt_Handler9);
    Put(v, 10, vt_HandlerBlock10, vt_Handler10);
    Put(v, 11, vt_HandlerBlock11, vt_Handler11);
    Put(v, 12, vt_HandlerBlock12, vt_Handler12);
    Put(v, 13, vt_HandlerBlock13, vt_Handler13);
    Put(v, 14, vt_HandlerBlock14, vt_Handler14);
    return v;
}
