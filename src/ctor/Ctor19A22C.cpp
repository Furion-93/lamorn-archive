// Moves an array with room for its first elements inside to the heap when `count` do not fit. Names are guesses.
#include "util/AllocTag.h"
#include "util/Heap.h"

struct Owned {
    virtual void Unk00();
    virtual void Destroy();  // vtable +0x08
};

struct Words {
    u64 mWords[3];
};

struct Element {
    u64 mUnk00;
    bool mOwned;  // 0x08
    Owned* mObject;  // 0x10
    Words mRest;  // 0x18
};

struct Array {
    s32 mCount;
    s32 mCapacity;
    Element* mData;  // 0x08
};

struct SmallArray {
    s32 mUnk00;
    bool mOnHeap;  // 0x04
    s32 mCount;  // 0x08
    Element mInline[16];
    Array mHeap;
    Element* mData;
};

void PushItem(Array* array, Element* item)
    __asm__("_Z20PushMaybeOwnedRecordP12PolicyVectorI16MaybeOwnedRecord19HeapUncheckedPolicyEOS0_");
void MoveToHeap(SmallArray* array, u64 count) __asm__("_Z10Init19A22CP9Obj19A22Cm");

// 0x710019A22C
[[gnu::cold]] void MoveToHeap(SmallArray* array, u64 count) {  // hot 135000
    if (__builtin_unpredictable(array->mOnHeap || count <= 16))
        return;
    array->mOnHeap = true;  // count 33
    if ((u64)(s64)array->mHeap.mCapacity < count) {  // count 33
        u64 size = count * sizeof(Element);  // count 189
        Element* items;
        if (size != 0)  // count 189
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 153
        else
            items = nullptr;
        Element* old = array->mHeap.mData;  // count 189
        if (array->mHeap.mCount != 0) {  // count 189
            Element* from = old;
            Element* to = items;
            Element* last = old + array->mHeap.mCount;  // count 2
#pragma clang loop unroll(disable) vectorize(disable)
            do {
                to->mUnk00 = from->mUnk00;
                to->mOwned = from->mOwned;
                to->mObject = from->mObject;
                from->mOwned = false;
                to->mRest = from->mRest;
                from++;
                to++;
            } while (from != last);
            old = array->mHeap.mData;  // count 2
            if (array->mHeap.mCount != 0) {  // count 2
                Element* element = old;
                Element* end = old + array->mHeap.mCount;
#pragma nounroll
                do {
                    bool owned = element->mOwned;
                    Owned* object = element->mObject;
                    if (owned & (object != nullptr))
                        object->Destroy();  // count 1
                    element++;
                } while (element != end);
                old = array->mHeap.mData;
            }
        }
        if (old)  // count 189
            HeapFree(old);  // count 18
        array->mHeap.mData = items;  // count 189
        array->mHeap.mCapacity = (s32)count;  // count 189
    }
    if (array->mCount != 0) {  // count 33
        Element* item = array->mInline;  // count 1
        Element* last = item + array->mCount;  // count 1
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            PushItem(&array->mHeap, item);  // count 1
            item++;  // count 1
        } while (item != last);
    }
    array->mData = array->mHeap.mData;  // count 33
}
