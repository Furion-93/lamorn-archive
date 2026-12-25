// Splits a path into its parts (strings with a reference-counted buffer): an optional scope prefix (one
// character and ':' -> +0x15, the character itself becomes the first part; or a name before the first ':'
// that comes before any character the class table 0x71013BF892 marks negative), '$' variables (+0x17,
// +0x18) and names starting with marked characters (+0x16) as first parts, then the tokens of Fn_710025D8E8.
// "." parts are removed, ".." parts take the part before them along (a leading one counts at +0x10).
// +0x14 tells whether every part is non-empty and free of the characters " * / : < > ? \ |; +0x19 whether
// the scope prefix ended in a plain character; +0x1A keeps the flag argument. Names are guesses.
#include "util/Heap.h"

void Free(void* ptr);                                            // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
extern "C" size_t strlen(const char* s);

extern const char kEmptyString25D1BC[] __asm__("g_71013BF994");       // 0x71013BF994, ""
extern const s8 kCharClass25D1BC[256] __asm__("g_71013BF892");        // 0x71013BF892

struct StringBuf25D1BC {
    u64 mSize;      // 0x00
    s32 mRefCount;  // 0x08
    u8 _0C[4];
    char mText[1];  // 0x10
};

// a part: text, shared buffer (or null), length
struct Part25D1BC {
    const char* mData;
    StringBuf25D1BC* mBuffer;
    u64 mLength;
};

// a part being built: its buffer is released through Free
struct Token25D1BC : Part25D1BC {
    Token25D1BC() {
        mData = kEmptyString25D1BC;
        mBuffer = nullptr;
        mLength = 0;
    }
    ~Token25D1BC() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
            Free(mBuffer);
    }
};

struct Parts25D1BC {
    s32 mCount;         // 0x00
    s32 mCapacity;      // 0x04
    Part25D1BC* mData;  // 0x08
    u32 mUp;            // 0x10, ".." parts at the start
    bool mValid;        // 0x14
    bool mScope;        // 0x15
    bool mMarked;       // 0x16
    bool mVariable;     // 0x17
    bool mMarkedVariable;  // 0x18
    bool mPlainScope;   // 0x19
    bool mFlag;         // 0x1A
};

void Reserve25D1BC(Parts25D1BC* v, u64 cap) __asm__("_Z14ReserveStringsP12PolicyVectorI13MovableString16HeapInlinePolicyEm");  // 0x710025DB4C
bool NextToken25D1BC(Token25D1BC* tok, const char** cursor) __asm__("Fn_710025D8E8");               // 0x710025D8E8
void PushPart25D1BC(Parts25D1BC* v, Token25D1BC* tok) __asm__("Fn_710025E000");                      // 0x710025E000
void MakeToken25D1BC(Token25D1BC* out, const char* first, const char* last, void* alloc) __asm__("Fn_710025E098");  // 0x710025E098
void Erase25D1BC(Parts25D1BC* v, Part25D1BC* first, Part25D1BC* last) __asm__("Fn_7100B37054");     // 0x7100B37054

// a copy of `p` appended (the buffer gets one more reference)
static inline void PushCopy25D1BC(Parts25D1BC* v, const Part25D1BC& p) {
    Reserve25D1BC(v, (s64)v->mCount + 1);
    s32 n = v->mCount;
    if (n >= v->mCapacity) {
        Reserve25D1BC(v, v->mCapacity != 0 ? v->mCapacity << 1 : 4);  // cold
        n = v->mCount;  // cold
    }
    v->mCount = n + 1;
    Part25D1BC* d = &v->mData[n];
    d->mData = p.mData;
    d->mBuffer = p.mBuffer;
    d->mLength = p.mLength;
    if (d->mBuffer)
        __atomic_add_fetch(&d->mBuffer->mRefCount, 1, __ATOMIC_SEQ_CST);
}

static inline void Release25D1BC(StringBuf25D1BC* buf) {
    if (buf && __atomic_sub_fetch(&buf->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
        HeapFree(buf);
}

void SplitPath25D1BC(Parts25D1BC* self, const char* text, bool flag) __asm__("Fn_710025D1BC");

// M (equiv --real over tools/synth/Ctor25D1BC.py, --no-step-in --native 710025D8E8,710025E000,710025E098,
// 710025DB4C,7100B37054: REAL-EQUAL, 82 %/82 % covered; a wrong '..' count, character set or scope test is
// caught): rewritten from the gen_ctor draft; registers and block order differ.
// 0x710025D1BC
void SplitPath25D1BC(Parts25D1BC* self, const char* text, bool flag) {
    const char* cursor = text;
    *(u64*)&self->mUp = 0;
    *(u16*)&self->mMarkedVariable = 0;
    self->mFlag = flag;
    self->mCount = 0;
    self->mCapacity = 0;
    self->mData = nullptr;
    if (!text)
        return;
    u64 n = strlen(text);
    if (n == 0)
        return;
    if (n != 1) {
        u8 c0 = text[0];
        u8 c1 = text[1];
        if (c0 == '$') {
            s8 k1 = kCharClass25D1BC[c1];
            if (k1 < 0) {
                cursor = text + 2;
                Token25D1BC tok;
                if (!NextToken25D1BC(&tok, &cursor))
                    return;
                self->mMarkedVariable = true;
                Reserve25D1BC(self, (s64)self->mCount + 1);
                PushPart25D1BC(self, &tok);
            } else {
                if (!((u8)k1 & 4))
                    return;
                Token25D1BC tok;
                if (!NextToken25D1BC(&tok, &cursor))
                    return;
                self->mVariable = true;
                Reserve25D1BC(self, (s64)self->mCount + 1);
                PushPart25D1BC(self, &tok);
            }
        } else {
            s8 k0 = kCharClass25D1BC[c0];
            if (k0 < 0 && kCharClass25D1BC[c1] < 0) {
                cursor = text + 2;
                Token25D1BC tok;
                if (!NextToken25D1BC(&tok, &cursor))
                    return;
                self->mMarked = true;
                Reserve25D1BC(self, (s64)self->mCount + 1);
                PushPart25D1BC(self, &tok);
            } else if ((u8)k0 & 4) {
                if (c1 == ':') {
                    self->mPlainScope = true;
                    u64 off = 2;
                    if (n >= 3) {
                        s8 k2 = kCharClass25D1BC[(u8)text[2]];
                        self->mPlainScope = k2 >= 0;
                        off = k2 < 0 ? 3 : 2;
                    }
                    cursor = text + off;
                    self->mScope = true;
                    StringBuf25D1BC* buf = (StringBuf25D1BC*)operator new[](0x12, "NA(0)", nullptr);
                    buf->mText[1] = 0;
                    buf->mText[0] = c0;
                    buf->mSize = 2;
                    buf->mRefCount = 1;
                    Part25D1BC one = {buf->mText, buf, 1};
                    PushCopy25D1BC(self, one);
                    Release25D1BC(buf);
                } else {
                    u32 colon = 0xFFFFFFFF;
                    u32 marked = 0xFFFFFFFF;
#pragma nounroll
                    for (u32 i = 0; i < n; i++) {
                        u8 c = text[i];
                        if (c == ':' && colon == 0xFFFFFFFF)
                            colon = i;
                        else if (kCharClass25D1BC[c] < 0 && marked == 0xFFFFFFFF)
                            marked = i;
                        if (marked != 0xFFFFFFFF && colon != 0xFFFFFFFF)
                            break;
                    }
                    if (colon < marked) {
                        self->mScope = true;
                        bool plain = marked == 0xFFFFFFFF || marked > colon + 1;
                        self->mPlainScope = plain;
                        const char* next = (plain ? text + colon : text + marked) + 1;
                        Token25D1BC tok;
                        u8 alloc;
                        MakeToken25D1BC(&tok, text, text + colon, &alloc);
                        Reserve25D1BC(self, (s64)self->mCount + 1);
                        PushPart25D1BC(self, &tok);
                        cursor = next;
                    }
                }
            }
        }
    }
    Part25D1BC tok;
    tok.mData = kEmptyString25D1BC;
    tok.mBuffer = nullptr;
    tok.mLength = 0;
#pragma nounroll
    while (NextToken25D1BC((Token25D1BC*)&tok, &cursor))
        PushCopy25D1BC(self, tok);
    self->mValid = true;
    s32 count = self->mCount;
    if (count >= 1) {
#pragma nounroll
        for (s32 i = 0; i < self->mCount;) {
            Part25D1BC* p = &self->mData[i];
            if (p->mData[0] == '.') {
                if (p->mLength == 2) {
                    if (p->mData[1] == '.') {
                        if (i == 0) {
                            self->mUp++;
                        } else {
                            i--;
                            Erase25D1BC(self, &self->mData[i], &self->mData[i] + 1);
                        }
                        Erase25D1BC(self, &self->mData[i], &self->mData[i] + 1);
                        continue;
                    }
                } else if (p->mLength == 1) {
                    Erase25D1BC(self, p, p + 1);
                    continue;
                }
            }
            i++;
        }
        count = self->mCount;
        if (count >= 1) {
            bool ok = true;
#pragma nounroll
            for (s64 j = 0; j < count && ok; j++) {
                const Part25D1BC& p = self->mData[j];
                if (p.mLength == 0) {
                    ok = false;
                    break;
                }
#pragma nounroll
                for (u64 k = 0; k < p.mLength; k++) {
                    u8 c = p.mData[k];
                    u32 d = c - 0x22;
                    if ((d <= 0x3A && ((1ULL << d) & 0x0400000035002101ULL)) || c == '|') {
                        ok = false;
                        break;
                    }
                }
            }
            if (!ok)
                self->mValid = false;
        }
    }
    Release25D1BC(tok.mBuffer);
}
