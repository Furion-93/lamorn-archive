// Part of NvnGl.cpp. Large storage buffers that shaders write (the game's GPU particles: a dozen of 0.5 to 2 MiB in one draw) stay
// on the GPU: each has a "home", a place in one GL buffer (gArena) that the shaders use directly as gmem[]. At the end of a
// submit the thread of ReadBack.h stores what changed into the game's memory. `shadow` holds the game's memory as the home knows
// it; what differs at the first use in a submit was written by the CPU and goes to the home.
constexpr size_t kHomeSize = 256 << 10;  // smaller storage buffers go through gReadBuffer
constexpr uint32_t kGmemHeader = 16;     // bytes before gmem_words[]: written word range (Translate.cpp GMEM)
// The header, then a ring for the small storage buffers of draws that use homes, then the homes. 128 MiB at first: the smallest
// limit OpenGL 4.5 and Vulkan guarantee for one storage block. Three enemies with such effects need more, and a draw without a
// home for its buffers copies all of them each time (100 ms and more per image), so it grows (GrowArena).
constexpr size_t kArenaSmall = 8 << 20;
size_t gArenaSize = 128 << 20;
GLuint gArena = 0;
uint64_t gArenaGrown = 0, gHomesEvicted = 0;
size_t gArenaSmallAt = 0;
struct Home {
    uint64_t host = 0;
    size_t size = 0;
    size_t at = 0;  // in gArena
    std::shared_ptr<readback::Shadow> shadow;
    bool dirty = false;    // written since the last copy to the game's memory was started
    bool fresh = false;    // gUploaded may hold a copy from before the last write
    uint64_t checked = 0;  // gSubmits when it was compared with the game's memory
    uint64_t lastUse = 0;  // gPresents
    uint64_t job = 0;      // the newest copy to the game's memory
    struct Staging {
        GLuint buffer = 0;
        const uint8_t* map = nullptr;
        uint64_t job = 0;
    } staging[3];
    int next = 0;
    struct Look* look = nullptr;  // this submit's comparison, begun ahead
    uint64_t usedIn = 0, usedNow = 0;  // the submits of an image that used it, by bit: of the last one with it, of this one
    bool Overlaps(uintptr_t from, uintptr_t to) const { return host < to && from < host + size; }
};
std::vector<std::unique_ptr<Home>> gHomes, gDeadHomes;
std::atomic<int> gDirtyHomes{0};
uint64_t gSubmits = 1;
uint64_t gSubmitInImage = 0, gSubmitPresent = 0;
uint64_t SubmitBit() { return 1ull << std::min<uint64_t>(gSubmitInImage, 63); }

void DropHome(size_t i) {  // any thread, gMutex held; the GL objects go with the next submit
    if (gHomes[i]->dirty) gDirtyHomes--;
    gDeadHomes.push_back(std::move(gHomes[i]));
    gHomes.erase(gHomes.begin() + (ptrdiff_t)i);
}

void DeleteDeadHomes() {  // GL thread
    gDeadHomes.erase(std::remove_if(gDeadHomes.begin(), gDeadHomes.end(), [](const std::unique_ptr<Home>& h) {
        if (!readback::IsDone(h->job)) return false;
        for (auto& s : h->staging)
            if (s.buffer) glf.DeleteBuffers(1, &s.buffer);
        return true;
    }), gDeadHomes.end());
}

void FlushHome(Home& h) {  // starts the copy to the game's memory
    if (!h.dirty) return;
    Home::Staging& s = h.staging[h.next];
    h.next = (h.next + 1) % 3;
    WaitForRead(s.job);
    if (!s.buffer) {
        const GLbitfield flags = GL_MAP_READ_BIT | GL_MAP_PERSISTENT_BIT | GL_MAP_COHERENT_BIT;
        glf.CreateBuffers(1, &s.buffer);
        glf.NamedBufferStorage(s.buffer, (GLsizeiptr)h.size, nullptr, flags | GL_CLIENT_STORAGE_BIT);
        s.map = static_cast<const uint8_t*>(glf.MapNamedBufferRange(s.buffer, 0, (GLsizeiptr)h.size, flags));
    }
    h.dirty = false;
    gDirtyHomes--;
    MarkGpu("storage to memory", 0, 0, 0, (int64_t)h.size);
    glf.CopyNamedBufferSubData(gArena, s.buffer, (GLintptr)h.at, 0, (GLsizeiptr)h.size);
    readback::Job job;
    job.kind = readback::Job::kShadowed;
    job.to = reinterpret_cast<void*>((uintptr_t)h.host), job.from = s.map, job.size = h.size, job.shadow = h.shadow;
    h.job = s.job = readback::Add(std::move(job));
    gReadStats.homes++;
}
void FlushHomes() {
    if (gDirtyHomes)
        for (auto& h : gHomes) FlushHome(*h);
}
void SyncHome(Home& h) {  // the game's memory holds everything
    FlushHome(h);
    WaitForRead(h.job);
}

// Somebody else writes the game's memory there: what the home has so far goes first, the next use compares again
void HomesWritten(uintptr_t from, uintptr_t to, bool later) {
    for (auto& h : gHomes) {
        if (!h->Overlaps(from, to)) continue;
        if (later) FlushHome(*h);
        h->checked = 0, h->look = nullptr;
    }
}

uint64_t PendingRead(uintptr_t from, uintptr_t to) {  // of gReads: the newest that is not stored, 0: none
    if (from >= gReadsTo || to <= gReadsFrom) return 0;
    const uint64_t done = readback::Done();
    uint64_t n = 0;
    for (const ReadRange& r : gReads)
        if (r.from < to && from < r.to && r.number > done) n = std::max(n, r.number);
    return n;
}

// Whether two ranges differ while the read-back thread makes other words of them the same. Not memcmp: glibc's reads the first
// difference a second time and answers "same" when it is gone by then, whatever comes behind it. (A write of the game beside
// words the GPU had written was lost that way, once in some 9000 rounds of GlTest's test.)
bool Differs(const uint8_t* a, const uint8_t* b, size_t size) {
#ifdef __SSE2__
    for (; size >= 256; a += 256, b += 256, size -= 256) {
        __m128i d = _mm_setzero_si128();
        for (int i = 0; i < 256; i += 64) {
            const auto x = [&](int at) {
                return _mm_xor_si128(_mm_loadu_si128(reinterpret_cast<const __m128i*>(a + i + at)), _mm_loadu_si128(reinterpret_cast<const __m128i*>(b + i + at)));
            };
            d = _mm_or_si128(d, _mm_or_si128(_mm_or_si128(x(0), x(16)), _mm_or_si128(x(32), x(48))));
        }
        if (_mm_movemask_epi8(_mm_cmpeq_epi8(d, _mm_setzero_si128())) != 0xFFFF) return true;
    }
#endif
    for (; size >= 64; a += 64, b += 64, size -= 64) {
        uint64_t x[8], y[8], d = 0;
        std::memcpy(x, a, 64), std::memcpy(y, b, 64);
        for (int i = 0; i < 8; i++) d |= x[i] ^ y[i];
        if (d) return true;
    }
    uint8_t d = 0;
    for (size_t i = 0; i < size; i++) d |= a[i] ^ b[i];
    return d != 0;
}

// The comparison of a home with the game's memory, block by block. It can begin with the submit, on the threads of CopyThreads.h, so that
// the draw that needs the home finds it done: what the CPU wrote before the submit is there by then. Who comes to an unfinished one
// helps with the parts nobody has taken yet
struct Look {
    static constexpr size_t kBlock = 4096, kPart = 64 * kBlock;
    const uint8_t* memory = nullptr;
    std::shared_ptr<readback::Shadow> shadow;
    size_t size = 0;
    std::vector<uint8_t> differs;  // by block
    int parts = 0;
    std::atomic<int> next{0}, done{0};
    void Begin(const Home& h) {
        memory = reinterpret_cast<const uint8_t*>((uintptr_t)h.host), shadow = h.shadow, size = h.size;
        differs.assign((size + kBlock - 1) / kBlock, 0);
        parts = (int)((size + kPart - 1) / kPart), next = 0, done = 0;
    }
    void Help() {
        const uint8_t* const before = shadow->bytes.data();
        for (int part; (part = next.fetch_add(1)) < parts; done.fetch_add(1, std::memory_order_release)) {
            const size_t last = std::min(((size_t)part + 1) * kPart, size);
            for (size_t at = (size_t)part * kPart; at < last; at += kBlock) differs[at / kBlock] = Differs(memory + at, before + at, std::min(kBlock, last - at));
        }
    }
    void End() {
        Help();
        while (done.load(std::memory_order_acquire) < parts) std::this_thread::yield();
    }
};
void HelpLook(int, void* look) { static_cast<Look*>(look)->Help(); }
std::vector<std::unique_ptr<Look>> gLooks;  // of this submit the first gLooksUsed; the threads may hold them until copies::Finish
size_t gLooksUsed = 0;
uint64_t gLookedAhead = 0;  // comparisons a draw found begun

Look* BeginLook(const Home& h, int threads) {
    if (gLooksUsed == gLooks.size()) gLooks.push_back(std::make_unique<Look>());
    Look* const look = gLooks[gLooksUsed++].get();
    look->Begin(h);
    if (threads > 0) copies::Later(std::min(threads, look->parts), HelpLook, look);
    return look;
}

// At the begin of a submit: the homes that the same submit of the last image used
void LookAhead() {
    gSubmitInImage = gPresents == gSubmitPresent ? gSubmitInImage + 1 : 0, gSubmitPresent = gPresents;
    static const bool off = EnvInt("MP4_GL_LOOK_AHEAD", 1) == 0;
    if (off || !copies::Threads()) return;
    for (auto& h : gHomes) {
        if (h->lastUse + 2 < gPresents || !((h->lastUse == gPresents ? h->usedIn : h->usedNow) & SubmitBit())) continue;
        if (!PendingRead(h->host, h->host + h->size)) h->look = BeginLook(*h, copies::Threads());
    }
}
void EndLooks() {  // after copies::Finish
    for (auto& h : gHomes) h->look = nullptr;
    for (size_t i = 0; i < gLooksUsed; i++) gLooks[i]->shadow.reset();
    gLooksUsed = 0;
}

// What the CPU wrote since the last use goes to the home: word by word, as the GPU may have newer content beside it. Nobody waits:
// the copies under way leave those words alone (Shadow::written).
void CheckHome(Home& h) {
    if (h.checked == gSubmits) return;
    if (const uint64_t n = PendingRead(h.host, h.host + h.size)) WaitForRead(n), h.look = nullptr;
    h.checked = gSubmits;
    const uint8_t* memory = reinterpret_cast<const uint8_t*>((uintptr_t)h.host);
    readback::Shadow& s = *h.shadow;
    uint8_t* shadow = s.bytes.data();
    constexpr size_t kBlock = Look::kBlock;
    gLookedAhead += h.look != nullptr;
    Look* const look = h.look ? h.look : BeginLook(h, h.size > Look::kPart ? copies::Threads() : 0);
    h.look = nullptr;
    look->End();
    for (size_t at = 0; at < h.size; at += kBlock) {
        const size_t end = std::min(at + kBlock, h.size);
        if (!look->differs[at / kBlock]) continue;
        std::lock_guard<std::mutex> lock(s.mutex);
        const bool newer = h.dirty || !readback::IsDone(h.job);  // the GPU has newer content than the shadow
        for (size_t i = at; i < end;) {
            const auto differs = [&](size_t w) { return std::memcmp(memory + w, shadow + w, std::min<size_t>(4, end - w)) != 0; };
            if (!differs(i)) {
                i += 4;
                continue;
            }
            size_t to = std::min(i + 4, end);
            for (size_t w = to; w < end && (newer ? differs(w) : w - to < 256); w += 4)
                if (newer || differs(w)) to = std::min(w + 4, end);
            std::memcpy(shadow + i, memory + i, to - i);
            glf.NamedBufferSubData(gArena, (GLintptr)(h.at + i), (GLsizeiptr)(to - i), shadow + i);
            if (!readback::IsDone(h.job)) s.written.push_back({i, to, h.job});
            gReadStats.homeBytes += to - i;
            h.fresh = true;
            i = to;
        }
    }
}

size_t ArenaPlace(size_t size) {  // first gap between the homes, 0: full. The GPU works in order: a dropped home's place is free at once
    std::vector<std::pair<size_t, size_t>> used;
    for (const auto& h : gHomes) used.push_back({h->at, h->at + h->size});
    std::sort(used.begin(), used.end());
    size_t at = kGmemHeader + kArenaSmall;
    for (const auto& [from, to] : used) {
        if (at + size <= from) break;
        at = kGmemHeader + ((to - kGmemHeader + 255) & ~(size_t)255);
    }
    return at + size <= gArenaSize ? at : 0;
}

void MakeArena() {
    glf.CreateBuffers(1, &gArena);
    glf.NamedBufferStorage(gArena, (GLsizeiptr)gArenaSize, nullptr, GL_DYNAMIC_STORAGE_BIT);
    const uint32_t header[4] = {0xFFFFFFFFu, 0, 0, 0};
    glf.NamedBufferSubData(gArena, 0, kGmemHeader, header);
}

// MP4_GL_ARENA_MB=<first>[,<most>]
size_t MostArena() {
    static const size_t most = [] {
        int first = 0, last = 512;
        if (const char* v = std::getenv("MP4_GL_ARENA_MB")) std::sscanf(v, "%d,%d", &first, &last);
        if (first > (int)(kArenaSmall >> 20) && !gArena) gArenaSize = (size_t)first << 20;
        GLint limit = 0;
        glf.GetIntegerv(0x90DE /*GL_MAX_SHADER_STORAGE_BLOCK_SIZE*/, &limit);
        return std::max(gArenaSize, std::min((size_t)std::max(0, last) << 20, (size_t)std::max(0, limit)));
    }();
    return most;
}

bool GrowArena() {
    if (gArenaSize * 2 > MostArena() || (gArena && MemoryShort())) return false;
    const GLuint old = gArena;
    const size_t had = gArenaSize;
    gArenaSize *= 2;
    if (!old) return true;
    port::Log("gl: %zu MiB for the buffers of the GPU's particles are full (%zu buffers), now %zu MiB", had >> 20, gHomes.size(), gArenaSize >> 20);
    MakeArena();
    glf.MemoryBarrier(GL_BUFFER_UPDATE_BARRIER_BIT | GL_SHADER_STORAGE_BARRIER_BIT);
    glf.CopyNamedBufferSubData(old, gArena, 0, 0, (GLsizeiptr)had);
    glf.DeleteBuffers(1, &old);  // the driver keeps it for the draws under way
    gUploaded.clear();
    gArenaGrown++;
    return true;
}

// Homes nothing has used for `presents` images go, the longest unused first, until there is a gap of `size` bytes
size_t MakePlace(size_t size, uint64_t presents) {
    for (;;) {
        if (const size_t at = ArenaPlace(size)) return at;
        size_t oldest = gHomes.size();
        for (size_t i = 0; i < gHomes.size(); i++) {
            const Home& h = *gHomes[i];
            if (h.dirty || !readback::IsDone(h.job) || h.lastUse + presents >= gPresents) continue;
            if (oldest == gHomes.size() || h.lastUse < gHomes[oldest]->lastUse) oldest = i;
        }
        if (oldest == gHomes.size()) return 0;
        DropHome(oldest);
        gHomesEvicted++;
    }
}

size_t PlaceFor(size_t size) {
    MostArena();  // reads the first size
    if (const size_t at = MakePlace(size, 60)) return at;
    while (GrowArena())
        if (const size_t at = ArenaPlace(size)) return at;
    return MakePlace(size, 2);
}

void Used(Home& h) {
    if (h.lastUse != gPresents) h.usedIn = h.usedNow, h.usedNow = 0;
    h.lastUse = gPresents, h.usedNow |= SubmitBit();
}

Home* HomeFor(uint64_t host, size_t size) {  // null: no place left
    for (size_t i = 0; i < gHomes.size();) {
        Home& h = *gHomes[i];
        if (h.host == host && h.size == size) {
            Used(h);
            CheckHome(h);
            return &h;
        }
        if (h.Overlaps(host, host + size)) {
            SyncHome(h);
            DropHome(i);
        } else {
            i++;
        }
    }
    const size_t place = PlaceFor(size);
    if (!place) return nullptr;
    if (const uint64_t n = PendingRead(host, host + size)) WaitForRead(n);
    auto h = std::make_unique<Home>();
    h->host = host, h->size = size, h->at = place, h->checked = gSubmits, h->lastUse = gPresents, h->usedNow = SubmitBit();
    const uint8_t* memory = reinterpret_cast<const uint8_t*>((uintptr_t)host);
    h->shadow = std::make_shared<readback::Shadow>();
    h->shadow->bytes.assign(memory, memory + size);
    if (!gArena) MakeArena();
    glf.NamedBufferSubData(gArena, (GLintptr)place, (GLsizeiptr)size, h->shadow->bytes.data());
    gHomes.push_back(std::move(h));
    return gHomes.back().get();
}

void RetireHomes() {  // GL thread, at a present
    if (gPresents % 60) return;
    for (size_t i = 0; i < gHomes.size();)
        if (gHomes[i]->lastUse + 600 < gPresents && !gHomes[i]->dirty) DropHome(i);
        else i++;
}
