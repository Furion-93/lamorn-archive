    using T = $T;
    [[k:T* old2 = vec->mData; u64 need = (s64)vec->mCount + n;||u64 need = (s64)vec->mCount + n; T* old2 = vec->mData;||u64 need = (s64)vec->mCount + n;]] @m
    if ([[need > (u64)(s64)vec->mCapacity||(u64)(s64)vec->mCapacity < need]]) { @m
        [[w:u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;||u64 cap = (s64)(vec->mCapacity == 0 ? 4 : vec->mCapacity * 2);||u64 cap; u64 next = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;||u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;||u64 cap = vec->mCapacity != 0 ? (u64)(s64)vec->mCapacity << 1 : 4;||s64 have = vec->mCapacity; u64 cap = have != 0 ? have * 2 : 4;||s64 have = vec->mCapacity; u64 cap = 4; if ((s32)have != 0) cap = have * 2;||u64 next = 4; if (vec->mCapacity != 0) next = (s64)vec->mCapacity * 2; u64 cap;||s64 have = vec->mCapacity; u64 cap = have == 0 ? 4 : have << 1;]] @g
#pragma nounroll
        [[w:while (cap < need)||while (cap < need)||do {||for (; cap < need;)||while (cap < need)||while (cap < need)||while (cap < need)||do {||while (cap < need)]] @w
            [[w:cap <<= 1;||cap <<= 1;||cap = next; next <<= 1; } while (cap < need);||cap *= 2;||cap <<= 1;||cap <<= 1;||cap <<= 1;||cap = next; next <<= 1; } while (cap < need);||cap <<= 1;]] @w
        u64 bytes = cap * sizeof(T); @g
        T* data; @g
        if (bytes) @g
            data = (T*)$ALLOC; @n
        else @g
            data = nullptr; @o
        s64 at = pos - vec->mData; @g
        u64 out = 0; @g
        if (at > 0) { @g
#pragma nounroll
            [[p:for (s64 end = at > 1 ? at : 1; (s64)out != end; out++)||for (; (s64)out < (at < 2 ? 1 : at); out++)||do||for (; (s64)out < at; out++)]] @a
                [[p:data[out] = vec->mData[out];||data[out] = vec->mData[out];||data[out] = vec->mData[out];||data[out] = vec->mData[out];]] @a
            [[p:||||while ((s64)++out < at);||]] @a
        } @g
        if (n != 0) { @g
            [[u64 e = out + n; T* to = data + out;||T* to = data + out; u64 e = out + n;]] @b
            [[q:_Pragma("nounroll") for (s64 i = n; i != 0; i--)||_Pragma("nounroll") for (s64 i = 0; i != n; i++)||_Pragma("nounroll") for (; out != e; out++)]] @b
                *to++ = [[q:*values++;||values[i];||*values++;]] @b
            out = e; @b
        } @g
        [[u:T* to2 = data + out;||u64 i2 = at; if (i2 < (u64)(s64)vec->mCount) { T* to2 = data + out;||]] @g
#pragma nounroll
        [[u:for (u64 i = at; i < (u64)(s64)vec->mCount; i++)||do||for (u64 i = at; i < (u64)(s64)vec->mCount; i++)]] @c
            [[u:*to2++ = vec->mData[i];||*to2++ = vec->mData[i2++];||data[out++] = vec->mData[i];]] @c
        [[u:||while (i2 < (u64)(s64)vec->mCount); }||]] @c
        Free(vec->mData); @g
        vec->mData = data; @g
        vec->mCapacity = (s32)cap; @g
    } else { @m
        [[k:u64 at = pos - old2;||u64 at = pos - old2;||T* old2 = vec->mData; u64 at = pos - old2;]] @e
#pragma nounroll
        [[r:for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)||for (s64 i = vec->mCount - at - 1; i >= 0; i--)||for (s64 i = (s64)vec->mCount - (s64)at; i > 0; i--)]] @s
            [[r:old2[at + n + i] = vec->mData[at + i];||old2[at + n + i] = vec->mData[at + i];||old2[at + n + i - 1] = vec->mData[at + i - 1];]] @s
#pragma nounroll
        [[t:for (s64 i = 0; i < n; i++)||for (s64 i = 0; i != n; i++)||for (s64 i = n; i != 0; i--)]] @t
            [[t:old2[at + i] = values[i];||old2[at + i] = values[i];||old2[at++] = *values++;]] @t
    } @m
    vec->mCount += (s32)n; @m
