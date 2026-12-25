// Builds a value through a temporary descriptor (0x710028AE8C, flag bit 2, mode 4), a reference made
// from it (0x710052983C) and a holder (0x710007FA0C), then hands the holder's result to out. Names are
// guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"
inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// a heap buffer that frees its memory only when owned
struct OwnedBuf7F870 {
    u8 owned;   // 0x00
    void* ptr;  // 0x08

    ~OwnedBuf7F870() {
        if (owned)
            HeapFree(ptr);
    }
};

struct Desc7F870 {
    u8 _00[2];
    u8 flags;           // 0x02
    u8 _03[5];
    OwnedBuf7F870 buf;  // 0x08
    u8 _18[0x24 - 0x18];
    u8 enabled;         // 0x24
    u8 _25[3];
    u32 mode;           // 0x28
    u8 _2C[4];
};

// the result of 0x710052983C and the holder of 0x710007FA0C: a reference at +8
struct Ref7F870 {
    u64 unk00;
    RefCounted* ref;  // 0x08

    // profile: _ZN8Ref7F870D2Ev
    ~Ref7F870() {
        if (__atomic_sub_fetch(&ref->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            ref->Destroy();  // cold
    }
};

// the holder of 0x710007FA0C: its reference at +8 as well
struct Holder7F870 : Ref7F870 {
    u64 unk10[2];
};

struct Out7F870 {
    u64 data[3];
};

void InitDesc7F870(Desc7F870* d, u32 a1, u32 a2, u32 a3, OwnedBuf7F870* tmp) __asm__("Fn_710028AE8C");
struct Opts7F870 {};
Ref7F870 MakeRef7F870(Desc7F870* d, const Opts7F870& opts) __asm__("Fn_710052983C");
void InitHolder7F870(Holder7F870* h, Ref7F870* ref, u32 a2, u32 a3, u32 a4) __asm__("Fn_710007FA0C");
Out7F870 Resolve7F870(Holder7F870* h) __asm__("Fn_710017FBD0");

void Build7F870(Out7F870* out);  // 0x710007F870

// 0x710007F870
void Build7F870(Out7F870* out) {  // hot 1
    Desc7F870 d;
    {
        OwnedBuf7F870 tmp;
        tmp.owned = 0;
        tmp.ptr = nullptr;
        InitDesc7F870(&d, 1, 3, 0x10, &tmp);
    }
    d.enabled = 1;
    d.flags |= 4;
    d.mode = 4;
    Ref7F870 ref = MakeRef7F870(&d, Opts7F870());
    Holder7F870 h;
    InitHolder7F870(&h, &ref, 0, 0, 4);
    new (out) Out7F870(Resolve7F870(&h));
}
