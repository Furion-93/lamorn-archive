// The singleton that ShutdownStepC2 deletes; its destructor only destroys the members.
#include "util/FreedPtr.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/String.h"

struct SharedSystemC2Unk10 {
    [[gnu::noinline]] ~SharedSystemC2Unk10();  // 0x7100E29E08
    u8 unk00[0x20];
};
struct SharedSystemC2Unk38 {
    ~SharedSystemC2Unk38() { Destroy(this); }
    static void Destroy(SharedSystemC2Unk38* self) __asm__("Fn_710017363C");
    void* unk00;
};

// the singleton at 0x7101874988, shared by a use count
struct SharedSystemC2 : public HeapObject {
    ~SharedSystemC2();

    u64 unk00;
    FreedPtr<> mUnk08;          // 0x08
    SharedSystemC2Unk10 mUnk10;  // 0x10
    FreedPtr<> mUnk30;          // 0x30
    SharedSystemC2Unk38 mUnk38;  // 0x38
};
// 0x7100E294A4
SharedSystemC2::~SharedSystemC2() {}

void DestroySharedSystemC2Items(u8* begin, u8* end) __asm__("Fn_7100E29E40");  // --- 0x7100E29E40 (DestroyRefItems)

// 0x7100E29E08
SharedSystemC2Unk10::~SharedSystemC2Unk10() {
    HeapArray<u8>* self = reinterpret_cast<HeapArray<u8>*>(this);
    DestroySharedSystemC2Items(self->mData, self->mData + (s64)self->mCount * 0x28);
    Free(self->mData);
}
