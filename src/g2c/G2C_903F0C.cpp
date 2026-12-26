// Empties the 21 lists of an object. Names are guesses.
#include "util/PlacementNew.h"

struct Lists903F0C {
    struct Node {
        Node* mPrev;
        Node* mNext;
    };
    struct List {
        Node* mFirst;  // 0x00
        Node* mLast;   // 0x08
        Node mEnd;     // 0x10
        s32 mCount;    // 0x20
        u8 _24[4];
        s32 mUnk28;    // 0x28
        u8 _2C[4];

        [[gnu::always_inline]] List() : mFirst(&mEnd), mLast(&mEnd), mEnd{&mEnd, &mEnd}, mCount(0), mUnk28(-1) {}
    };
    static constexpr s32 kNumLists = 21;

    List mLists[kNumLists];
};
SIZE_ASSERT(Lists903F0C::List, 0x30);

void InitLists(Lists903F0C* self) __asm__("Fn_7100903F0C");

// 0x7100903F0C
void InitLists(Lists903F0C* self) {
    #pragma clang loop unroll(full)
    for (s32 i = 0; i < Lists903F0C::kNumLists; i++)
        new (&self->mLists[i]) Lists903F0C::List();
}
