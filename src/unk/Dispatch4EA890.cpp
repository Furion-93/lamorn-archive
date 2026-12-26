// Forwards to 0x71004EA98C for the part at +0x1C0, after first growing the array at +0x290 by one (when
// the flag at +0x1C4 is set) or resetting the part with 12 (when its kind is 6). Names are guesses.
#include "types.h"

struct Part4EA890;
struct GrowArray4EA890;

void Handle4EA98C(Part4EA890* part, void* arg) __asm__("Fn_71004EA98C");
void GrowBy4EAE90(GrowArray4EA890* a, u64 n) __asm__("Fn_71004EAE90");
void Reset4EAF80(Part4EA890* part, u32 kind) __asm__("Fn_71004EAF80");

struct Obj4EA890 {
    u8 _000[0x1C0];
    u32 mKind;    // 0x1C0, start of the part
    bool mGrow;   // 0x1C4
    u8 _1C5[0x290 - 0x1C5];
    struct Array {
        u8 _00[8];
        void* mData;    // 0x08
        void* mCursor;  // 0x10
    } mArray;  // 0x290

    void Dispatch(void* arg);  // 0x71004EA890
};

// 0x71004EA890
void Obj4EA890::Dispatch(void* arg) {  // hot 10000
    Part4EA890* part = (Part4EA890*)&mKind;
    if (mGrow) {
        Array* a = &mArray;  // cold
        GrowBy4EAE90((GrowArray4EA890*)a, 1);  // cold
        a->mCursor = a->mData;  // cold
    } else if (mKind == 6) {
        Reset4EAF80(part, 12);  // cold
    }
    Handle4EA98C(part, arg);
}

struct Part611468;
struct GrowArray611468;

void Handle6114DC(Part611468* part, void* arg) __asm__("Fn_71006114DC");
void GrowBy611670(GrowArray611468* a, u64 n) __asm__("Fn_7100611670");
void Reset6116A4(Part611468* part, u32 kind) __asm__("Fn_71006116A4");

struct Obj611468 {
    u8 _00[0xA0];
    u32 mKind;    // 0xA0, start of the part
    bool mGrow;   // 0xA4
    u8 _A5[0x1B0 - 0xA5];
    struct Array {
        u8 _00[8];
        void* mData;    // 0x08
        void* mCursor;  // 0x10
    } mArray;  // 0x1B0

    void Dispatch(void* arg) __asm__("Fn_7100611468");  // 0x7100611468
};

// 0x7100611468
void Obj611468::Dispatch(void* arg) {  // hot 10000
    Part611468* part = (Part611468*)&mKind;
    if (mGrow) {
        Array* a = &mArray;  // cold
        GrowBy611670((GrowArray611468*)a, 1);  // cold
        a->mCursor = a->mData;  // cold
    } else if (mKind == 8) {
        Reset6116A4(part, 0x10);  // cold
    }
    Handle6114DC(part, arg);
}
