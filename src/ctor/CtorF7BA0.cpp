// Written by hand from the original (a draft of tools/gen_ctor.py came out at twice its size). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/CtorF7BA0.py (700; 540 count, the others fault at
// the same place on both sides), 91 % / 91 % covered; --mutate 24: 22 caught, 2 not executed.
//   tools/synthsnap.py 0x71000F7BA0 tools/synth/CtorF7BA0.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71000F7BA0 --real --no-step-in --max-insns 400000 --max-calls 600
//   MP4_EQUIV_ARITY=0x7100005000=1:0,0x71003731B0=2:0,0x7100596728=1:0,0x710065F8EC=2:0,0x71007146A0=2:0,0x71007AF060=2:0,0x7100839D50=1:0,0x71008B5428=1:0,0x7100002A38=1:0,0x7100019F00=1:0,0x7100022260=3:0,0x71000223E4=6:0,0x71000227C0=3:0,0x7100047F30=2:0,0x7100058990=1:0,0x7100063580=1:0,0x71000FB750=4:0,0x71000FBD68=1:0,0x71000FBF14=1:0,0x71000FC0A0=3:0,0x71000FC980=5:0,0x71001C0B60=2:0,0x71001FC7D0=2:0,0x71002A8388=4:0,0x71002A8754=3:0,0x7100B79D0C=1:0,0x7100B7A240=5:0
#include "memory/SmallAllocator.h"
#include "types.h"
#include "util/Heap.h"
#include <arm_neon.h>

#define INLINE [[gnu::always_inline]] static inline

template <class T>
[[gnu::always_inline]] inline T& At(const void* p, s64 off) {
    return *(T*)((u8*)p + off);
}
template <class T>
[[gnu::always_inline]] inline T& At(u64 p, s64 off) {
    return *(T*)(p + off);
}

struct V3 {
    f32 x, y, z;
};
struct V4 {
    f32 f[4];
};
struct U3 {
    u32 x, y, z;
};
struct Bytes16 {
    u64 a, b;
};
struct Bytes24 {
    u64 a, b, c;
};

extern const U3 kUp __asm__("g_71013BFA88");
extern const U3 kRight __asm__("g_71013BFAA0");
extern const U3 kSize __asm__("g_71013BFD50");
extern const float32x2_t kTiny __asm__("g_71013BF2E0");
extern const Bytes24 kNoBounds __asm__("g_71013C2E88");

extern "C" void* memset(void* dst, int value, size_t count);
void* CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260
void* AllocTagged(size_t size, int flags, int count, size_t align, const char* tag, const void* type);
void FreeGameMemory(void* p) __asm__("Fn_71000FBF14");
void DestroyState(void* p) __asm__("Fn_71000FBD68");
void YieldThread() __asm__("_ZN2nn2os11YieldThreadEv");
s32 LockEmptiestShard(s32 count, s32* order, s32* counts, s32* locks, s32 tries);  // 0x7100B7A240
SmallNode* AllocSmallNode(SmallAllocator* allocator);                             // 0x7100B79D0C
void* NewArray(size_t size, const char* tag, const void* heap) __asm__("_ZnamPKcPv");
void FreeArray(void* p) __asm__("_Z4FreePv");
void CopyRef(void* self, const void* other) __asm__("_ZN8AssetRefC1ERKS_");
u64 GetRef(void* self) __asm__("_ZN8AssetRef3GetEv");
void DropRef(void* self) __asm__("Fn_7100019F00");
struct SlotsPtr {
    u64 p;
    ~SlotsPtr();
};
SlotsPtr MakeSlots(u64 desc, u64 ctx, u64 layout, u64 out) __asm__("fn_71002A8388");
void SetSlot(u64 slots, u32 key, u32 value) __asm__("_Z12SetSlotValueP10SlotLookupmj");
V3 QuatRotateCall(const V4* q, const V3* v) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
u64 QueueOf(u64 root) __asm__("Fn_7100063580");
void Enqueue(u64 queue, u64 item) __asm__("Fn_71001C0B60");
void LockMutex(u64 m) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(u64 m) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

template <class R, class... A>
[[gnu::always_inline]] inline R Virtual(u64 o, s32 slot, A... a) {
    return (*(R(**)(u64, A...))(At<u64>(o, 0) + slot))(o, a...);
}
INLINE void Delete(u64 o) {
    Virtual<void>(o, 8);
}

// --- the allocator for small blocks (src/memory/SmallAllocatorAlloc.cpp, GameMemoryFree.cpp), as it is inlined here
INLINE s32 LockFullest(SmallAllocBin& b) {
    s32 tries = 4;
    s32 order[4];
    do {
        s32 n = 0;
        for (s32 i = 0; i < 4; ++i) {
            if (b.mCount[i] == 0)
                continue;
            s32 j = n - 1;
            for (; j >= 0; --j) {
                if (b.mCount[i] <= b.mCount[order[j]])
                    break;
                order[j + 1] = order[j];
            }
            order[j + 1] = i;
            ++n;
        }
        if (n == 0)
            return -1;
        s32 index = -1;
        for (s32 k = 0; k < n; ++k) {
            if (__atomic_exchange_n(&b.mLock[order[k]], 1, __ATOMIC_SEQ_CST) == 0) {
                index = order[k];
                break;
            }
        }
        if (index >= 0) {
            if (b.mCount[index] > 0)
                return index;
            __atomic_exchange_n(&b.mLock[index], 0, __ATOMIC_SEQ_CST);
        }
    } while (--tries > 0);
    return -1;
}

INLINE void PushNode(SmallFreeList& list, SmallNode* node) {
    s32 index;
    for (;;) {
        s32 tries = 0x20;
        do {
            index = list.TryLock();
            if (index >= 0)
                goto locked;
        } while (--tries > 0);
        YieldThread();
    }
locked:
    node->mNext = list.mHead[index];
    list.mHead[index] = node;
    list.mCount[index]++;
    __atomic_exchange_n(&list.mLock[index], 0, __ATOMIC_SEQ_CST);
}

INLINE void* TakeBlock(s32 bin) {
    SmallAllocBin& b = gSmallAllocator.mBins[bin];
    s32 index = LockFullest(b);
    if (index < 0)
        return gSmallAllocator.Alloc(b.mBlockSize, bin);
    SmallNode* node = b.mHead[index];
    if (node) {
        b.mHead[index] = node->mNext;
        node->mNext = nullptr;
    }
    --b.mCount[index];
    __atomic_exchange_n(&b.mLock[index], 0, __ATOMIC_SEQ_CST);
    void* block = (void*)node->mUnk00;
    PushNode(gSmallAllocator.mFreeNodes, node);
    return block;
}

INLINE void* TakeMemory(s32 size) {
    s32 bin;
    if (size <= 0x40) {
        bin = size > 0x20;
    } else {
        s32 log = 31 - __builtin_clz(size);
        s32 block = 1 << log;
        bin = log * 2 - 11;
        if (block < size) {
            s32 half = block >> 1;
            do {
                block += half;
                ++bin;
            } while (block < size);
        }
        if (bin > 22)
            return AllocTagged((u32)block, gSmallAllocator.mDebug ? 0x10 : 0, 1, 8, "NA(0)", "uint8");
    }
    return TakeBlock(bin);
}

// the inlined copy of FreeGameMemory
INLINE void GiveMemory(void* p) {
    s64 offset = (u8*)p - gSmallAllocator.mArena;
    if (offset < 0 || offset > gSmallAllocator.mSize) {
        HeapFree(p);
        return;
    }
    u8 bin = gSmallAllocator.mBitmap[(u32)offset >> 5];
    s32 order[5];
    SmallFreeList& nodes = gSmallAllocator.mFreeNodes;
    SmallNode* node;
    s32 index = TryLockShards(5, order, nodes.mCount, nodes.mLock, 6);
    if (index < 0) {
        node = AllocSmallNode(&gSmallAllocator);
    } else {
        node = nodes.mHead[index];
        if (node) {
            nodes.mHead[index] = node->mNext;
            node->mNext = nullptr;
        }
        nodes.mCount[index]--;
        __atomic_exchange_n(&nodes.mLock[index], 0, __ATOMIC_SEQ_CST);
    }
    if (!node)
        return;
    node->mUnk00 = (u64)p;
    SmallAllocBin& b = gSmallAllocator.mBins[bin];
    s32 j = LockEmptiestShard(4, order, b.mCount, b.mLock, 0x20);
    if (j < 0)
        return;
    node->mNext = b.mHead[j];
    b.mHead[j] = node;
    b.mCount[j]++;
    __atomic_exchange_n(&b.mLock[j], 0, __ATOMIC_SEQ_CST);
}

// {data, count, capacity}
template <class T>
struct Array {
    T* data;
    s32 count;
    s32 capacity;

    [[gnu::always_inline]] void Reserve(s32 n) {
        if (capacity >= n)
            return;
        s32 bytes = 0;
        T* p = (T*)AllocGameMemory(n * (s32)sizeof(T), 1, 0xF, &bytes);
        T* old = data;
        // sizes that are no power of two are divided as unsigned numbers
        if constexpr (sizeof(T) % 3 == 0)
            capacity = (s32)((u64)(s64)bytes / sizeof(T));
        else
            capacity = bytes >> __builtin_ctz(sizeof(T));
        if (old) {
            CopyMemory(p, old, (s64)(count * (s32)sizeof(T)));
            FreeGameMemory(old);
        }
        data = p;
    }
};

// --- arithmetic
INLINE f32 Recip(f32 v) {
    float32x2_t x = {v, 1.f};
    float32x2_t e = vrecpe_f32(x);
    e = vmul_f32(e, vrecps_f32(e, x));
    e = vmul_f32(e, vrecps_f32(e, x));
    return vget_lane_f32(e, 0);
}
INLINE f32 InvSqrt(f32 v) {
    float32x2_t x = vmax_f32(float32x2_t{v, 1.f}, kTiny);
    float32x2_t e = vrsqrte_f32(x);
    e = vmul_f32(e, vrsqrts_f32(x, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(x, vmul_f32(e, e)));
    return vget_lane_f32(e, 0);
}
// {w, x, y, z}
INLINE V3 QuatRotate(const f32* q, f32 x, f32 y, f32 z) {
    f32 w = q[0], i = q[1], j = q[2], k = q[3];
    f32 d = i * x + j * y;
    d = k * z + d;
    f32 a = w * x + z * j;
    a = a - y * k;
    f32 b = w * y + x * k;
    b = b - z * i;
    f32 c = w * z + y * i;
    c = c - x * j;
    f32 rx = a * w + i * d;
    rx = rx - b * k;
    f32 ry = b * w + j * d;
    ry = ry - c * i;
    f32 rz = c * w + k * d;
    rz = rz - a * j;
    return {j * c + rx, k * a + ry, i * b + rz};
}
// the rows of the rotation
struct Rotation {
    f32 m[3][3];
};
INLINE Rotation ToRotation(f32 w, f32 x, f32 y, f32 z) {
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, yy = y * y2, zz = z * z2;
    f32 xy = x2 * y, xz = x2 * z, yz = y2 * z;
    f32 wx = w * x2, wy = w * y2, wz = w * z2;
    f32 a = 1.f - xx, b = 1.f - yy;
    Rotation r;
    r.m[0][0] = b - zz;
    r.m[0][1] = xy - wz;
    r.m[0][2] = xz + wy;
    r.m[1][0] = xy + wz;
    r.m[1][1] = a - zz;
    r.m[1][2] = yz - wx;
    r.m[2][0] = xz - wy;
    r.m[2][1] = wx + yz;
    r.m[2][2] = a - yy;
    return r;
}
INLINE f32 Clamp01(f32 v) {
    v = 0.f - v >= 0.f ? 0.f : v;
    return v + -1.f >= 0.f ? 1.f : v;
}
INLINE bool Normalize(V3& v) {
    f32 n = v.x * v.x + v.y * v.y;
    n = v.z * v.z + n;
    if (n < 0x1p-46f)
        return false;
    f32 s = InvSqrt(n);
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return true;
}
INLINE V3 Cross(V3 a, V3 b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

// a value of the particle system: a number in the table of its kind
INLINE f32* Value(u64 ctx, u32 id) {
    return (f32*)(At<u64>(ctx, 0x18 + (id >> 26 & 7) * 8) + (id & 0x7FF) * 4);
}
INLINE bool Valid(u32 id) {
    return id >> 30 & 1;
}
INLINE f32* Constant(u64 self, u32 id) {
    return (f32*)(At<u64>(self, 0x38) + (id & 0x7FF) * 4);
}

// 0x48 bytes
struct Particle {
    s32 start;
    s32 end;
    f32 pos[3];  // 0x08
    u8 unk14[0x24];
    Bytes16 color;  // 0x38
};

// 0x58 bytes
struct Model {
    U3 pos;
    u32 color[4];  // 0x0C
    f32 size;      // 0x1C
    s32 start;     // 0x20
    f32 m[3][4];   // 0x24
    s32 frame;     // 0x54
};
static_assert(sizeof(Particle) == 0x48 && sizeof(Model) == 0x58);

// the values of one description for all particles (or one for all)
template <class T, class D>
INLINE void Gather(Array<T>& out, u64 ctx, u64 desc, s32 at, s32 num, s64 stride, D def) {
    u32 id = At<u32>(desc, at);
    if (!Valid(id)) {
        out.Reserve(1);
        T* p = out.data;
        out.count = 1;
        def(p);
        return;
    }
    s32 n = id & 0x1C000000 ? num : 1;
    u64 saved = At<u64>(ctx, 0x28);
    out.Reserve(n);
    T* p = out.data;
    out.count = n;
    for (s32 i = 0; i != n; ++i) {
        *p++ = *(T*)Value(ctx, At<u32>(desc, at));
        At<u64>(ctx, 0x28) += stride * 4;
    }
    At<u64>(ctx, 0x28) = saved;
}

// the matrix that turns a model towards a direction; false when it has none
INLINE bool Align(u64 self, u64 ctx, u64 desc, Model* out) {
    const U3 d = *(U3*)Value(ctx, At<u32>(desc, 0x3D4));
    *(U3*)out->m[2] = d;
    V3 dir = *(V3*)out->m[2];
    f32 n = dir.x * dir.x + dir.y * dir.y;
    n = dir.z * dir.z + n;
    if (!(n > 0x1p-46f))
        return false;
    *(U3*)out->m[1] = kUp;
    f32 s = InvSqrt(n);
    dir.x *= s;
    dir.y *= s;
    dir.z *= s;
    *(V3*)out->m[2] = dir;
    if (At<u8>(desc, 0x3EC) & 8) {
        *(V3*)out->m[1] = QuatRotateCall((V4*)Constant(self, At<u32>(At<u64>(self, 0x18), 0xBC)), (const V3*)&kUp);
        dir = *(V3*)out->m[2];
    }
    V3 up = *(V3*)out->m[1];
    f32 dot = up.x * dir.x + up.y * dir.y;
    dot = up.z * dir.z + dot;
    V3 right;
    if (1.f - __builtin_fabsf(dot) < 0x1p-21f) {
        *(U3*)out->m[0] = kRight;
        f32 x = dir.z * -0.f, y = dir.x * -0.f;
        V3 v = {dir.y * 0.f + x, dir.z + y, dir.x * 0.f - dir.y};
        if (Normalize(v))
            up = v;
        right = Cross(up, dir);
        if (Normalize(right))
            out->m[0][0] = right.x;
        else
            right = *(V3*)out->m[0];
    } else {
        right = Cross(up, dir);
        if (Normalize(right))
            out->m[0][0] = right.x;
        else
            right = *(V3*)out->m[0];
        V3 v = Cross(dir, right);
        if (Normalize(v))
            up = v;
    }
    out->m[1][0] = right.y;
    out->m[2][0] = right.z;
    out->m[0][1] = up.x;
    out->m[1][1] = up.y;
    out->m[2][1] = up.z;
    out->m[0][2] = dir.x;
    out->m[1][2] = dir.y;
    return true;
}

INLINE void TurnRow(f32* row, const float32x4_t* r) {
    float32x4_t m = vld1q_f32(row);
    float32x4_t v = vmulq_n_f32(r[0], m[0]);
    v = vfmaq_n_f32(v, r[1], m[1]);
    v = vfmaq_n_f32(v, r[2], m[2]);
    vst1q_f32(row, vaddq_f32(float32x4_t{0, 0, 0, m[3]}, v));
}

// the models of all particles
INLINE void DrawModels(u64 self, u64 ctx, u64 state) {
    At<u64>(ctx, 0x40) = At<u64>(self, 0x1A8);
    At<u64>(ctx, 0x28) = At<u64>(self, 0x1D0);
    u64 layout = At<u64>(At<u64>(self, 0x1A0), 0x18);
    u64 data = 0;
    s64 stride = 0;
    if (layout) {
        data = At<u64>(self, 0x1D0);
        stride = At<s32>(layout, 0x2C);
    }
    s32 num = At<s32>(self, 0x1B0);
    At<s32>(state, 0x28) = num;
    u64 info = At<u64>(self, 0x1A0);
    if (At<u8>(info, 0x304) & 8)
        Gather(At<Array<U3>>(state, 0x48), ctx, info, 0x324, num, stride, [](U3* p) { *p = {0x3F000000, 0x3F000000, 0}; });

    u64 d = At<u64>(self, 0x18);
    const f32* pos = Constant(self, At<u32>(d, 0xA8));
    const f32* rot = Constant(self, At<u32>(d, 0xAC));
    const f32* scale = Constant(self, At<u32>(d, 0xB0));
    f32 sx = scale[0], sy = scale[1], sz = scale[2];
    f32 w = rot[0], x = rot[1], y = rot[2], z = rot[3];
    f32 tx = pos[0], ty = pos[1], tz = pos[2];
    memset((void*)At<u64>(state, 0x20), 0, (s64)(num < 8 ? num : 8) * 0x58);
    if (num >= 1) {
        Rotation r = ToRotation(w, x, y, z);
        for (auto& row : r.m) {
            row[0] = sx * row[0];
            row[1] = sy * row[1];
            row[2] = sz * row[2];
        }
        const float32x4_t t[3] = {{0, 0, 0, tx}, {0, 0, 0, ty}, {0, 0, 0, tz}};
        for (u32 i = 0; i < (u32)num; ++i, data += stride * 4) {
            f32 extra = 0.f;
            if (At<s32>(At<u64>(At<u64>(ctx, 8), 0x18), 8) != 1)
                extra = At<f32>(ctx, 0x58);
            Particle* p = At<Particle*>(self, 0x1A8) + i;
            s32 now = At<s32>(self, 0x2C);
            Model* out = At<Model*>(state, 0x20) + i;
            s32 start = p->start, end = p->end;
            At<Particle*>(ctx, 0x40) = p;
            s32 age = now - start;
            s32 life = end - start;
            At<s32>(ctx, 0x7C) = age;
            At<s32>(ctx, 0x80) = life;
            At<f32>(ctx, 0x84) = life;
            f32 percent;
            if (life == 0x1000000) {
                At<f32>(ctx, 0x8C) = 0.f;
                percent = 0.f;
            } else {
                f32 at = Clamp01((extra + (f32)age) * Recip(life ? (f32)life : 1.f));
                At<f32>(ctx, 0x8C) = at;
                percent = at * 100.f;
            }
            At<u64>(ctx, 0x28) = data;
            At<Model*>(ctx, 0x48) = out;
            At<s32>(ctx, 0x88) = vcvts_s32_f32(percent);
            At<f32>(ctx, 0x90) = percent - (f32)vcvts_s32_f32(percent);
            out->pos = *(U3*)p->pos;
            __builtin_memcpy(out->color, &p->color, 16);
            u64 desc = At<u64>(self, 0x1A0);

            const f32* q;
            if (At<u64>(desc, 0x3B8)) {
                if (Align(self, ctx, desc, out))
                    goto turned;
                q = Constant(self, At<u32>(At<u64>(self, 0x18), 0xBC));
            } else if (At<u8>(desc, 0x3EC) & 0x21) {
                q = Value(ctx, At<u32>(desc, 0x3CC));
            } else if (At<u8>(desc, 0x3EC) & 0x10) {
                q = (f32*)(At<u64>(self, 0x1F0) + (s64)(s32)(p - At<Particle*>(self, 0x1A8)) * 16);
            } else {
                q = Constant(self, At<u32>(At<u64>(self, 0x18), 0xBC));
            }
            {
                Rotation o = ToRotation(q[0], q[1], q[2], q[3]);
                for (s32 k = 0; k < 3; ++k) {
                    for (s32 l = 0; l < 3; ++l)
                        out->m[k][l] = o.m[k][l];
                    out->m[k][3] = 0.f;
                }
            }
        turned:
            f32 px = p->pos[0];
            out->m[0][3] = px;
            f32 py = p->pos[1];
            out->m[1][3] = py;
            f32 pz = p->pos[2];
            out->m[2][3] = pz;
            if (At<u64>(desc, 0x3A0)) {
                const f32* v = Value(ctx, At<u32>(desc, 0x3C8));
                f32 a = v[0], b = v[1], c = v[2];
                f32 moved[3];
                for (s32 k = 0; k < 3; ++k) {
                    f32 s = out->m[k][0] * a + out->m[k][1] * b;
                    moved[k] = out->m[k][2] * c + s;
                }
                out->m[0][3] = px + moved[0];
                out->m[1][3] = py + moved[1];
                out->m[2][3] = pz + moved[2];
            }
            if (At<u8>(desc, 0x3EC) & 2) {
                const f32* v = At<u64>(desc, 0x3A8) ? Value(ctx, At<u32>(desc, 0x3CC)) : &At<f32>(desc, 0x3DC);
                Rotation o = ToRotation(v[0], v[1], v[2], v[3]);
                const float32x4_t rows[3] = {{o.m[0][0], o.m[0][1], o.m[0][2], 0},
                                             {o.m[1][0], o.m[1][1], o.m[1][2], 0},
                                             {o.m[2][0], o.m[2][1], o.m[2][2], 0}};
                for (s32 k = 0; k < 3; ++k)
                    TurnRow(out->m[k], rows);
            }
            if (At<u64>(desc, 0x3B0)) {
                const f32* v = Value(ctx, At<u32>(desc, 0x3D0));
                f32 s[3];
                for (s32 k = 0; k < 3; ++k)
                    s[k] = v[k] + -0.00390625f >= 0.f ? v[k] : 0.00390625f;
                for (auto& row : out->m) {
                    row[0] *= s[0];
                    row[1] *= s[1];
                    row[2] *= s[2];
                }
            }
            if (At<u64>(desc, 0x3C0)) {
                const f32* v = Value(ctx, At<u32>(desc, 0x3D8));
                f32 a = v[0], b = v[1], c = v[2];
                for (auto& row : out->m) {
                    f32 s = row[0] * a;
                    s = row[1] * b + s;
                    s = row[2] * c + s;
                    row[3] = row[3] + s;
                }
            }
            if ((At<u8>(desc, 0x3EC) & 0x21) == 1) {
                // the particle has its own rotation: only its place follows the system
                u64 d1 = At<u64>(self, 0x18);
                const f32* sc = Constant(self, At<u32>(d1, 0xB0));
                f32 s[3] = {sc[0], sc[1], sc[2]};
                for (s32 k = 0; k < 3; ++k)
                    for (s32 l = 0; l < 4; ++l)
                        out->m[k][l] = s[k] * out->m[k][l];
                const f32* o = Constant(self, At<u32>(d1, 0xA8));
                V3 v = QuatRotate(Constant(self, At<u32>(d1, 0xAC)), out->m[0][3], out->m[1][3], out->m[2][3]);
                out->m[0][3] = o[0] + v.x;
                out->m[1][3] = o[1] + v.y;
                out->m[2][3] = o[2] + v.z;
            } else {
                float32x4_t m0 = vld1q_f32(out->m[0]), m1 = vld1q_f32(out->m[1]), m2 = vld1q_f32(out->m[2]);
                for (s32 k = 0; k < 3; ++k) {
                    float32x4_t v = vmulq_n_f32(m0, r.m[k][0]);
                    v = vfmaq_n_f32(v, m1, r.m[k][1]);
                    v = vfmaq_n_f32(v, m2, r.m[k][2]);
                    vst1q_f32(out->m[k], vaddq_f32(t[k], v));
                }
            }

            f32 size = 1.f;
            u32 id = At<u32>(At<u64>(self, 0x1A0), 0x320);
            if (Valid(id)) {
                size = *Value(ctx, id);
                size = size < 0.f ? 0.f : size;
            }
            out->size = size;
            out->start = p->start;
            Virtual<void>(At<u64>(self, 0xD0), 0x10, ctx);
            desc = At<u64>(self, 0x1A0);
            out->frame = 0;
            if (!(At<u8>(desc, 0x304) & 8) && At<u16>(At<u64>(desc, 0x420), 0xA) != 0x177) {
                s32 frame = *(s16*)Value(ctx, At<u32>(desc, 0x42C));
                out->frame = frame;
                if (frame < 0 || At<s32>(At<u64>(self, 0x1A0), 0x428) <= frame)
                    out->frame = 0;
            }
            if ((i & 7) == 7 && i != (u32)num - 1) {
                s32 left = num - 1 - (s32)i;
                memset(At<Model*>(state, 0x20) + i + 1, 0, (s64)(left < 8 ? left : 8) * 0x58);
            }
        }
    }
    Virtual<void>(At<u64>(self, 0xD0), 0x18, ctx);
}

// a copy of the particles with the values that the renderer needs
INLINE void CopyParticles(u64 self, u64 ctx, u64 state) {
    At<u64>(ctx, 0x40) = At<u64>(self, 0x1A8);
    At<u64>(ctx, 0x28) = At<u64>(self, 0x1D0);
    u64 all = At<u64>(state, 0x18);
    s32 num = At<s32>(self, 0x1B0);
    const volatile u64* src = At<u64*>(self, 0x1A8);
    At<s32>(all, 0) = num;
    s32 bytes = num * 0x48 + 0x1F;
    if (bytes >= 0x20) {
        volatile u64* dst = At<u64*>(all, 8);
        u32 n = (u32)bytes >> 5;
        do {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3];
            src += 4;
            dst += 4;
        } while (--n != 0);
    }
    u64 desc = At<u64>(self, 0x1A0);
    u64 out = At<u64>(state, 0x18);
    u64 layout = At<u64>(desc, 0x18);
    s32 stride = layout ? At<s32>(layout, 0x2C) : 0;
    s32 count = At<s32>(out, 0);
    Gather(At<Array<U3>>(out, 0x10), ctx, desc, 0x370, count, stride, [](U3* p) { *p = kSize; });
    Gather(At<Array<u32>>(out, 0x20), ctx, At<u64>(self, 0x1A0), 0x320, count, stride, [](u32* p) { *p = 0x3F800000; });
    Gather(At<Array<U3>>(state, 0x48), ctx, At<u64>(self, 0x1A0), 0x324, count, stride,
           [](U3* p) { *p = {0x3F000000, 0x3F000000, 0}; });
    u32 id = At<u32>(At<u64>(self, 0x1A0), 0x374);
    if (Valid(id))
        At<f32>(all, 0x30) = Clamp01(*Constant(self, id));
}

INLINE bool Loaded(u64 ref) {
    u64 p = __atomic_load_n(&At<u64>(At<u64>(ref, 0), 0x38), __ATOMIC_ACQUIRE);
    return p && At<u64>(p, 0);
}
// the layout of the material, once everything that it needs is there
INLINE u64 LayoutOf(u64 ctx) {
    u64 ref = At<u64>(At<u64>(At<u64>(At<u64>(ctx, 8), 0x18), 0xF0), 0x10);
    if (!ref || !Loaded(ref))
        return 0;
    u64 copy[4];
    CopyRef(copy, (void*)ref);
    u64 res = At<u64>(GetRef(copy), 8);
    u64 found = 0;
    if (At<u8>(res, 0x2B)) {
        found = At<u64>(res, 0);
    } else if (Virtual<u32>(At<u64>(res, 0), 0x10) & 1) {
        bool ok = true;
        if (At<u8>(res, 0x20) && !At<u64>(res, 0x18)) {
            ok = false;
            if (At<u8>(res, 0x10) && Loaded(res + 8)) {
                u64 more = At<u64>(GetRef((void*)(res + 8)), 8);
                At<u64>(res, 0x18) = more;
                ok = more != 0;
            }
        }
        if (ok) {
            At<u8>(res, 0x2B) = 1;
            found = At<u64>(res, 0);
        }
    }
    DropRef(copy);
    return found;
}
[[gnu::always_inline]] inline SlotsPtr::~SlotsPtr() {
    if (p) {
        u64 o = p;
        p = 0;
        Delete(o);
    }
}

// 12 bytes: where a value goes
struct Slot {
    u32 id;
    u32 key;
    u8 unk08;
    u8 channel;
};
struct Column {
    u32 id;
    u8 row;
    u8 channel;
    u8 unk06[6];
};
static_assert(sizeof(Slot) == 12 && sizeof(Column) == 12);

INLINE void Uniforms(u64 ctx, u64 ext, u64 desc) {
    u64 slots = At<u64>(ext, 0x20);
    if (!slots) {
        u64 layout = LayoutOf(ctx);
        SlotsPtr made = MakeSlots(desc, ctx, layout, ext + 0x28);
        u64 p = made.p;
        made.p = 0;
        u64 old = At<u64>(ext, 0x20);
        if (old != p) {
            At<u64>(ext, 0x20) = p;
            if (old)
                Delete(old);
        }
        slots = At<u64>(ext, 0x20);
    }
    const Slot* s = At<Slot*>(desc, 0x20);
    for (u32 i = 0; i < At<u8>(desc, 0x38); ++i, ++s) {
        f32 v = *Value(ctx, s->id);
        f32* dst = Virtual<f32*>(slots, 0x30, s->key);
        dst[s->channel] = v;
    }
    for (u32 i = 0; i < At<u8>(desc, 0x39); ++i, ++s) {
        u32 channel = s->channel;
        const U3* v = (U3*)Value(ctx, s->id);
        f32* dst = Virtual<f32*>(slots, 0x30, s->key) + channel;
        *(U3*)dst = *v;
    }
    for (u32 i = 0; i < At<u8>(desc, 0x3A); ++i, ++s)
        SetSlot(slots, s->key, *(u32*)Value(ctx, s->id));
    for (u32 i = 0; i < At<u8>(desc, 0x3B); ++i, ++s) {
        const f32* v = Value(ctx, s->id);
        Bytes16* dst = Virtual<Bytes16*>(slots, 0x30, s->key);
        if (dst)
            *dst = *(Bytes16*)v;
    }
}

INLINE void Rows(u64 ctx, u64 ext, u64 desc, s32 num, u64 data) {
    u64 mat = At<u64>(At<u64>(ctx, 8), 0x18);
    s64 stride = At<s32>(At<u64>(mat, 0x18), 0x2C);
    s32 columns = At<s32>(At<u64>(At<u64>(mat, 0xF0), 0x18), 4);
    s32 total = columns * num;
    Array<Bytes16>& out = At<Array<Bytes16>>(ext, 0x10);
    out.Reserve(total);
    for (s64 i = out.count; i < total; ++i)
        out.data[i] = {0, 0};
    Bytes16* rows = out.data;
    out.count = total;
    At<u64>(ctx, 0x28) = data;
    if (num < 1)
        return;
    for (s64 i = 0; i != num; ++i) {
        Bytes16* row = &rows[(u32)(columns * (s32)i)];
        const Column* c = At<Column*>(desc, 0x20);
        for (u32 k = 0; k < At<u8>(desc, 0x38); ++k, ++c)
            ((u32*)&row[c->row])[c->channel] = *(u32*)Value(ctx, c->id);
        for (u32 k = 0; k < At<u8>(desc, 0x39); ++k, ++c)
            *(U3*)&((u32*)&row[c->row])[c->channel] = *(U3*)Value(ctx, c->id);
        for (u32 k = 0; k < At<u8>(desc, 0x3A); ++k, ++c)
            ((u32*)&row[c->row])[c->channel] = *(u32*)Value(ctx, c->id);
        for (u32 k = 0; k < At<u8>(desc, 0x3B); ++k, ++c)
            *(Bytes16*)&((u32*)&row[c->row])[c->channel] = *(Bytes16*)Value(ctx, c->id);
        At<u64>(ctx, 0x28) += stride * 4;
    }
}

INLINE void Textures(u64 ctx, u64 ext, u64 desc, s32 num, u64 data) {
    s64 stride = At<s32>(At<u64>(At<u64>(At<u64>(ctx, 8), 0x18), 0x18), 0x2C);
    s32 total = At<s32>(desc, 0x18) * num;
    Array<Bytes24>& out = At<Array<Bytes24>>(ext, 0);
    out.Reserve(total);
    Bytes24* all = out.data;
    out.count = total;
    At<u64>(ctx, 0x28) = data;
    s32 at = 0;
    for (s32 i = 0; i < num; ++i) {
        Bytes24* row = all + at;
        for (s64 k = 0; k < At<s32>(desc, 0x18); ++k)
            row[k] = *(Bytes24*)Value(ctx, At<u32*>(desc, 0x20)[k]);
        At<u64>(ctx, 0x28) += stride * 4;
        at += At<s32>(desc, 0x18);
    }
}

INLINE void Release(u64 p) {
    if (p && __atomic_sub_fetch(&At<s32>(p, 0), 1, __ATOMIC_ACQ_REL) <= 0) {
        DestroyState((void*)p);
        FreeGameMemory((void*)p);
    }
}
INLINE void Assign(u64& ref, u64 p) {
    u64 old = ref;
    if (old == p)
        return;
    Release(old);
    ref = p;
    if (p)
        __atomic_add_fetch(&At<s32>(p, 0), 1, __ATOMIC_ACQ_REL);
}

// a new state with room for all that the description asks for
INLINE u64 NewState(u64 self) {
    u64 state = (u64)TakeBlock(5);
    memset((void*)state, 0, 0xF0);
    At<u8>(state, 0xE0) = 1;
    At<u16>(state, 0xE8) = 1;
    s32 most = At<s16>(self, 0x1B8);
    if (most) {
        u64 desc = At<u64>(self, 0x1A0);
        if (At<u8>(desc, 0x304) & 2) {
            At<s32>(state, 0x2C) = most;
            if (most >= 1)
                At<u64>(state, 0x20) = (u64)TakeMemory(most * 0x58);
        } else if (At<s32>(desc, 0x300) == 1) {
            s32 size = most * 0x48 + 0x80;
            u64 all = (u64)TakeMemory(size);
            At<u64>(all, 0x20) = 0;
            At<u64>(all, 0x28) = 0;
            At<s32>(all, 0x34) = most;
            At<s32>(all, 0x38) = size;
            At<s32>(all, 0x30) = 0;
            At<u64>(all, 0x10) = 0;
            At<u64>(all, 0x18) = 0;
            At<u64>(all, 0) = 0;
            At<u64>(all, 8) = (all + 0x5F) & ~0x1Full;
            u64 old = At<u64>(state, 0x18);
            if (old != all) {
                At<u64>(state, 0x18) = all;
                if (old) {
                    if (u64 p = At<u64>(old, 0x20)) {
                        At<u64>(old, 0x20) = 0;
                        FreeGameMemory((void*)p);
                    }
                    if (u64 p = At<u64>(old, 0x10)) {
                        At<u64>(old, 0x10) = 0;
                        FreeGameMemory((void*)p);
                    }
                    FreeGameMemory((void*)old);
                }
            }
        }
        if (At<u64>(At<u64>(At<u64>(self, 0x1A0), 0xF0), 0x18)) {
            u64 ext = (u64)TakeBlock(1);
            for (s32 k = 0; k < 7; ++k)
                At<u64>(ext, k * 8) = k == 5;
            u64 old = At<u64>(state, 0x40);
            if (old != ext) {
                At<u64>(state, 0x40) = ext;
                if (old) {
                    if (u64 o = At<u64>(old, 0x20)) {
                        At<u64>(old, 0x20) = 0;
                        Delete(o);
                    }
                    if (u64 p = At<u64>(old, 0x10)) {
                        At<u64>(old, 0x10) = 0;
                        GiveMemory((void*)p);
                    }
                    if (u64 p = At<u64>(old, 0)) {
                        At<u64>(old, 0) = 0;
                        GiveMemory((void*)p);
                    }
                    GiveMemory((void*)old);
                }
            }
        }
    }
    s32 count = At<s16>(self, 0x290), room = At<s16>(self, 0x292);
    if (count >= room) {
        u64* old = At<u64*>(self, 0x288);
        s32 more = room + 4 > count ? room + 4 : count + 1;
        At<s16>(self, 0x292) = more;
        At<void*>(self, 0x288) = AllocTagged((s64)more * 8, 0, 1, 8, "NA(0)", "CParticleDynamicRenderState *");
        for (s64 i = 0; i < At<s16>(self, 0x290); ++i)
            At<u64*>(self, 0x288)[i] = old[i];
        if ((u64)old != self + 0x298)
            HeapFree(old);
    }
    At<s32>(state, 0)++;
    At<u64*>(self, 0x288)[At<s16>(self, 0x290)] = state;
    At<s16>(self, 0x290)++;
    return state;
}

// a state that nobody else uses; it becomes the last one
INLINE u64 FreeState(u64 self) {
    s32 count = At<s16>(self, 0x290);
    u64* all = At<u64*>(self, 0x288);
    for (s64 i = 0; i < count; ++i) {
        u64 state = all[i];
        if (At<s32>(state, 0) != 1)
            continue;
        s64 last = count - 1;
        for (; i < last; ++i) {
            u64* p = &At<u64*>(self, 0x288)[i];
            p[0] = p[1];
        }
        At<u64*>(self, 0x288)[last] = state;
        return state;
    }
    return NewState(self);
}

// {count, capacity, data}
INLINE void CopyIndices(u64 to, u64 from) {
    if (to == from)
        return;
    At<s32>(to, 0) = 0;
    s32 n = At<s32>(from, 0);
    if (n == 0) {
        if (u64 p = At<u64>(to, 8))
            HeapFree((void*)p);
        At<u64>(to, 0) = 0;
        At<u64>(to, 8) = 0;
        return;
    }
    s64 copied = n;
    if ((u32)At<s32>(to, 4) < (u32)n) {
        u16* p = (u16*)NewArray((s64)n * 2, "NA(0)", nullptr);
        u16* old = At<u16*>(to, 8);
        for (s64 i = 0, e = At<s32>(to, 0); i != e; ++i)
            p[i] = old[i];
        FreeArray(old);
        At<u16*>(to, 8) = p;
        At<s32>(to, 4) = n;
        copied = At<s32>(from, 0);
    }
    if (copied == 0) {
        At<s32>(to, 0) = 0;
        return;
    }
    u16* dst = At<u16*>(to, 8);
    const u16* src = At<u16*>(from, 8);
    const u16* end = src + copied;
    do {
        *dst++ = *src++;
    } while (src != end);
    At<s32>(to, 0) = At<s32>(from, 0);
}

INLINE void SetFlag(u64 light, u8 flags, u8 on) {
    u8 now = (flags & ~2) | on;
    At<u8>(light, 0x48) = now;
    if (flags & 4 || (now & 3) != 3)
        return;
    u64 root, next = At<u64>(light, 0x28);
    do {
        root = next;
        next = At<u64>(next, 0);
    } while (next);
    LockMutex(root + 0x78);
    u64 last = At<u64>(root, 0x30);
    At<u64>(light, 0x18) = last;
    At<u64>(light, 0x20) = 0;
    if (last)
        At<u64>(last, 0x20) = light;
    At<u64>(root, 0x38)++;
    if (!At<u64>(root, 0x28))
        At<u64>(root, 0x28) = light;
    if (At<u64>(root, 0x30) == last)
        At<u64>(root, 0x30) = light;
    Enqueue(At<u64>(QueueOf(root), 0), light + 0x38);
    UnlockMutex(root + 0x78);
    At<u8>(light, 0x48) |= 4;
}

// 0x71000F7BA0
void SnapshotState(u64 self, u64 ctx) __asm__("Fn_71000F7BA0");
void SnapshotState(u64 self, u64 ctx) {
    u64 state = FreeState(self);
    At<u16>(state, 0xE8) = At<u16>(self, 0x1B8);
    CopyIndices(state + 8, self + 0x1C0);

    u64 d = At<u64>(self, 0x18);
    {
        const U3 scale = *(U3*)Constant(self, At<u32>(d, 0xB0));
        const U3 pos = *(U3*)Constant(self, At<u32>(d, 0xA8));
        const Bytes16 rot = *(Bytes16*)Constant(self, At<u32>(d, 0xAC));
        At<Bytes16>(state, 0x58) = rot;
        At<U3>(state, 0x68) = scale;
        At<U3>(state, 0x74) = pos;
        const V3 s = __builtin_bit_cast(V3, scale);
        At<V3>(state, 0x80) = {Recip(s.x), Recip(s.y), Recip(s.z)};
    }
    d = At<u64>(self, 0x18);
    {
        const U3 pos = *(U3*)Constant(self, At<u32>(d, 0xB8));
        const Bytes16 rot = *(Bytes16*)Constant(self, At<u32>(d, 0xBC));
        At<Bytes16>(state, 0x8C) = rot;
        At<V3>(state, 0x9C) = {1.f, 1.f, 1.f};
        At<U3>(state, 0xA8) = pos;
    }
    f32 time = Virtual<f32>(At<u64>(self, 0x18), 0x18);
    At<f32>(state, 0xD8) = time + At<f32>(self, 0xB0);
    At<f32>(state, 0xDC) = At<f32>(self, 0xB4) + At<f32>(self, 0xB8);
    u32 kind = At<u8>(self, 0xC8) & 3;
    if (kind == 0)
        kind = At<u32>(At<u64>(self, 0x18), 0x6C) & 3;
    At<u8>(state, 0xE0) = kind;
    u32 id = At<u32>(At<u64>(self, 0x1A0), 0x4C4);
    if (Valid(id))
        At<f32>(state, 0xE4) = *Value(ctx, id);

    if (At<s32>(self, 0x1B0) < 1) {
        if (u64 p = At<u64>(state, 0x18)) {
            At<s32>(p, 0) = 0;
            At<s32>(p, 0x18) = 0;
            At<s32>(p, 0x28) = 0;
        }
        u64 ext = At<u64>(state, 0x40);
        At<s32>(state, 0x28) = 0;
        if (ext) {
            u64 slots = At<u64>(ext, 0x20);
            At<s32>(ext, 8) = 0;
            At<s32>(ext, 0x18) = 0;
            if (slots) {
                At<u64>(ext, 0x20) = 0;
                Delete(slots);
            }
        }
    } else {
        u8 flags = At<u8>(At<u64>(self, 0x1A0), 0x304);
        if (flags & 2)
            DrawModels(self, ctx, state);
        else if (flags & 4)
            CopyParticles(self, ctx, state);
        if (flags & 6) {
            id = At<u32>(At<u64>(self, 0x1A0), 0x170);
            if (Valid(id))
                At<U3>(state, 0xB4) = *(U3*)Constant(self, id);
        }
        if (u64 ext = At<u64>(state, 0x40)) {
            u64 desc = At<u64>(self, 0x1A0);
            s32 num = At<s32>(self, 0x1B0);
            u64 data = At<u64>(self, 0x1D0);
            u64 uniforms = At<u64>(desc, 0x4A0), rows = At<u64>(desc, 0x4A8), textures = At<u64>(desc, 0x4B0);
            if (uniforms)
                Uniforms(ctx, ext, uniforms);
            if (rows)
                Rows(ctx, ext, rows, num, data);
            if (textures)
                Textures(ctx, ext, textures, num, data);
        }
    }

    u64 bounds = At<u64>(At<u64>(self, 0xD0), 0x18);
    At<Bytes24>(state, 0xC0) = At<u64>(bounds, 0) ? At<Bytes24>(bounds, 8) : kNoBounds;
    Assign(At<u64>(self, 0x198), At<u64>(self, 0x190));
    Assign(At<u64>(self, 0x190), state);
    state = At<u64>(self, 0x190);
    u64 renderer = At<u64>(self, 0x100);
    At<u8>(self, 0x17A) = 0;
    Assign(At<u64>(renderer, 0xA0), state);

    u64 light = At<u64>(self, 0x138);
    if (!light)
        return;
    id = At<u32>(At<u64>(self, 0x18), 0xEC);
    if (!Valid(id) || *Value(ctx, id) > 0.f) {
        At<u32>(self, 0xCC) |= 0x10000;
        u32 on = Virtual<u32>(self, 0x80) & 1;
        u8 f = At<u8>(light, 0x48);
        if (on != (u32)(f >> 1 & 1))
            SetFlag(light, f, on ? 2 : 0);
    } else {
        At<u32>(self, 0xCC) &= ~0x10000u;
        u8 f = At<u8>(light, 0x48);
        if (f & 2)
            SetFlag(light, f, 0);
    }
    d = At<u64>(self, 0x18);
    const f32* scale = Constant(self, At<u32>(d, 0xB0));
    const f32* offset = Constant(self, At<u32>(d, 0xB8));
    const f32* pos = Constant(self, At<u32>(d, 0xA8));
    V3 v = QuatRotate(Constant(self, At<u32>(d, 0xAC)), scale[0] * offset[0], scale[1] * offset[1], scale[2] * offset[2]);
    v = {pos[0] + v.x, pos[1] + v.y, pos[2] + v.z};
    At<V3>(At<u64>(self, 0x138), 0x9C) = v;
}
