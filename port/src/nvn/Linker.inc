// Part of NvnGl.cpp. Programs are compiled, linked and loaded from the binary cache by a thread with a context of its own that
// shares the programs. On the drawing thread one took 3 to 5 ms, and a new room brings dozens. Link(background) queues a LinkJob
// and leaves its GlProgram pending; CollectLinks (once per present, or when a draw waits) takes finished programs into gShared,
// where FinishLink finds them. New ones are stored even if nothing ever draws them: else every start compiles them again.
// MP4_GL_LINK_THREAD=0, no second context: as before, on the drawing thread.
// With the Vulkan renderer this thread reads the files and hands the sources to the threads of src/vk; no driver lock, so no limit.
using LinkJobRef = std::shared_ptr<LinkJob>;
struct Linker {
    std::mutex mutex;
    std::condition_variable wake, ready;
    std::deque<LinkJobRef> jobs, preload, finished;
    int usable = -1;  // -1 not tried
    bool started = false, stop = false;
    double budget = 0;  // ms of driver work left until the next present; below 0: no limit (loading screen)
    int waiting = 0;    // draws in WaitForLink: no limit either
    bool held = false;  // tests (gl::HoldLinks): takes nothing unless a draw waits
    int hurried = 0;    // unfinished jobs without a limit (Unlimited)
    std::function<bool(bool)> current;
    std::thread thread;
};
Linker& gLinker = *new Linker;  // never destroyed, like gStore
std::unordered_map<std::string, LinkJobRef> gLinkJobs;  // GL thread: queued or running, by key
constexpr size_t kLinksAtOnce = 32;  // given to the driver's compiler threads; one somebody waits for goes past this (MayBegin)
// While the driver links or loads a program for this thread, calls of the drawing thread wait (NVIDIA: a lock for all contexts
// that share). In a new room that took 10 to 20 ms from several images in a row, so while the game is played the thread works
// at most so many ms per image. 0: no limit
double LinkMs() {
    static const int ms = EnvInt("MP4_GL_LINK_MS", 3);
    return ms > 0 && !LoadingScreen() && !gVulkan ? ms : -1;
}

bool FromCache(LinkJob& job) {
    if (job.file.empty()) return false;
    job.id = glr.CreateProgram();
    if (LoadProgramBinary(job.id, job.file, !job.sources.empty(), &job.bytes)) return job.cached = job.linked = true;
    glr.DeleteProgram(job.id);
    job.id = 0;
    return false;
}

void StartLink(LinkJob& job) {
    job.id = glr.CreateProgram();
    if (!job.file.empty()) glr.ProgramParameteri(job.id, GL_PROGRAM_BINARY_RETRIEVABLE_HINT, GL_TRUE);
    for (const auto& [stage, text] : job.sources) {
        const GLuint s = glr.CreateShader(stage);
        const char* src = text.c_str();
        glr.ShaderSource(s, 1, &src, nullptr);
        glr.CompileShader(s);
        glr.AttachShader(job.id, s);
        job.shaders.push_back(s);
    }
    glr.LinkProgram(job.id);
}

void EndLink(LinkJob& job) {  // a failed one is linked again by the drawing thread, which logs why
    GLint linked = 0;
    glr.GetProgramiv(job.id, GL_LINK_STATUS, &linked);
    job.linked = linked != 0;
    for (GLuint s : job.shaders) {
        glr.DetachShader(job.id, s);
        glr.DeleteShader(s);
    }
    job.shaders.clear();
}

// SetUpLinked needs to know where the program's uniforms and blocks are. Each question waits for the driver's own thread
// (a program took 0.3 to 1 ms on the drawing thread), so all of them are asked here.
void AskNames(LinkJob& job) {
    if (!job.linked || !glr.GetActiveUniform || !glr.GetActiveUniformBlockName) return;
    GLint uniforms = 0, blocks = 0;
    glr.GetProgramiv(job.id, GL_ACTIVE_UNIFORMS, &uniforms);
    glr.GetProgramiv(job.id, GL_ACTIVE_UNIFORM_BLOCKS, &blocks);
    char name[256];
    for (GLint i = 0; i < blocks; i++) {
        GLsizei length = 0;
        glr.GetActiveUniformBlockName(job.id, (GLuint)i, sizeof(name), &length, name);
        if (length <= 0 || length >= (GLsizei)sizeof(name) - 1) return;
        job.locations[name] = i;
    }
    for (GLint i = 0; i < uniforms; i++) {
        GLsizei length = 0;
        GLint size = 0;
        GLenum type = 0;
        glr.GetActiveUniform(job.id, (GLuint)i, sizeof(name), &length, &size, &type, name);
        if (length <= 0 || length >= (GLsizei)sizeof(name) - 1) return;
        const GLint at = glr.GetUniformLocation(job.id, name);
        if (at < 0) continue;  // a member of a block
        if (char* index = std::strstr(name, "[0]")) *index = 0;  // asked for without it
        job.locations[name] = at;
    }
    job.allNames = true;
}

// Jobs that run whatever time this image has left: those of effects (HurryLink). With Vulkan all something asked for: this
// thread only reads files or passes the work on, and a program that stays here is compiled by the draw that needs it
bool Unlimited(const LinkJob& job) { return job.effect || (gVulkan && job.wanted); }

// Vulkan: those under way only wait for a thread, and may do so for seconds while nobody asks for them. One a draw waits for stood behind 32 of them
// for up to 14 s. OpenGL: the driver works on them, and more of them do not make it faster; only a draw that waits goes past
bool MayBegin(const LinkJob& job, size_t running) { return running < kLinksAtOnce || job.urgent || (gVulkan && (job.wanted || job.needed)); }

void LinkThread() {
    Linker& w = gLinker;
    const bool ok = w.current(true);
    std::vector<LinkJobRef> running, done;
    size_t ahead = 0, aheadBytes = 0;  // Vulkan: loaded for nobody yet (PreloadPrograms)
    std::unique_lock<std::mutex> lock(w.mutex);
    w.usable = ok;
    w.ready.notify_all();
    while (ok && !w.stop) {
        if ((w.jobs.empty() && w.preload.empty() && running.empty()) || (w.held && !w.waiting)) {
            w.wake.wait(lock);
            continue;
        }
        const bool spare = w.budget != 0 || w.waiting;
        if (!spare && !w.hurried) {  // CollectLinks gives the next one; the time is for a game that shows no images
            if (w.wake.wait_for(lock, std::chrono::milliseconds(50)) == std::cv_status::timeout && w.budget == 0) w.budget = 1;
            continue;
        }
        LinkJobRef next;
        if (!w.jobs.empty() && MayBegin(*w.jobs.front(), running.size()) && (spare || Unlimited(*w.jobs.front()))) next = std::move(w.jobs.front()), w.jobs.pop_front();
        else if (spare && w.jobs.empty() && running.empty()) next = std::move(w.preload.front()), w.preload.pop_front();
        lock.unlock();
        const auto start = std::chrono::steady_clock::now();
        {
            HitchTimer hitch(kHitchLink, next ? 1 : 0);
            if (next && (FromCache(*next) || next->sources.empty())) {
                done.push_back(next);
                if (gVulkan && next->id && !next->sources.empty()) next->Prepare();  // else PreloadPrograms: it can wait
            }
            else if (next) {
                StartLink(*next), running.push_back(next);
                if (gVulkan && (next->urgent || next->effect || next->wanted)) vk::HurryProgram(next->id, next->Who());
            }
            for (size_t i = 0; i < running.size();) {
                GLint complete = GL_TRUE;
                glr.GetProgramiv(running[i]->id, 0x91B1 /*GL_COMPLETION_STATUS_KHR*/, &complete);
                // Vulkan: a draw waits, and its link for a thread. Each of them may just have begun with a large shader: this one links then
                // (GL_LINK_STATUS, vk::LinkJob::Wait)
                if (!complete && !(gVulkan && running[i]->urgent)) {
                    i++;
                    continue;
                }
                EndLink(*running[i]);
                if (gVulkan && (running[i]->urgent || running[i]->wanted || running[i]->ahead)) running[i]->Prepare();
                done.push_back(std::move(running[i]));
                running.erase(running.begin() + (ptrdiff_t)i);
            }
            for (const auto& job : done) AskNames(*job);
            if (!done.empty() && !gVulkan) glr.Finish();  // the drawing thread's context sees only finished changes
        }
        const double spent = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
        const bool preload = gVulkan && next && next->sources.empty();
        if (preload && next->linked) ahead++, aheadBytes += next->bytes;
        lock.lock();
        if (preload && (w.preload.empty() || aheadBytes >= PreloadBytes())) {
            port::Log("gl: %zu programs of the shader cache are loaded ahead (%zu MiB, %zu files left)", ahead, aheadBytes >> 20, w.preload.size());
            w.preload.clear();
        }
        if (w.budget > 0) w.budget = std::max(0.0, w.budget - spent);
        if (!done.empty()) {
            for (auto& job : done) {
                job->done = true;
                if (Unlimited(*job)) w.hurried--;
                w.finished.push_back(std::move(job));
            }
            done.clear();
            w.ready.notify_all();
        } else if (!next) {
            w.wake.wait_for(lock, std::chrono::microseconds(500));  // for the driver
        }
    }
    lock.unlock();
    if (!ok) return;
    for (auto& job : running) {
        for (GLuint s : job->shaders) glr.DeleteShader(s);
        glr.DeleteProgram(job->id);
    }
    w.current(false);
}

bool LinksInBackground() {  // GL thread; starts the thread
    Linker& w = gLinker;
    if (w.usable >= 0) return w.usable > 0;
    if (!gParallelCompile || !Sharing() || gPrewarmOn == 0) return false;
    if (EnvInt("MP4_GL_LINK_THREAD", 1) == 0) return (w.usable = 0);
    if (!w.current) w.current = MakeSharedContext(port::GetLinkWindow());
    if (!w.current) return (w.usable = 0);
    std::unique_lock<std::mutex> lock(w.mutex);
    w.stop = false, w.started = true;
    w.thread = std::thread(LinkThread);
    w.ready.wait(lock, [&] { return w.usable >= 0; });
    if (!w.usable) port::Log("gl: the context for links does not work: the drawing thread links");
    return w.usable > 0;
}

// gLinker.mutex held: where a job of the game goes, before those of the list (AheadPrograms.inc)
std::deque<LinkJobRef>::iterator FirstAhead() {
    return std::find_if(gLinker.jobs.begin(), gLinker.jobs.end(), [](const LinkJobRef& j) { return j->ahead.load(); });
}
void AskedFor(const LinkJobRef& job) {  // GL thread: the game wants a program of the list that is not there yet
    if (!job->ahead) return;
    gAheadOpen--;
    AheadFinished(false);
    std::lock_guard<std::mutex> lock(gLinker.mutex);
    const auto it = std::find(gLinker.jobs.begin(), gLinker.jobs.end(), job);
    if (it == gLinker.jobs.end()) {
        job->ahead = false;
        return;
    }
    gLinker.jobs.erase(it);
    gLinker.jobs.insert(FirstAhead(), job);
    job->ahead = false;
}

LinkJobRef QueueLink(const std::string& key, const std::string& file, std::vector<std::pair<GLenum, std::string>> sources) {
    LinkJobRef& job = gLinkJobs[key];
    if (job) return job;
    job = std::make_shared<LinkJob>();
    job->key = key, job->file = file, job->sources = std::move(sources);
    job->ahead = gLinkingAhead, gAheadOpen += gLinkingAhead;
    std::lock_guard<std::mutex> lock(gLinker.mutex);
    gLinker.jobs.insert(gLinkingAhead ? gLinker.jobs.end() : FirstAhead(), job);
    gLinker.wake.notify_all();
    return job;
}

void CollectLinks(bool present) {  // GL thread
    if (gLinker.usable <= 0) return;
    std::deque<LinkJobRef> finished;
    {
        std::lock_guard<std::mutex> lock(gLinker.mutex);
        finished.swap(gLinker.finished);
        if (present) {
            gLinker.budget = LinkMs();
            gLinker.wake.notify_all();
        }
    }
    for (const LinkJobRef& job : finished) {
        if (!job->sources.empty()) {
            gLinkJobs.erase(job->key);
            if (job->cached) gCacheHits++;
            if (job->ahead) {
                gAheadOpen--;
                AheadFinished(!job->cached || (gVulkan && vk::DriverFresh()));
            } else {
                gLinksDone++;
                gLinksMade += !job->cached;
            }
        }
        if (!job->id) continue;
        if (!job->linked || gShared.count(job->key)) {
            glf.DeleteProgram(job->id);
            continue;
        }
        SharedProgram& s = gShared[job->key];
        s.id = job->id, s.idleSince = gPresents;
        s.locations = std::move(job->locations), s.allNames = job->allNames;
        gSharedIdle++;
        gPreloaded += job->sources.empty() || job->ahead;  // stays until something else asks for the room
        if (!job->cached && !job->file.empty()) QueueStore(job->id, job->file);
    }
}

// The picture waits for programs (HoldPicture), so nothing can stutter: until the next present the thread works as much as it can. With its few ms
// per image, and no images, it did one program every 50 ms: 57 objects of the first scene took 10 s
void LinkWithoutLimit() {
    std::lock_guard<std::mutex> lock(gLinker.mutex);
    gLinker.budget = -1;
    gLinker.wake.notify_all();
}

// A draw was left out because this job is not done (MP4_GL_ASYNC): it goes before those nothing has asked for yet, or it would
// take its turn behind all programs of the level. An explosion lasts half a second, so jobs of such effects also run when the
// time for this image is used up. Objects can wait: a new room has dozens of them, which is what the limit is for.
// needed: a draw that cannot be left out comes, before the driver nothing goes before its shaders (vk::Asks)
void HurryLink(const LinkJobRef& job, bool effect, bool needed) {  // GL thread
    if (!job || job->done || (job->wanted && (job->effect || !effect) && (job->needed || !needed))) return;
    Linker& w = gLinker;
    std::lock_guard<std::mutex> lock(w.mutex);
    if (job->done) return;
    const auto it = std::find(w.jobs.begin(), w.jobs.end(), job);
    const bool was = Unlimited(*job);
    if (effect) job->effect = true;
    if (needed) job->needed = true;
    job->wanted = true;
    if (!was && Unlimited(*job)) w.hurried++;
    if (gVulkan && it == w.jobs.end() && job->id) vk::HurryProgram(job->id, job->Who());
    if (it != w.jobs.end()) {  // else the driver has it
        w.jobs.erase(it);
        const auto rank = [](const LinkJobRef& j) { return j->effect ? 0 : j->wanted ? 1 : j->ahead ? 3 : 2; };
        w.jobs.insert(std::find_if(w.jobs.begin(), w.jobs.end(), [&](const LinkJobRef& j) { return rank(j) > rank(job); }), job);
    }
    w.wake.notify_all();
}

// tests: 0 an effect's, 1 an object's that was left out, 2 nothing has asked for it, 3 of the list (AheadPrograms.inc); -1 no link thread
std::vector<int> LinkRanks() {
    if (gLinker.usable <= 0) return {-1};
    std::vector<int> ranks;
    std::lock_guard<std::mutex> lock(gLinker.mutex);
    for (const LinkJobRef& j : gLinker.jobs) ranks.push_back(j->effect ? 0 : j->wanted ? 1 : j->ahead ? 3 : 2);
    return ranks;
}

void WaitForLink(const LinkJobRef& job) {  // GL thread; a draw needs it now
    Linker& w = gLinker;
    const auto start = std::chrono::steady_clock::now();
    const char* const was = job->done ? "done" : job->id ? "linking" : "queued";
    size_t text = 0;
    for (const auto& source : job->sources) text += source.second.size();
    {
        std::unique_lock<std::mutex> lock(w.mutex);
        const auto it = std::find(w.jobs.begin(), w.jobs.end(), job);
        if (it != w.jobs.end()) {
            w.jobs.erase(it);
            w.jobs.push_front(job);
        }
        job->urgent = true;
        if (gVulkan && job->id) vk::HurryProgram(job->id, vk::Asks::Needed);
        w.waiting++;
        w.wake.notify_all();
        w.ready.wait(lock, [&] { return job->done.load() || w.stop; });
        w.waiting--;
    }
    const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
    static int lines = 0;
    if (gHitchDetails.load(std::memory_order_relaxed) ? ms >= 2 : ms >= 20 && ++lines <= 100) 
        port::Log("hitch: drawing waited %.1f ms for the link of a program (%s, %s, %zu characters)", ms, was, job->cached ? "from the cache" : "translated", text);
    CollectLinks(false);
}

void StopLinks() {  // before FinishStores: what is linked still goes to the cache
    Linker& w = gLinker;
    {
        std::lock_guard<std::mutex> lock(w.mutex);
        w.stop = true;
        w.wake.notify_all();
        w.ready.notify_all();
        if (!w.started) return;
    }
    w.thread.join();
    w.started = false;
    CollectLinks(false);
    w.usable = 0;  // after the end the game's threads may still draw
    w.jobs.clear(), w.preload.clear(), w.finished.clear(), w.hurried = 0;
    gLinkJobs.clear(), gKnownLinks.clear(), gAheadOpen = 0;
    w.current = nullptr;
}
