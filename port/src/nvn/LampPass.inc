// The light at the front of the bike at night and in storms (port/BikeTune.h, launcher/Weather.cpp) over the picture of the world. Part of NvnGl.cpp, inside gl.
// Where its cone meets the land, the land gets back the light the time of day took from it; in between, the beam shows in the air.
void Lamp(GpuState& g, const LampCmd& c) {
    static const char* const kFragment = R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float depthA; layout(location = 11) uniform float depthB;
layout(location = 12) uniform float partX; layout(location = 13) uniform float partY;
layout(location = 14) uniform float ax; layout(location = 15) uniform float ay; layout(location = 16) uniform float az;  // the lamp, from her eye
layout(location = 17) uniform float wx; layout(location = 18) uniform float wy; layout(location = 19) uniform float wz;  // the way it shines
layout(location = 20) uniform float strength; layout(location = 21) uniform float dusty;
layout(location = 22) uniform float lightR; layout(location = 23) uniform float lightG; layout(location = 24) uniform float lightB;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Hash(vec2 p) { return fract(52.9829189 * fract(dot(p, vec2(0.06711056, 0.00583715)))); }
vec3 Place(vec2 at) {  // from her eye to what is seen there
    float d = textureLod(depths, at * vec2(partX, partY), 0).r;
    vec2 p = at * 2.0 - 1.0;
    return (vec3(rx, ry, rz) * p.x + vec3(ux, uy, uz) * p.y - vec3(bx, by, bz)) * depthB / (depthA + clamp((d - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0);
}
vec3 Nearer(vec3 a, vec3 b) { return dot(a, a) < dot(b, b) ? a : b; }  // of two neighbours the one on the same thing
float Cone(vec3 v) {  // flat and wide, as a headlight: how much of its light goes that way
    vec3 way = vec3(wx, wy, wz), side = normalize(vec3(-way.z, 0.0, way.x)), up = cross(side, way);
    float ahead = dot(v, way);
    if (ahead < 0.05) return 0.0;
    vec2 off = vec2(dot(v, side) / 0.52, dot(v, up) / 0.23) / ahead;
    float r = dot(off, off);
    return exp(-r * 1.5) * (1.0 - smoothstep(0.35, 1.7, r)) * smoothstep(0.3, 2.0, ahead);
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    float d = textureLod(depths, pos * vec2(partX, partY), 0).r;
    vec2 at = pos * 2.0 - 1.0;
    vec3 ray = vec3(rx, ry, rz) * at.x + vec3(ux, uy, uz) * at.y - vec3(bx, by, bz), lamp = vec3(ax, ay, az), c = pow(was.rgb, vec3(2.2));
    float far = length(ray);
    vec3 dir = ray / far;
    bool gun = d < 0.0469, sky = d > 0.999999;  // as in WeatherPass.inc
    float dist = gun ? 0.0 : sky ? 20000.0 : depthB / (depthA + clamp((d - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0) * far;
    if (!gun && !sky && dist < 260.0) {
        vec3 here = dir * dist, v = here - lamp;
        float cone = Cone(v), away = length(v);
        if (cone > 0.001) {
            vec2 texel = 1.0 / vec2(textureSize(before, 0));
            vec3 across = Nearer(Place(pos + vec2(texel.x, 0.0)) - here, here - Place(pos - vec2(texel.x, 0.0)));
            vec3 along = Nearer(Place(pos + vec2(0.0, texel.y)) - here, here - Place(pos - vec2(0.0, texel.y))), n = cross(across, along);
            n /= max(length(n), 1e-9);
            n *= dot(n, dir) > 0.0 ? -1.0 : 1.0;
            // the ground is lit at a low angle: rough sand throws much of it back. It ends softly behind the angle where none would come: n is that of a whole
            // triangle of the land, and those a little turned away were black among lit ones
            float faces = dot(n, -v / max(away, 0.01)), falls = pow(0.5 * (faces + sqrt(faces * faces + 0.02)), 0.35) * smoothstep(-0.6, -0.1, faces);
            vec3 day = 1.0 / max(vec3(lightR, lightG, lightB), vec3(0.07));
            c *= 1.0 + strength * cone * falls * 1.5 / (1.0 + away * away / 3600.0) * day * vec3(1.0, 0.88, 0.70);
        }
    }
    // the beam: a few places along the ray, close together around the one nearest to the lamp
    float seen = 0.0, nearest = clamp(dot(lamp, dir), 0.0, 60.0), start = Hash(gl_FragCoord.xy);
    for (int i = 0; i < 14; i++) {
        float r = (float(i) + start) / 14.0 * (nearest + 45.0), part = (nearest + 45.0) / 14.0;
        if (r > dist) break;
        vec3 v = dir * r - lamp;
        seen += Cone(v) * part / (3.0 + dot(v, v) * 0.045);
    }
    c += strength * vec3(1.0, 0.87, 0.68) * (1.0 - exp(-seen * (0.006 + 0.085 * dusty)));
    c = pow(max(c, vec3(0.0)), vec3(1.0 / 2.2)) + (Hash(gl_FragCoord.xy + 17.0) - 0.5) / 255.0;  // no bands
    color = vec4(clamp(c, 0.0, 1.0), was.a);
})";
    static GLuint program = 0, copy = 0;
    static bool failed = false;
    static GLenum format = 0;
    static int w = 0, h = 0;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || c.lamp.strength <= 0 || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    GlTexture* const t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    const SceneDepth::Seen* const world = WorldDepth(g);
    const GLuint depth = world ? world->id : 0;
    const float* const part = world ? world->part : nullptr;
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || t->format.compressed || !glr.CopyImageSubData || !(g.viewportsSet & 1) || !depth || !glf.IsTexture(depth)) {
        port::LogOnce("lamp", "gl: no picture for the light of the bike");
        return;
    }
    const float* const v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    if (!program && !(program = PassProgram(kFragment, "no light at the bike"))) return failed = true, (void)0;
    if (w != r.w || h != r.h || format != t->format.internal) {
        if (copy) glf.DeleteTextures(1, &copy);
        glf.CreateTextures(GL_TEXTURE_2D, 1, &copy);
        glf.TextureStorage2D(copy, 1, t->format.internal, r.w, r.h);
        format = t->format.internal, w = r.w, h = r.h;
    }
    glf.CopyImageSubData(t->id, GL_TEXTURE_2D, 0, r.x, r.y, 0, copy, GL_TEXTURE_2D, 0, 0, 0, 0, r.w, r.h, 1);
    InvalidateState();
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    glf.Disable(GL_FRAMEBUFFER_SRGB);
    glf.ProgramUniform1i(program, 0, 0);
    const auto& e = c.view;
    const auto& l = c.lamp;
    const float values[] = {e.right[0], e.right[1], e.right[2], e.up[0], e.up[1], e.up[2], e.back[0], e.back[1], e.back[2], e.depthA, e.depthB, part[0], part[1],
                            l.at[0] - e.eye[0], l.at[1] - e.eye[1], l.at[2] - e.eye[2], l.way[0], l.way[1], l.way[2], l.strength, l.dusty, l.light[0], l.light[1], l.light[2]};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    PassDraw(program, copy, r, depth);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
