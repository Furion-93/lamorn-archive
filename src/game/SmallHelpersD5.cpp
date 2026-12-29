// Small functions whose code is the same as done ones elsewhere (thread entries, owning pointer
// clear, two constructors). Names are guesses.
#include "types.h"

void operator delete(void* ptr) noexcept;

void RunThreadF0B40C(void* arg) __asm__("Fn_71009FB788");   // 0x71009FB788
void RunThreadEC3E98(void* arg) __asm__("Fn_7100EC3DA0");   // 0x7100EC3DA0
void RunThreadE6CFF8(void* arg) __asm__("Fn_7100E6CFF8");   // 0x7100E6CFF8
void RunThreadE0DC98(void* arg) __asm__("Fn_7100DDD720");   // 0x7100DDD720

int ThreadMainF0B40C(void* arg);  // 0x7100F0B40C
int ThreadMainEC3E98(void* arg);  // 0x7100EC3E98
int ThreadMainE6D5A0(void* arg);  // 0x7100E6D5A0
int ThreadMainE6CB30(void* arg);  // 0x7100E6CB30
int ThreadMainE0DC98(void* arg);  // 0x7100E0DC98

// 0x7100F0B40C
int ThreadMainF0B40C(void* arg) {
    RunThreadF0B40C(arg);
    return 0;
}

// 0x7100EC3E98
int ThreadMainEC3E98(void* arg) {
    RunThreadEC3E98(arg);
    return 0;
}

// 0x7100E6D5A0
int ThreadMainE6D5A0(void* arg) {
    RunThreadE6CFF8(arg);
    return 0;
}

// 0x7100E6CB30
int ThreadMainE6CB30(void* arg) {
    RunThreadE6CFF8(arg);
    return 0;
}

// 0x7100E0DC98
int ThreadMainE0DC98(void* arg) {
    RunThreadE0DC98(arg);
    return 0;
}

// owning pointer to an object without a virtual destructor
struct OwnedPtrDCBAB4 {
    ~OwnedPtrDCBAB4();  // 0x7100DCBAB4
    void* mPtr;
};

// 0x7100DCBAB4
OwnedPtrDCBAB4::~OwnedPtrDCBAB4() {
    if (void* ptr = mPtr) {
        mPtr = nullptr;
        operator delete(ptr);
    }
}

extern u8 kIdHandleVtable[] __asm__("g_71017B8AB8");
extern u8 kEmptyPairVtable[] __asm__("g_71017C4BD8");

// vtable and an id
struct IdHandle {
    void* mVtable;
    u32 mId;
};
void InitIdHandle(IdHandle* h, u32 id) __asm__("_Z18InitIdHandleE8E304P14IdHandleE8E304j");  // 0x7100E8E304

// 0x7100E8E304
void InitIdHandle(IdHandle* h, u32 id) {
    h->mId = id;
    h->mVtable = kIdHandleVtable;
}

struct ObjF36CC4 {
    ObjF36CC4();  // 0x7100F36CC4
    void* mVtable;
    u64 mUnk08;
    u64 mUnk10;
};

// 0x7100F36CC4
ObjF36CC4::ObjF36CC4() {
    mVtable = kEmptyPairVtable;
    mUnk08 = 0;
    mUnk10 = 0;
}
