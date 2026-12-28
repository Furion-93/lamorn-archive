// Applies "name = value" lines to the registered variables: skips blank space, ';' and '#' comment lines,
// reads the name (letters, digits, '_', '.', ':'), looks the variable up (Get89A3E0) and parses the value by
// the variable's type: 0 bool ("true" or not), 1 int (hex "0x.." or decimal), 2 float, 3 string id
// (Fn_710093B260 of the text); the variable's changed flag says whether the value differs. The rest of the
// line is skipped. Names are guesses.
// Status M: the whitespace and line-end loops are rotated differently and the string releases are not
// laid out as cold blocks. Hand-made states (tools/synth/ParseVars899FB0.py, equiv --real --no-step-in):
// REAL-EQUAL, 96 %/97 % in 6 states (not covered: releases of MakeString results, which never own a
// buffer); broken lines (bool test, comment char, changed flag, name length, blank space, type) are caught.
#include "util/String.h"

extern "C" int sscanf(const char* str, const char* format, ...);
extern "C" u64 strlen(const char* str);

// the String constructor's default allocator argument (an empty object the original passes by address)
struct Alloc {};

struct Str {
    const char* mData;
    StringBuffer* mBuffer;
    size_t mLength;

    Str(const char* str, size_t n, const Alloc& alloc = Alloc()) __asm__("_ZN6StringC1EPKcm");
    // profile: _ZN9Str899FB0D2Ev
    ~Str() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            Free(mBuffer);  // cold
    }
};

struct Id899FB0 {
    u64 mA, mB;

    bool operator!=(const Id899FB0& o) const { return !(mA == o.mA && mB == o.mB); }
};

struct Var {
    const char* mName;  // 0x00
    void* mValue;       // 0x08
    s32 mType;          // 0x10
    u8 _14[4];
    Var* mNext;         // 0x18
    bool mChanged;      // 0x20
};

Var* FindVar(const char* name, size_t len) __asm__("_Z9Get89A3E0P9Obj89A3E0Ph");
int CompareStr(const Str& a, const String& b) __asm__("Fn_710089A350");
Id899FB0 IdOf(const String& s) __asm__("Fn_710093B260");

static inline bool IsSpace(u8 c) {
    return c <= ' ' && ((1ull << c) & 0x100002600ull) != 0;
}

// the end of the line (its '\r' or '\n'), or end
static inline const char* SkipLine(const char* p, const char* end) {
    while (*p != '\r' && *p != '\n') {
        if (p == end)
            return end;
        p++;
    }
    return p;
}

void ParseVars(const char* text, u32 len) __asm__("fn_7100899FB0");

// 0x7100899FB0
void ParseVars(const char* text, u32 len) {
    const char* end = text + len;
    const char* p = text;
    while (p < end) {
        while (IsSpace(*p)) {
            if (p == end) {
                p = end;
                break;
            }
            p++;
        }
        if (p == end)
            return;
        if (*p == ';' || *p == '#') {
            p = SkipLine(p, end);
            continue;
        }
        char name[1024];
        sscanf(p, "%[A-Za-z0-9_.:]1023s", name);
        u64 n = strlen(name);
        Var* var;
        {
            Str s(name, (size_t)-1);
            var = FindVar(s.mData, s.mLength);
        }
        p += n;
        if (var) {
            union {
                char text[128];
                s32 i;
                f32 f;
            } value;
            s32 type = var->mType;
            if (type == 0) {
                sscanf(p, " = %[A-Za-z]127s", value.text);
                bool b = CompareStr(Str(value.text, (size_t)-1), MakeString("true")) == 0;
                bool* v = (bool*)var->mValue;
                var->mChanged = *v != b;
                *v = b;
            } else if (type == 1) {
                if (sscanf(p, " = 0x%x", &value.i) != 1)
                    sscanf(p, " = %d", &value.i);
                s32* v = (s32*)var->mValue;
                var->mChanged = *v != value.i;
                *v = value.i;
            } else if (type == 3) {
                sscanf(p, " = %127s", value.text);
                var->mChanged = *(Id899FB0*)var->mValue != IdOf(MakeString(value.text));
                *(Id899FB0*)var->mValue = IdOf(MakeString(value.text));
            } else if (type == 2) {
                sscanf(p, " = %f", &value.f);
                f32* v = (f32*)var->mValue;
                var->mChanged = *v != value.f;
                *v = value.f;
            }
        }
        p = SkipLine(p, end);
    }
}
