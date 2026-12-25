// Prepares an emitter's draw record (Get1D3B60): gathers the per-instance parameters (an id list on the
// stack, Init1D470C / GatherParams / GatherParamRecords), lists the instance ids in the record's small
// vector (32 inline), sets each instance's curve and tints its keys by the emitter color, runs the
// record's flagged handlers, then copies scales, offsets and their reciprocals from the parameter table
// and hands the record on as the emitter's current one (refcounted). Caller 0x7100E1C768. Names are guesses.
#include "util/FastMath.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

struct Vec4_1D33F0 {
    f32 x, y, z, w;
};
Vec4_1D33F0 Vec4Mul1D33F0(const Vec4_1D33F0* a, const Vec4_1D33F0* b) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");

// intrusive refcount at +0
struct RefObj1D33F0 {
    s32 mRefs;
};
void DestroyRef1D33F0(RefObj1D33F0* p) __asm__("Fn_71000FBD68");
void FreeRef1D33F0(RefObj1D33F0* p) __asm__("Fn_71000FBF14");

[[gnu::always_inline]] inline void AssignRef1D33F0(RefObj1D33F0** dst, RefObj1D33F0* src) {
    RefObj1D33F0* old = *dst;
    if (old != src) {
        if (old && __atomic_sub_fetch(&old->mRefs, 1, __ATOMIC_SEQ_CST) <= 0) {
            DestroyRef1D33F0(old);  // cold
            FreeRef1D33F0(old);  // cold
        }
        *dst = src;
        if (src)
            __atomic_add_fetch(&src->mRefs, 1, __ATOMIC_SEQ_CST);
    }
}

struct U32Vec1D33F0 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};
void ReserveU32s1D33F0(U32Vec1D33F0* vec, u64 cap)
    __asm__("_Z20ReserveGameU32Pool15P12PolicyVectorIj16GameMemoryPolicyILi15EEEm");
void PushU32Heap1D33F0(U32Vec1D33F0* vec, const u32* value) __asm__("Fn_71001D5318");

// ids with 32 inline
struct IdVec1D33F0 {
    s32 mCount;          // 0x00
    bool mOnHeap;        // 0x04
    s32 mInlineCount;    // 0x08
    u32 mInline[32];     // 0x0C
    U32Vec1D33F0 mHeap;  // 0x90
    u32* mCur;           // 0xA0

    [[gnu::always_inline]] void Clear() {
        mCount = 0;
        mInlineCount = 0;
        mHeap.mCount = 0;
    }
    [[gnu::always_inline]] void Push(const u32* value) {
        u64 need = (s64)mCount + 1;
        if ((u32)need > 32 && !mOnHeap) {
            mOnHeap = true;
            ReserveU32s1D33F0(&mHeap, need);
            for (u32 *it = mInline, *end = mInline + mInlineCount; it != end; ++it)
                PushU32Heap1D33F0(&mHeap, it);
            mCur = mHeap.mData;
        }
        if (mOnHeap) {
            s32 n = mHeap.mCount;
            if (n >= mHeap.mCapacity) {
                s32 cap = mHeap.mCapacity;
                ReserveU32s1D33F0(&mHeap, cap == 0 ? 4 : cap * 2);
                n = mHeap.mCount;
            }
            mHeap.mCount = n + 1;
            mHeap.mData[n] = *value;
            mCur = mHeap.mData;
        } else {
            mInline[mInlineCount] = *value;
            mInlineCount++;
        }
        mCount++;
    }
};

// a key of a curve: 0x44 bytes, its color at +0x20
struct CurveKeys1D33F0 {
    s32 mCount;   // 0x00
    u8* mKeys;    // 0x08
};

struct Curves1D33F0;
struct Handlers1D33F0 {};
struct Ctx1D33F0;
typedef void (Handlers1D33F0::*Handler1D33F0)(Ctx1D33F0* ctx, u8* flags, u64 arg);

void SetCurve1D33F0(void* curves, u32 index, u8* points, u8* groups)
    __asm__("_Z14SetCurve1D40ACP12Curves1D40ACjPK16PointArray1D40ACPK12Groups1D40AC");
void GatherParams1D33F0(void* prog, Ctx1D33F0* src, const s32* instances, s32 instanceCount, s32 rowsPerInstance,
                        u32 rowStride, s32 instanceStride, const u8* instanceData, void* out)
    __asm__("_Z12GatherParamsPK16ParamCopyProgramP12ParamSourcesPKiiijiPKhP9ParamRows");
void GatherParamRecords1D33F0(void* out, Ctx1D33F0* src, const s32* instances, s32 instanceCount,
                              const u8* instanceData, void* prog)
    __asm__("_Z18GatherParamRecordsP14ParamRecords18P18ParamRecordSourcesPKiiPKhPK18ParamRecordProgram");
void InitRecord1D33F0(void* rec, Ctx1D33F0* ctx, void* init) __asm__("_Z10Init1D470CP9Obj1D470CPhm");

struct Triple1D33F0 {
    u64 a, b, c;
};
extern const Triple1D33F0 kNoOffset1D33F0 __asm__("g_71013C2E88");

struct OptTriple1D33F0 {
    Triple1D33F0* mPtr;
    Triple1D33F0 mValue;
};

struct Def1D33F0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual f32 Unk18();  // +0x18
};

struct Emitter1D33F0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual bool HasOffset();  // +0x48
};

struct Draw1D33F0 : RefObj1D33F0 {};

u8* GetDraw1D33F0(Emitter1D33F0* self) __asm__("_Z9Get1D3B60P9Obj1D3B60");

void Setup1D33F0(Emitter1D33F0* self, Ctx1D33F0* ctx) __asm__("fn_71001D33F0");

// M: equiv no difference, 89 % covered in 79 generated inputs (not covered: the move of the inline ids to
// the heap past 32 and part of the all-ones color check); 5 of 16 mutations strong, most others only in
// unrealistic inputs. Not matching: registers and block order
// 0x71001D33F0
void Setup1D33F0(Emitter1D33F0* self, Ctx1D33F0* ctx) {  // hot
    u8* draw = GetDraw1D33F0(self);
    u8* rec = At<u8*>(draw, 0x40);
    if (rec) {
        s32 n = At<s32>(self, 0x4A8);
        s32* ids = (s32*)__builtin_alloca((u64)n * 4);
        for (s32 i = 0; i < n; i++)
            ids[i] = At<s32>(At<u8*>(self, 0x4B0), 0x20 * i);
        u8* desc = At<u8*>(self, 0x1A0);
        u8* stride = At<u8*>(desc, 0x2A0);
        s32 instanceStride = stride ? At<s32>(stride, 0x2C) : 0;
        s32 rows = At<s32>(self, 0x1BC);
        u8* recData = At<u8*>(self, 0x4F8);
        u8* rowData = At<u8*>(self, 0x508);
        void* init = At<void*>(desc, 0x260);
        void* prog = At<void*>(desc, 0x268);
        void* recProg = At<void*>(desc, 0x270);
        if (init)
            InitRecord1D33F0(rec, ctx, init);
        if (prog)
            GatherParams1D33F0(prog, ctx, ids, n, rows,
                               At<u32>(At<u8*>(At<u8*>(At<u8*>(At<u8*>(ctx, 8), 0x18), 0xF0), 0x18), 4),
                               instanceStride, rowData, rec + 0x10);
        if (recProg)
            GatherParamRecords1D33F0(rec, ctx, ids, n, recData, recProg);
    }
    At<IdVec1D33F0>(At<u8*>(draw, 0x38), 0x228).Clear();
    f32 invScale = 1.0f;
    At<u32>(At<u8*>(draw, 0x38), 0x2D0) = 0;
    s32 count = At<s32>(self, 0x4A8);
    if (count != 0) {
        u8* it = At<u8*>(self, 0x4B0);
        u8* end = it + (s64)count * 0x20;
        do {
            At<IdVec1D33F0>(At<u8*>(draw, 0x38), 0x228).Push((u32*)it);
            u32 id = At<u32>(it, 0);
            u8* inst = At<u8*>(At<u8*>(self, 0x4A0) + (u64)id * 0x10, 8);
            SetCurve1D33F0(At<u8*>(draw, 0x38), id, inst, inst + 0x10);
            if (At<u8>(At<u8*>(self, 0x1A0), 0x29A))
                At<u8>(At<u8*>(At<u8*>(At<u8*>(draw, 0x38), 0x220) + (u64)At<u32>(it, 0) * 0x10, 8), 0x2C) =
                    At<u8>(inst, 0xCF);
            Vec4_1D33F0* color = &At<Vec4_1D33F0>(self, 0x90);
            Vec4_1D33F0* tint = &At<Vec4_1D33F0>(inst, 0x38);
            if (!(color->x == 1.0f && color->y == 1.0f && color->z == 1.0f && color->w == 1.0f &&
                  tint->x == 1.0f && tint->y == 1.0f && tint->z == 1.0f && tint->w == 1.0f)) {
                CurveKeys1D33F0* keys =
                    At<CurveKeys1D33F0*>(At<u8*>(At<u8*>(draw, 0x38), 0x220) + (u64)At<u32>(it, 0) * 0x10, 8);
                Vec4_1D33F0 c = Vec4Mul1D33F0(color, tint);
                for (s32 k = 0; k < keys->mCount; k++) {
                    Vec4_1D33F0* key = &At<Vec4_1D33F0>(keys->mKeys, 0x44 * k + 0x20);
                    *key = Vec4Mul1D33F0(key, &c);
                }
            }
            it += 0x20;
        } while (it != end);
    }
    {
        u8* d = At<u8*>(draw, 0x38);
        u8* flags = At<u8*>(d, 0x300);
        for (s32 i = 0; i < At<s32>(d, 0x308); i++, flags += 4) {
            if (flags[3] & 0x40) {
                Handler1D33F0 h = ((Handler1D33F0*)(d + 0x318))[i];
                (((Handlers1D33F0*)d)->*h)(ctx, flags, ((u64*)(d + 0x310))[i]);
            }
        }
    }
    u32 w = At<u32>(At<u8*>(self, 0x1A0), 0x160);
    u32 v = 0;
    if (w & 0x40000000)
        v = At<u32*>(self, 0x38)[w & 0x7FF];
    At<u32>(At<u8*>(draw, 0x38), 0x2DC) = v;
    w = At<u32>(At<u8*>(self, 0x1A0), 0x164);
    if (w & 0x40000000) {
        f32 f = At<f32*>(self, 0x38)[w & 0x7FF];
        invScale = f > 0.0f ? FastRecip(f) : 0.0f;
    }
    At<f32>(At<u8*>(draw, 0x38), 0x2E0) = invScale;
    {
        OptTriple1D33F0 off;
        off.mPtr = nullptr;
        if (self->HasOffset() && At<void*>(self, 0x1D8)) {
            off.mValue.a = At<u64>(self, 0x1E0);
            off.mValue.b = At<u64>(self, 0x1E8);
            off.mValue.c = At<u64>(self, 0x1F0);
            off.mPtr = &off.mValue;
        }
        const Triple1D33F0* p = off.mPtr ? off.mPtr : &kNoOffset1D33F0;
        At<Triple1D33F0>(draw, 0xC0) = *p;
    }
    {
        u8* def = At<u8*>(self, 0x18);
        f32* t = At<f32*>(self, 0x38);
        f32* a = t + (At<u32>(def, 0xB0) & 0x7FF);
        f32* b = t + (At<u32>(def, 0xA8) & 0x7FF);
        f32* c = t + (At<u32>(def, 0xAC) & 0x7FF);
        f32* out = &At<f32>(draw, 0x58);
        out[0] = c[0];
        out[1] = c[1];
        out[2] = c[2];
        out[3] = c[3];
        out[4] = a[0];
        out[5] = a[1];
        out[6] = a[2];
        out[7] = b[0];
        out[8] = b[1];
        out[9] = b[2];
        out[10] = FastRecip(a[0]);
        out[11] = FastRecip(a[1]);
        out[12] = FastRecip(a[2]);
    }
    {
        u8* def = At<u8*>(self, 0x18);
        f32* t = At<f32*>(self, 0x38);
        f32* d = t + (At<u32>(def, 0xB8) & 0x7FF);
        f32* e = t + (At<u32>(def, 0xBC) & 0x7FF);
        f32* out = &At<f32>(draw, 0x8C);
        out[0] = e[0];
        out[1] = e[1];
        out[2] = e[2];
        out[3] = e[3];
        out[4] = 1.0f;
        out[5] = 1.0f;
        out[6] = 1.0f;
        out[7] = d[0];
        out[8] = d[1];
        out[9] = d[2];
    }
    At<f32>(draw, 0xD8) = At<Def1D33F0*>(self, 0x18)->Unk18() + At<f32>(self, 0xB0);
    At<f32>(draw, 0xDC) = At<f32>(self, 0xB4) + At<f32>(self, 0xB8);
    u8 mode = At<u8>(self, 0xC8) & 3;
    if (!mode)
        mode = At<u32>(At<u8*>(self, 0x18), 0x6C) & 3;
    At<u8>(draw, 0xE0) = mode;
    w = At<u32>(At<u8*>(self, 0x1A0), 0x1F8);
    if (w & 0x40000000)
        At<f32>(draw, 0xE4) = At<f32*>((u8*)ctx + ((w >> 26) & 7) * 8, 0x18)[w & 0x7FF];
    AssignRef1D33F0(&At<RefObj1D33F0*>(self, 0x198), At<RefObj1D33F0*>(self, 0x190));
    AssignRef1D33F0(&At<RefObj1D33F0*>(self, 0x190), (RefObj1D33F0*)draw);
    u8* owner = At<u8*>(self, 0x100);
    At<u8>(self, 0x17A) = 0;
    AssignRef1D33F0(&At<RefObj1D33F0*>(owner, 0xA0), At<RefObj1D33F0*>(self, 0x190));
}
