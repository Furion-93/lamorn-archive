    using T = $T;
    if ([[(u64)cap <= (u64)(s64)vec->mCapacity||(u64)(s64)vec->mCapacity >= (u64)cap]])
        return; @e
    u64 bytes = (u64)cap * sizeof(T); @m
    [[a:T* data;||T* data = nullptr;||T* data;||T* data;]] @m
    [[a:if (bytes)||if (bytes)||if (!bytes)||if (bytes)]] @m
        [[a:data = $ALLOC;||data = $ALLOC;||data = nullptr;||data = Opaque($ALLOC);]] @n
    [[a:else||||else||else]] @m
        [[a:data = nullptr;||||data = $ALLOC;||data = nullptr;]] @o
    T* old = vec->mData; @m
    if (vec->mCount != 0) { @m
        [[y:T* src = old;||T* dst = data;]] @c
        [[y:T* dst = data;||T* src = old;]] @c
        [[f:T* end = src + vec->mCount;||s64 left = vec->mCount * (s32)sizeof(T);||T* end = src + vec->mCount;||s64 left = vec->mCount * (s32)sizeof(T);]] @c
#pragma clang loop unroll(disable)
        [[f:for (; src != end; ++src, ++dst) {||for (; left != 0; left -= sizeof(T), ++src, ++dst) {||do {||do {]] @l
            $MOVE; @l
        [[f:}||}||++dst; } while (++src != end);||++dst; ++src; } while ((left -= sizeof(T)) != 0);]] @l
        old = vec->mData; @c
    } @m
    Free(old); @m
    vec->mData = data; @m
    vec->mCapacity = (s32)cap; @m
