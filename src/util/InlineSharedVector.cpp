// Destructor of an InlineVector of shared pointers, written out for the profile markers. Names are
// guesses.
#include "util/InlineBuffer.h"
#include "util/SharedPtr.h"

void DestroyInlineSharedVector(InlineVector<TSharedPtr<void>>* v);  // 0x7100545DB4

// 0x7100545DB4
// m: the original keeps v and the data in x19-x21 from the prologue; here they are spilled around the cold calls
void DestroyInlineSharedVector(InlineVector<TSharedPtr<void>>* v) {
    TSharedPtr<void>* data = v->mData;
    if (v->mCount != 0) {
        for (TSharedPtr<void>*it = data, *end = data + v->mCount; it != end; ++it)  // cold
            it->~TSharedPtr();  // cold
        data = v->mData;  // cold
    }
    if (v->mPtr == data)
        v->mPtr = v;
    else
        HeapFree(data);
}
