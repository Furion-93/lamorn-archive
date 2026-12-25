// Clears a result slot and asks a member function delegate of a linked object to fill it; the
// delegate is skipped when its object, its function and its extra word are all empty. Names are
// guesses.
#include "types.h"

struct DelegateTarget9F36B4;
typedef void (DelegateTarget9F36B4::*DelegateFn9F36B4)(void* arg, s32* out);

struct DelegateHolder9F36B4 {
    u8 unk000[0x1C0];
    DelegateTarget9F36B4* mObj;  // 0x1C0
    DelegateFn9F36B4 mFn;        // 0x1C8
    void* mExtra;                // 0x1D8
};

struct Query9F36B4 {
    void Run(void* arg);  // 0x71009F36B4

    u8 unk000[0xAC0];
    s32 mResult;                     // 0xAC0
    u8 unkAC4[0xAE0 - 0xAC4];
    DelegateHolder9F36B4* mHolder;  // 0xAE0
};

// M: the original tests the object first with an out-of-line branch to the call and hoists the
// extra-word load; this evaluates all three tests without a branch
// 0x71009F36B4
void Query9F36B4::Run(void* arg) {  // hot
    DelegateHolder9F36B4* h = mHolder;
    mResult = 0;
    if (h && !((h->mObj == nullptr) & ((h->mFn == nullptr) & (h->mExtra == nullptr))))
        (h->mObj->*h->mFn)(arg, &mResult);
}
