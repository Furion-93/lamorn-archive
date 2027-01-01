// The sand that the bike throws up at the title (port/DustTrail.h, launcher/TitleWorld.cpp): soft clouds in the light of the sun, over the picture of the world.
// Part of NvnGl.cpp, inside gl. Each cloud is a square that faces the eye, cut out by a texture of noise; where the land or the bike goes through it, it ends softly.
const char* const kDustVertex = R"(#version 450
layout(binding = 2) uniform sampler2D puffs;  // x: at.x, at.y, at.z, size, thick, age, seed, low; y: the cloud
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float ex; layout(location = 11) uniform float ey; layout(location = 12) uniform float ez;
layout(location = 0) out vec4 puff;   // -1..1 across and up, meters from the eye, size
layout(location = 1) out vec4 state;  // thick, age, seed, low
layout(location = 2) out vec3 ray;    // right, up, towards the eye
float Of(int x, int y) { return texelFetch(puffs, ivec2(x, y), 0).r; }
void main() {
    const vec2 corners[6] = vec2[](vec2(-1, -1), vec2(-1, 1), vec2(1, -1), vec2(1, -1), vec2(-1, 1), vec2(1, 1));
    vec2 corner = corners[gl_VertexID % 6];
    int i = gl_VertexID / 6;
    vec3 to = vec3(Of(0, i), Of(1, i), Of(2, i)) - vec3(ex, ey, ez), right = vec3(rx, ry, rz), up = vec3(ux, uy, uz);  // as long as half the picture at distance 1
    float size = Of(3, i), w = -dot(to, vec3(bx, by, bz));
    if (w < 0.3) size = 0.0;  // behind the eye
    gl_Position = vec4(dot(to, right) / dot(right, right) + corner.x * size / length(right), dot(to, up) / dot(up, up) + corner.y * size / length(up), 0.0, max(w, 0.3));
    puff = vec4(corner, w, size);
    ray = vec3(dot(to, right) / length(right) + corner.x * size, dot(to, up) / length(up) + corner.y * size, -w);
    state = vec4(Of(4, i), Of(5, i), Of(6, i), Of(7, i));
})";
PassShader kDust{R"(#version 450
layout(binding = 1) uniform sampler2D depths;
layout(binding = 3) uniform sampler2D noise;  // heaps of four kinds, it repeats
layout(location = 14) uniform float depthA; layout(location = 15) uniform float depthB;
layout(location = 16) uniform float scaleX; layout(location = 17) uniform float scaleY;  // from the pixel to the place in depths
layout(location = 18) uniform float fromX; layout(location = 19) uniform float fromY;
layout(location = 20) uniform float sunX; layout(location = 21) uniform float sunY; layout(location = 22) uniform float sunZ;  // the way to it: right, up, towards the eye
layout(location = 23) uniform float sunR; layout(location = 24) uniform float sunG; layout(location = 25) uniform float sunB;
layout(location = 26) uniform float airR; layout(location = 27) uniform float airG; layout(location = 28) uniform float airB;
layout(location = 0) in vec4 puff;
layout(location = 1) in vec4 state;
layout(location = 2) in vec3 ray;
layout(location = 0) out vec4 color;
void main() {
    vec2 q = puff.xy;
    float r = dot(q, q);
    if (r >= 1.0) discard;
    vec2 pixel = (gl_FragCoord.xy - vec2(fromX, fromY)) * vec2(scaleX, scaleY);
    float d = textureLod(depths, pixel, 0).r;
    float dist = d < 0.0469 ? 0.0 : d > 0.999999 ? 20000.0 : depthB / (depthA + clamp((d - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0);
    float soft = clamp((dist - puff.z) / (puff.w * 0.55) + 0.45, 0.0, 1.0) * smoothstep(0.5, 3.0, puff.z);
    if (soft <= 0.0) discard;
    float a = state.z * 6.2832 + state.y * (state.z - 0.5) * 0.9, c = cos(a), s = sin(a);
    vec2 turned = vec2(c * q.x - s * q.y, s * q.x + c * q.y), at = turned * 0.27 + state.z * vec2(7.31, 3.77);
    vec4 big = textureLod(noise, at, 0), fine = textureLod(noise, at * 2.7 + vec2(0.0, state.y * 0.03), 0);
    float heaps = big.r * 0.7 + fine.g * 0.3;
    float body = clamp((1.0 - sqrt(r)) * 1.5 - (1.0 - heaps) * (0.65 + 0.25 * min(state.y, 1.0)), 0.0, 1.0);
    float alpha = (1.0 - exp(-body * state.x * 2.6)) * soft;
    // light: a heap bends the way the ball and the noise do; against the sun its thin edges glow
    vec2 bump = vec2(big.b, big.a) - 0.5;
    vec3 n = normalize(vec3(q * 0.45 + vec2(c * bump.x + s * bump.y, -s * bump.x + c * bump.y) * 1.1, 0.75)), sun = vec3(sunX, sunY, sunZ);
    float lit = clamp(dot(n, sun) * 0.6 + 0.4, 0.0, 1.0), thin = 1.0 - clamp(body * 1.5, 0.0, 1.0);
    float ahead = clamp(dot(normalize(ray), sun) * 0.5 + 0.5, 0.0, 1.0);  // 1: the sun is behind it
    float through = pow(ahead, 5.0) * (0.25 + 1.6 * thin * thin);
    float high = smoothstep(-0.2, 1.6, state.w + q.y * 0.9);  // near the land the rest of the plume takes the light
    vec3 light = vec3(sunR, sunG, sunB) * ((lit * (1.0 - 0.25 * ahead) + through) * mix(0.6, 1.0, high)) + vec3(airR, airG, airB) * (0.7 + 0.3 * n.y);
    vec3 lin = vec3(0.92, 0.42, 0.25) * light;
    color = vec4(pow(clamp(lin, 0.0, 1.0), vec3(1.0 / 2.2)) * alpha, alpha);
})", kDustVertex};
// red, green: two kinds of heaps, 0..1; blue, alpha: which way the red ones bend. It repeats at the edges
std::vector<uint32_t> DustNoise(int size) {
    const auto dice = [](int x, int y, int seed) {
        uint32_t h = (uint32_t)x * 374761393u + (uint32_t)y * 668265263u + (uint32_t)seed * 2246822519u;
        h = (h ^ h >> 13) * 1274126177u;
        return (float)((h ^ h >> 16) & 0xFFFF) / 65535.0f;
    };
    const auto soft = [&](float x, float y, int cells, int seed) {
        const int i = (int)std::floor(x), j = (int)std::floor(y);
        float u = x - (float)i, w = y - (float)j;
        u = u * u * (3 - 2 * u), w = w * w * (3 - 2 * w);
        const auto at = [&](int a, int b) { return dice((i + a) % cells, (j + b) % cells, seed); };
        return (at(0, 0) * (1 - u) + at(1, 0) * u) * (1 - w) + (at(0, 1) * (1 - u) + at(1, 1) * u) * w;
    };
    std::vector<float> heaps[2];
    for (int kind = 0; kind < 2; kind++) {
        float low = 1e9f, high = -1e9f;
        for (int y = 0; y < size; y++)
            for (int x = 0; x < size; x++) {
                float sum = 0, much = 0.5f;
                for (int o = 0, cells = 4; o < 5; o++, cells *= 2, much *= 0.52f) {
                    const float n = soft((float)(x * cells) / (float)size, (float)(y * cells) / (float)size, cells, kind * 16 + o);
                    sum += much * (1 - std::abs(n * 2 - 1));  // round heaps with creases between them
                }
                low = std::min(low, sum), high = std::max(high, sum);
                heaps[kind].push_back(sum);
            }
        for (float& h : heaps[kind]) h = (h - low) / (high - low);
    }
    std::vector<uint32_t> out((size_t)(size * size));
    const auto byte = [](float v) { return (uint32_t)(std::clamp(v, 0.0f, 1.0f) * 255 + 0.5f); };
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            const auto at = [&](int a, int b) { return heaps[0][(size_t)((y + b + size) % size * size + (x + a + size) % size)]; };
            out[(size_t)(y * size + x)] = byte(at(0, 0)) | byte(heaps[1][(size_t)(y * size + x)]) << 8 | byte(0.5f + (at(-2, 0) - at(2, 0)) * 2) << 16 | byte(0.5f + (at(0, -2) - at(0, 2)) * 2) << 24;
        }
    return out;
}
void Dust(GpuState& g, const DustCmd& c) {
    constexpr int kWide = 8, kNoise = 256;
    static GLuint program = 0, puffs = 0, noise = 0, nearest = 0, smooth = 0, vao = 0;
    static bool failed = false;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || c.count < 1 || c.count > dust::kPuffs || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    GlTexture* t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    const SceneDepth::Seen* const world = WorldDepth(g);
    const GLuint depth = world ? world->id : 0;
    const float* const part = world ? world->part : nullptr;
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || t->format.compressed || !(g.viewportsSet & 1) || !depth || !glf.IsTexture(depth))
        return port::LogOnce("dust", "gl: no picture for the dust of the bike"), (void)0;
    const float* v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    if (!program && !(program = PassProgram(kDust, "no dust behind the bike"))) return failed = true, (void)0;
    InvalidateState();
    PassState();
    glf.PixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
    if (!puffs) {
        glf.CreateVertexArrays(1, &vao);
        glf.CreateTextures(GL_TEXTURE_2D, 1, &puffs);
        glf.TextureStorage2D(puffs, 1, GL_R32F, kWide, dust::kPuffs);
        const std::vector<uint32_t> heaps = DustNoise(kNoise);
        glf.CreateTextures(GL_TEXTURE_2D, 1, &noise);
        glf.TextureStorage2D(noise, 1, GL_RGBA8, kNoise, kNoise);
        glf.TextureSubImage2D(noise, 0, 0, 0, kNoise, kNoise, GL_RGBA, GL_UNSIGNED_BYTE, heaps.data());
        const auto sampler = [](GLuint& s, GLenum filter, GLenum wrap) {
            glf.CreateSamplers(1, &s);
            glf.SamplerParameteri(s, GL_TEXTURE_MIN_FILTER, filter), glf.SamplerParameteri(s, GL_TEXTURE_MAG_FILTER, filter);
            glf.SamplerParameteri(s, GL_TEXTURE_WRAP_S, wrap), glf.SamplerParameteri(s, GL_TEXTURE_WRAP_T, wrap);
        };
        sampler(nearest, GL_NEAREST, GL_CLAMP_TO_EDGE), sampler(smooth, GL_LINEAR, GL_REPEAT);
    }
    static_assert(sizeof(dust::Puff) == kWide * sizeof(float));
    glf.TextureSubImage2D(puffs, 0, 0, 0, kWide, c.count, GL_RED, GL_FLOAT, c.puffs);
    glf.Disable(GL_SCISSOR_TEST);
    glf.Disable(GL_FRAMEBUFFER_SRGB);
    glf.ColorMaski(0, GL_TRUE, GL_TRUE, GL_TRUE, GL_FALSE);
    glf.Enable(GL_BLEND);
    glf.BlendFuncSeparatei(0, GL_ONE, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE);
    glf.BlendEquationSeparatei(0, GL_FUNC_ADD, GL_FUNC_ADD);
    const auto& e = c.view;
    const auto along = [&](const float* a) {  // of the way to the sun; right and up are as long as half the picture at distance 1
        return (a[0] * c.light.way[0] + a[1] * c.light.way[1] + a[2] * c.light.way[2]) / std::sqrt(a[0] * a[0] + a[1] * a[1] + a[2] * a[2]);
    };
    const float first[] = {e.right[0], e.right[1], e.right[2], e.up[0], e.up[1], e.up[2], e.back[0], e.back[1], e.back[2], e.eye[0], e.eye[1], e.eye[2]};
    const float rest[] = {e.depthA, e.depthB, part[0] / (float)r.w, part[1] / (float)r.h, (float)r.x, (float)r.y, along(e.right), along(e.up), along(e.back),
                          c.light.sun[0], c.light.sun[1], c.light.sun[2], c.light.air[0], c.light.air[1], c.light.air[2]};
    for (int i = 0; i < (int)std::size(first); i++) glf.ProgramUniform1f(program, i + 1, first[i]);
    for (int i = 0; i < (int)std::size(rest); i++) glf.ProgramUniform1f(program, i + 14, rest[i]);
    const GLuint textures[] = {depth, puffs, noise}, samplers[] = {nearest, nearest, smooth};
    for (GLuint i = 0; i < 3; i++) glf.BindTextureUnit(i + 1, textures[i]), glf.BindSampler(i + 1, samplers[i]);
    glf.Viewport(r.x, r.y, r.w, r.h);
    glf.UseProgram(program);
    glf.BindVertexArray(vao);
    glf.DrawArraysInstancedBaseInstance(GL_TRIANGLES, 0, 6 * c.count, 1, 0);
    glf.BindVertexArray(gVao);
    glf.Disable(GL_BLEND);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
