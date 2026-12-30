#include "ReadBack.h"

#include <algorithm>
#include <chrono>
#include <condition_variable>
#include <cstring>
#include <deque>
#include <mutex>
#include <thread>
#include <vector>

namespace port::nvn::readback {
namespace {

struct Batch {
    void* fence;
    std::vector<Job> jobs;
};

struct Range {
    uintptr_t from, to;
    uint64_t number;
};

struct State {
    std::mutex mutex;
    std::condition_variable wake, stored;
    std::deque<Batch> batches;
    std::deque<Range> ranges;  // what jobs that are not stored yet write
    std::vector<Job> open;     // added, not published
    bool running = false, stop = false;
    int usable = -1;
    std::function<bool(bool)> current;
    std::function<void(void*)> wait;
    std::thread thread;
    std::atomic<uint64_t> added{0}, done{0};
    std::atomic<size_t> ringFree{0};
    std::mutex expect;  // the game's memory and what later jobs expect there change together under it
    std::function<void()> beforeStore;
    std::atomic<uint64_t> changedRead{0}, changedWritten{0};
};
State& g = *new State;  // never destroyed: the game may exit without port::Shutdown

void Store(const Job& j) {
    switch (j.kind) {
    case Job::kCopy: std::memcpy(j.to, j.from, j.size); break;
    case Job::kValue: std::memcpy(j.to, j.data, j.size); break;
    case Job::kPicked:
        for (size_t to = 0, from = 0; to + j.toStride <= j.size; to += j.toStride, from += j.fromStride)
            for (const auto& [t, f] : j.picks) std::memcpy(static_cast<uint8_t*>(j.to) + to + t, static_cast<const uint8_t*>(j.from) + from + f, 4);
        break;
    case Job::kAdd: {
        uint64_t v;
        std::memcpy(&v, j.from, 8);
        *j.sum += v;
        break;
    }
    case Job::kCounter: {
        const uint64_t v[2] = {*j.sum + j.data[0], j.data[1]};
        std::memcpy(j.to, v, 16);
        break;
    }
    case Job::kChanged: {
        g.changedRead += 2 * sizeof(uint32_t);
        // the range of this job's part of the window
        const size_t lo = std::max((size_t)j.written[0] * 4, j.offset);
        const size_t hi = std::min((size_t)j.written[1] * 4, j.offset + j.size);
        if (lo >= hi) break;
        const size_t at = lo - j.offset;
        g.changedRead += hi - lo;
        g.changedWritten += StoreChanged(static_cast<uint8_t*>(j.to) + at, static_cast<const uint8_t*>(j.from) + at,
                                         static_cast<const uint8_t*>(j.before) + at, hi - lo);
        break;
    }
    case Job::kShadowed: {  // megabytes, mostly unchanged
        Shadow& s = *j.shadow;
        const uint8_t* from = static_cast<const uint8_t*>(j.from);
        g.changedRead += j.size;
        size_t stored = 0;
        constexpr size_t kPart = 1024;
        for (size_t at = 0; at < j.size;) {
            std::lock_guard<std::mutex> lock(s.mutex);
            for (const size_t end = std::min(j.size, at + 64 * kPart); at < end; at += kPart) {
                const size_t n = std::min(kPart, j.size - at);
                uint8_t* shadow = s.bytes.data() + at;
                if (std::memcmp(from + at, shadow, n) == 0) continue;
                uint8_t part[kPart];
                std::memcpy(part, from + at, n);
                for (const Shadow::Written& w : s.written)
                    if (w.last >= j.number && w.from < at + n && at < w.to) {
                        const size_t a = std::max(w.from, at) - at, b = std::min(w.to, at + n) - at;
                        std::memcpy(part + a, shadow + a, b - a);
                    }
                stored += StoreChanged(static_cast<uint8_t*>(j.to) + at, part, shadow, n);
                std::memcpy(shadow, part, n);
            }
        }
        {
            std::lock_guard<std::mutex> lock(s.mutex);
            s.written.erase(std::remove_if(s.written.begin(), s.written.end(), [&](const auto& w) { return w.last <= j.number; }), s.written.end());
        }
        g.changedWritten += stored;
        break;
    }
    }
}

// `j` and what it does to the expectation of the jobs behind it
void StoreFor(const Job& j, const std::vector<Job>& batch) {
    struct Later {
        std::shared_ptr<std::vector<uint8_t>> expect;
        uintptr_t to;
    };
    std::vector<Later> later;
    const uintptr_t from = (uintptr_t)j.to, to = from + j.size;
    if (j.kind == Job::kChanged || j.kind == Job::kCopy) {
        const auto look = [&](const std::vector<Job>& jobs) {
            for (const Job& o : jobs)
                if (o.expect && o.number > j.number && (uintptr_t)o.to < to && from < (uintptr_t)o.to + o.size) later.push_back({o.expect, (uintptr_t)o.to});
        };
        look(batch);
        std::lock_guard<std::mutex> lock(g.mutex);
        for (const Batch& b : g.batches) look(b.jobs);
        look(g.open);
    }
    if (later.empty()) return Store(j);
    std::lock_guard<std::mutex> lock(g.expect);
    Store(j);
    size_t lo = 0, hi = j.size;
    if (j.kind == Job::kChanged) {
        lo = std::max((size_t)j.written[0] * 4, j.offset) - j.offset;
        hi = std::min((size_t)j.written[1] * 4, j.offset + j.size);
        hi -= std::min(hi, j.offset);
    }
    for (const Later& l : later) {
        const uintptr_t a = std::max(from + lo, l.to), b = std::min(from + hi, l.to + l.expect->size());
        if (a >= b) continue;
        uint8_t* expect = l.expect->data() + (a - l.to);
        const uint8_t* now = static_cast<const uint8_t*>(j.from) + (a - from);
        if (j.kind == Job::kCopy) std::memcpy(expect, now, b - a);
        else StoreChanged(expect, now, static_cast<const uint8_t*>(j.before) + (a - from), b - a);
    }
}

void Run() {
    const bool ok = g.current(true);
    std::unique_lock<std::mutex> lock(g.mutex);
    g.usable = ok;
    g.stored.notify_all();
    while (ok) {
        g.wake.wait(lock, [] { return g.stop || !g.batches.empty(); });
        if (g.batches.empty()) break;
        Batch batch = std::move(g.batches.front());
        g.batches.pop_front();
        lock.unlock();
        g.wait(batch.fence);
        if (g.beforeStore) g.beforeStore();
        for (const Job& j : batch.jobs) StoreFor(j, batch.jobs);
        lock.lock();
        const uint64_t done = g.done.load(std::memory_order_relaxed) + batch.jobs.size();
        while (!g.ranges.empty() && g.ranges.front().number <= done) g.ranges.pop_front();
        for (const Job& j : batch.jobs)
            if (j.ringEnd) g.ringFree.store(j.ringEnd, std::memory_order_release);
        g.done.store(done, std::memory_order_release);
        g.stored.notify_all();
    }
    lock.unlock();
    if (ok) g.current(false);
}

}  // namespace

size_t StoreChanged(uint8_t* to, const uint8_t* now, const uint8_t* before, size_t size) {
    size_t stored = 0;
    for (size_t i = 0; i < size;) {
        const size_t w = std::min<size_t>(4, size - i);
        if (std::memcmp(now + i, before + i, w) == 0) {
            i += w;
            continue;
        }
        size_t end = i + w;
        while (end < size) {
            const size_t w2 = std::min<size_t>(4, size - end);
            if (std::memcmp(now + end, before + end, w2) == 0) break;
            end += w2;
        }
        std::memcpy(to + i, now + i, end - i);
        stored += end - i;
        i = end;
    }
    return stored;
}

bool SameAsExpected(const uint8_t* memory, const std::vector<uint8_t>& expect, size_t at, size_t size) {
    std::lock_guard<std::mutex> lock(g.expect);
    return std::memcmp(memory, expect.data() + at, size) == 0;
}

void SetBeforeStore(std::function<void()> hook) { g.beforeStore = std::move(hook); }

void ChangedBytes(uint64_t* read, uint64_t* written) {
    if (read) *read = g.changedRead;
    if (written) *written = g.changedWritten;
}

bool Start(std::function<bool(bool)> current, std::function<void(void*)> wait) {
    std::unique_lock<std::mutex> lock(g.mutex);
    if (g.running) return true;
    g.current = std::move(current), g.wait = std::move(wait);
    g.usable = -1, g.stop = false;
    g.thread = std::thread(Run);
    g.stored.wait(lock, [] { return g.usable >= 0; });
    g.running = g.usable > 0;
    lock.unlock();
    if (!g.running) g.thread.join();
    return g.running;
}

bool Running() { return g.running; }

void Stop() {
    {
        std::lock_guard<std::mutex> lock(g.mutex);
        if (!g.running) return;
        g.stop = true;
        g.wake.notify_all();
    }
    g.thread.join();
    std::lock_guard<std::mutex> lock(g.mutex);
    g.running = false;
}

uint64_t Add(Job job) {
    std::lock_guard<std::mutex> lock(g.mutex);
    const uint64_t n = g.added.load(std::memory_order_relaxed) + 1;
    const size_t size = job.kind == Job::kAdd ? 0 : job.kind == Job::kCounter ? 16 : job.size;
    if (size) g.ranges.push_back({(uintptr_t)job.to, (uintptr_t)job.to + size, n});
    job.number = n;
    g.open.push_back(std::move(job));
    g.added.store(n, std::memory_order_release);
    return n;
}

bool Unpublished() { return !g.open.empty(); }

void Publish(void* fence) {
    std::lock_guard<std::mutex> lock(g.mutex);
    g.batches.push_back({fence, std::move(g.open)});
    g.open.clear();
    g.wake.notify_all();
}

uint64_t Added() { return g.added.load(std::memory_order_acquire); }
uint64_t Done() { return g.done.load(std::memory_order_acquire); }
size_t RingFree() { return g.ringFree.load(std::memory_order_acquire); }

bool Wait(uint64_t n, uint64_t timeoutNs) {
    if (Done() >= n) return true;
    std::unique_lock<std::mutex> lock(g.mutex);
    auto stored = [n] { return g.done.load(std::memory_order_relaxed) >= n; };
    if (timeoutNs >= 3600ull * 1000000000ull) return g.stored.wait(lock, stored), true;
    return g.stored.wait_for(lock, std::chrono::nanoseconds(timeoutNs), stored);
}

void WaitFor(const void* p, size_t size) {
    if (Done() == Added()) return;
    uint64_t n = 0;
    {
        std::lock_guard<std::mutex> lock(g.mutex);
        const uintptr_t from = (uintptr_t)p, to = from + size;
        for (const Range& r : g.ranges)
            if (r.from < to && from < r.to) n = std::max(n, r.number);
    }
    Wait(n);
}

}  // namespace port::nvn::readback
