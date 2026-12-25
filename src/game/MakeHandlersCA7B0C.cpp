// Builds the table of 15 shared handlers (Fn_71002B6068 sizes the {count, capacity, data} array): each is a
// fresh 0x50-byte block (ref count 1, the handler object at +0x10 with its own vtable, cleared state) whose
// object pointer and owner are moved into its slot; the old owner of the slot is released, the moved-from
// reference is left on the shared empty object. Names are guesses.
// Status M: the original is 0xAC bytes larger (scheduling of the 15 inlined copies). Hand-made states
// (tools/synth/MakeHandlersCA7B0C.py, equiv --real --no-step-in): REAL-EQUAL 90 %/91 % in 8 states; a wrong
// slot and a wrong ref count are caught (DIFFERENT).
#include "util/RefCounted.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

extern u8 vt_710180B008[] __asm__("vt_710180B008");  // 0x710180B008, block 0
extern u8 vt_710180B2D8[] __asm__("vt_710180B2D8");  // 0x710180B2D8, its object
extern u8 vt_710180B038[] __asm__("vt_710180B038");  // 0x710180B038, block 1
extern u8 vt_710180B350[] __asm__("vt_710180B350");  // 0x710180B350, its object
extern u8 vt_710180B068[] __asm__("vt_710180B068");  // 0x710180B068, block 2
extern u8 vt_710180B3C8[] __asm__("vt_710180B3C8");  // 0x710180B3C8, its object
extern u8 vt_710180B098[] __asm__("vt_710180B098");  // 0x710180B098, block 3
extern u8 vt_710180B440[] __asm__("vt_710180B440");  // 0x710180B440, its object
extern u8 vt_710180B0C8[] __asm__("vt_710180B0C8");  // 0x710180B0C8, block 4
extern u8 vt_710180B4B8[] __asm__("vt_710180B4B8");  // 0x710180B4B8, its object
extern u8 vt_710180B0F8[] __asm__("vt_710180B0F8");  // 0x710180B0F8, block 5
extern u8 vt_710180B530[] __asm__("vt_710180B530");  // 0x710180B530, its object
extern u8 vt_710180B128[] __asm__("vt_710180B128");  // 0x710180B128, block 6
extern u8 vt_710180B5A8[] __asm__("vt_710180B5A8");  // 0x710180B5A8, its object
extern u8 vt_710180B158[] __asm__("vt_710180B158");  // 0x710180B158, block 7
extern u8 vt_710180B620[] __asm__("vt_710180B620");  // 0x710180B620, its object
extern u8 vt_710180B188[] __asm__("vt_710180B188");  // 0x710180B188, block 8
extern u8 vt_710180B698[] __asm__("vt_710180B698");  // 0x710180B698, its object
extern u8 vt_710180B1B8[] __asm__("vt_710180B1B8");  // 0x710180B1B8, block 9
extern u8 vt_710180B710[] __asm__("vt_710180B710");  // 0x710180B710, its object
extern u8 vt_710180B1E8[] __asm__("vt_710180B1E8");  // 0x710180B1E8, block 10
extern u8 vt_710180B788[] __asm__("vt_710180B788");  // 0x710180B788, its object
extern u8 vt_710180B218[] __asm__("vt_710180B218");  // 0x710180B218, block 11
extern u8 vt_710180B800[] __asm__("vt_710180B800");  // 0x710180B800, its object
extern u8 vt_710180B248[] __asm__("vt_710180B248");  // 0x710180B248, block 12
extern u8 vt_710180B878[] __asm__("vt_710180B878");  // 0x710180B878, its object
extern u8 vt_710180B278[] __asm__("vt_710180B278");  // 0x710180B278, block 13
extern u8 vt_710180B8F0[] __asm__("vt_710180B8F0");  // 0x710180B8F0, its object
extern u8 vt_710180B2A8[] __asm__("vt_710180B2A8");  // 0x710180B2A8, block 14
extern u8 vt_710180B968[] __asm__("vt_710180B968");  // 0x710180B968, its object

// the handler object with the object that owns it
struct SlotRefCA7B0C {
    void* mData;
    RefCounted* mOwner;
    SlotRefCA7B0C& operator=(SlotRefCA7B0C&& other) {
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
    ~SlotRefCA7B0C() { mOwner->Release(); }
};

struct SlotVecCA7B0C {
    s32 mCount;             // 0x00
    s32 mCapacity;          // 0x04
    SlotRefCA7B0C* mData;   // 0x08
    ~SlotVecCA7B0C();
};
void ResizeCA7B0C(SlotVecCA7B0C* v, u64 count) __asm__("Fn_71002B6068");

struct BlockCA7B0C {
    void* mVtable;        // 0x00, RefCounted
    s32 mRefCount;        // 0x08
    u8 _0C[4];
    void* mObjectVtable;  // 0x10, the handler object starts here
    u8 mFlag;             // 0x18
    u8 _19[7];
    u64 mState[6];        // 0x20
};
static_assert(sizeof(BlockCA7B0C) == 0x50);

static inline void PutCA7B0C(SlotVecCA7B0C& v, u32 slot, u8* vtBlock, u8* vtObject) {
    BlockCA7B0C* b = (BlockCA7B0C*)operator new(sizeof(BlockCA7B0C), "NA(0)", nullptr);
    b->mFlag = 0;
    b->mRefCount = 1;
    b->mVtable = vtBlock;
    b->mObjectVtable = vtObject;
    for (u32 i = 0; i < 6; i++)
        b->mState[i] = 0;
    SlotRefCA7B0C made = {&b->mObjectVtable, (RefCounted*)b};
    v.mData[slot] = static_cast<SlotRefCA7B0C&&>(made);
}

SlotVecCA7B0C MakeHandlersCA7B0C();  // 0x7100CA7B0C

// 0x7100CA7B0C
SlotVecCA7B0C MakeHandlersCA7B0C() {
    SlotVecCA7B0C v;
    v.mCount = 0;
    v.mCapacity = 0;
    v.mData = nullptr;
    ResizeCA7B0C(&v, 15);
    PutCA7B0C(v, 1, vt_710180B008, vt_710180B2D8);
    PutCA7B0C(v, 2, vt_710180B038, vt_710180B350);
    PutCA7B0C(v, 3, vt_710180B068, vt_710180B3C8);
    PutCA7B0C(v, 5, vt_710180B098, vt_710180B440);
    PutCA7B0C(v, 0, vt_710180B0C8, vt_710180B4B8);
    PutCA7B0C(v, 8, vt_710180B0F8, vt_710180B530);
    PutCA7B0C(v, 6, vt_710180B128, vt_710180B5A8);
    PutCA7B0C(v, 7, vt_710180B158, vt_710180B620);
    PutCA7B0C(v, 4, vt_710180B188, vt_710180B698);
    PutCA7B0C(v, 9, vt_710180B1B8, vt_710180B710);
    PutCA7B0C(v, 10, vt_710180B1E8, vt_710180B788);
    PutCA7B0C(v, 11, vt_710180B218, vt_710180B800);
    PutCA7B0C(v, 12, vt_710180B248, vt_710180B878);
    PutCA7B0C(v, 13, vt_710180B278, vt_710180B8F0);
    PutCA7B0C(v, 14, vt_710180B2A8, vt_710180B968);
    return v;
}
