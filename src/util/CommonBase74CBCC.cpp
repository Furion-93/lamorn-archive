// The nearest ancestor of a type (walking its parents) that the other type derives from; an empty
// key when either type is unknown or the chain ends. Names are guesses.
#include "types.h"

struct GuidKey74CBCC {
    u64 lo, hi;
} __attribute__((packed, aligned(4)));

struct TypeEntry74CBCC {
    u32 mUnk00;
    u32 mId;  // 0x04
    u32 mUnk08;
    GuidKey74CBCC mParent;  // 0x0C
};

struct TypeRegistry74CBCC;

TypeEntry74CBCC* FindType74CBCC(TypeRegistry74CBCC* reg, const GuidKey74CBCC* type)
    __asm__("_Z14FindType74CC90P18TypeRegistry0D9714PK13GuidKey0D9714");  // 0x710074CC90
bool IsDerived74CBCC(TypeRegistry74CBCC* reg, const GuidKey74CBCC* type, const GuidKey74CBCC* base)
    __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");  // 0x71000D9714

struct Key74CBCC {
    u64 lo, hi;
};

Key74CBCC CommonBase74CBCC(TypeRegistry74CBCC* reg, const GuidKey74CBCC* type, const GuidKey74CBCC* other);  // 0x710074CBCC

// 0x710074CBCC
Key74CBCC CommonBase74CBCC(TypeRegistry74CBCC* reg, const GuidKey74CBCC* type, const GuidKey74CBCC* other) {
    TypeEntry74CBCC* a = FindType74CBCC(reg, type);
    TypeEntry74CBCC* b = FindType74CBCC(reg, other);
    Key74CBCC r = {0, 0};
    if (a && b) {
        GuidKey74CBCC cur = a->mParent;
        while (cur.lo || cur.hi) {
            if (IsDerived74CBCC(reg, other, &cur)) {
                r = {cur.lo, cur.hi};
                break;
            }
            TypeEntry74CBCC* e = FindType74CBCC(reg, &cur);
            if (!e)
                cur = {0, 0};  // cold
            else
                cur = e->mParent;
        }
    }
    return r;
}
