// nn::mem::StandardAllocator: the game's malloc setup (0x710088D950), alignment, in-place and moving
// Reallocate, merging of free blocks, exhaustion, and several threads at once.
#include "nn/mem.h"

#include <cstring>
#include <random>
#include <thread>
#include <vector>

#include "Check.h"

using nn::mem::StandardAllocator;

namespace {

struct Allocation {
    uint8_t* p;
    size_t size;
    uint8_t fill;
};

bool Intact(const Allocation& a) {
    for (size_t i = 0; i < a.size; i++)
        if (a.p[i] != (uint8_t)(a.fill + i)) return false;
    return true;
}
void Fill(Allocation& a) {
    for (size_t i = 0; i < a.size; i++) a.p[i] = (uint8_t)(a.fill + i);
}

void Random(StandardAllocator& heap, uint8_t* lo, uint8_t* hi, unsigned seed, int steps, bool& ok) {
    std::mt19937 rng(seed);
    std::vector<Allocation> live;
    for (int step = 0; step < steps; step++) {
        unsigned op = rng() % 10;
        if (op < 5 || live.empty()) {
            size_t size = rng() % 4 == 0 ? rng() % 20000 : rng() % 200;
            bool aligned = rng() % 2 != 0;
            size_t align = aligned ? (size_t)1 << (rng() % 9) : 16;  // 1 .. 256
            auto* p = static_cast<uint8_t*>(aligned ? heap.Allocate(size, align) : heap.Allocate(size));
            if (!p) continue;
            if (p < lo || p + size > hi || (reinterpret_cast<uintptr_t>(p) & 15)) ok = false;
            if (align > 16 && (reinterpret_cast<uintptr_t>(p) & (align - 1))) ok = false;
            if (heap.GetSizeOf(p) < size) ok = false;
            Allocation a{p, size, (uint8_t)rng()};
            Fill(a);
            live.push_back(a);
        } else if (op < 8) {
            size_t i = rng() % live.size();
            if (!Intact(live[i])) ok = false;
            heap.Free(live[i].p);
            live[i] = live.back();
            live.pop_back();
        } else {
            size_t i = rng() % live.size();
            Allocation& a = live[i];
            size_t size = rng() % 3000;
            auto* p = static_cast<uint8_t*>(heap.Reallocate(a.p, size));
            if (size == 0) {
                if (p) ok = false;
                live[i] = live.back();
                live.pop_back();
                continue;
            }
            if (!p) continue;  // out of memory: the old block is still valid
            Allocation moved{p, size < a.size ? size : a.size, a.fill};
            if (!Intact(moved)) ok = false;
            a = Allocation{p, size, a.fill};
            Fill(a);
        }
    }
    for (auto& a : live) {
        if (!Intact(a)) ok = false;
        heap.Free(a.p);
    }
}

}  // namespace

int main(int, char**) {
    // the game: constructor, Initialize(block, size, false), then malloc/free/realloc/memalign on it
    std::vector<uint8_t> block(4 << 20);
    StandardAllocator heap;
    heap.Initialize(block.data() + 3, block.size() - 3, false);  // the start need not be aligned
    size_t initialFree = heap.GetTotalFreeSize();
    CHECK(initialFree > block.size() - 256 && initialFree <= block.size());
    CHECK(heap.GetAllocatableSize() + 16 == initialFree);

    void* a = heap.Allocate(100);
    void* b = heap.Allocate(0);  // a valid, unique pointer
    void* c = heap.Allocate(64, 4096);
    CHECK(a && b && c && a != b);
    CHECK((reinterpret_cast<uintptr_t>(c) & 4095) == 0);
    CHECK(heap.GetSizeOf(a) >= 100 && heap.GetSizeOf(c) >= 64);
    CHECK(heap.Allocate(16, 3) == nullptr);       // alignment not a power of two
    CHECK(heap.Allocate(block.size()) == nullptr);  // larger than the heap
    heap.Free(b);
    heap.Free(nullptr);
    heap.Free(block.data() + 1000001);  // not an allocation: logged and ignored

    // Reallocate: grows in place into a free neighbour, keeps the data when it moves
    std::memset(a, 0x5A, 100);
    void* d = heap.Allocate(100);
    void* behind = heap.Allocate(100);
    heap.Free(behind);
    void* grown = heap.Reallocate(d, 180);  // the block behind `d` is free: grows in place
    CHECK(grown == d);
    CHECK(heap.Reallocate(grown, 40) == d);  // shrinks in place
    heap.Free(d);
    d = heap.Allocate(32);
    grown = heap.Reallocate(a, 120);
    CHECK(grown != nullptr);
    CHECK(static_cast<uint8_t*>(grown)[0] == 0x5A && static_cast<uint8_t*>(grown)[99] == 0x5A);
    void* moved = heap.Reallocate(grown, 100000);
    CHECK(moved != nullptr && static_cast<uint8_t*>(moved)[50] == 0x5A);
    void* e = heap.Reallocate(nullptr, 10);
    CHECK(e != nullptr);
    CHECK(heap.Reallocate(moved, 0) == nullptr);
    heap.Free(e);
    heap.Free(c);
    heap.Free(d);

    bool ok = true;
    Random(heap, block.data(), block.data() + block.size(), 1, 20000, ok);
    CHECK(ok);

    // exhaustion and recovery
    std::vector<void*> all;
    while (void* p = heap.Allocate(1000)) all.push_back(p);
    CHECK(all.size() > 3000);
    for (void* p : all) heap.Free(p);

    // threads on one heap
    std::vector<std::thread> threads;
    bool threadOk[4] = {true, true, true, true};
    for (int t = 0; t < 4; t++)
        threads.emplace_back([&, t] { Random(heap, block.data(), block.data() + block.size(), 100 + t, 5000, threadOk[t]); });
    for (auto& t : threads) t.join();
    CHECK(threadOk[0] && threadOk[1] && threadOk[2] && threadOk[3]);

    // everything freed: merged back into one block
    CHECK(heap.GetTotalFreeSize() == initialFree);
    CHECK(heap.GetAllocatableSize() + 16 == initialFree);

    // a block too small for the heap header
    uint8_t tiny[32];
    StandardAllocator small;
    small.Initialize(tiny, sizeof(tiny));
    CHECK(small.Allocate(1) == nullptr);
    heap.Finalize();
    CHECK(heap.Allocate(1) == nullptr);
    return Done();
}
