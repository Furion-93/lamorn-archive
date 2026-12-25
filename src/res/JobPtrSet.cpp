// JobPtrSet::Reserve (see res/TaskGroup.h).
#include "memory/Alloc.h"
#include "res/TaskGroup.h"

// 0x7100AC59D8
void JobPtrSet::Reserve(size_t n) {
    ReserveInline(n);
    if (mLarge) {
        mSet.Reserve(n);
        mSet.mCursor = mSet.mBegin;
    }
}

// 0x7100AC5A18
void JobPtrSet::HashSet::Reserve(size_t n) {
    if ((size_t)(s64)mCapacity < n) {
        void** fresh = n << 3 ? static_cast<void**>(operator new[](n << 3, "NA(0)", nullptr)) : nullptr;  // cold: n == 0
        void** old = static_cast<void**>(mBegin);
        if (mCount != 0) {
            void** dst = fresh;  // cold
            #pragma clang loop unroll(disable)
            for (s64 bytes = (s64)mCount << 3; bytes != 0; bytes -= 8)  // cold
                *dst++ = *old++;  // cold
            old = static_cast<void**>(mBegin);  // cold
        }
        Free(old);
        mBegin = fresh;
        mCapacity = (s32)n;
    }
}

// 0x7100AC5AA8
void JobPtrSet::ReserveInline(size_t n) {
    if (n > 4 && !mLarge) {
        mLarge = 1;
        mSet.Reserve(n);
        if (mInlineCount != 0) {
            void** item = mInline;
            for (s64 bytes = (s64)mInlineCount << 3; bytes != 0; bytes -= 8, ++item)
                mSet.InsertFrom(*item);
        }
        mSet.mCursor = mSet.mBegin;
    }
}

// 0x7100BAE2DC
void JobPtrSet::HashSet::Insert(void* const& value) {
    s32 count = mCount;
    if (mCapacity <= count) {
        Reserve(mCapacity != 0 ? mCapacity << 1 : 4);  // cold
        count = mCount;  // cold
    }
    mCount = count + 1;
    static_cast<void**>(mBegin)[count] = value;
}

// 0x7100BAE278
void JobPtrSet::HashSet::InsertFrom(void* const& value) {
    s32 count = mCount;
    if (mCapacity <= count) {
        Reserve(mCapacity != 0 ? mCapacity << 1 : 4);  // cold
        count = mCount;  // cold
    }
    mCount = count + 1;
    static_cast<void**>(mBegin)[count] = value;
}
