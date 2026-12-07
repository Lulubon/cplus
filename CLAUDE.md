# CLAUDE.md

Context for continuing the Insomniac Games resume and interview-prep work. This repo (`cplus`) is Lu's C++ practice space (`hello.cpp` etc.), not the resume itself.

## Goal

Lu Ocampo is applying for a gameplay programmer role at Insomniac Games (May 2027 graduation, internship window May to September; confirm which year). Two jobs:
1. Keep the resume honest and matched to what the code shows.
2. Get Lu ready to explain their code and pass a C++ screen.

Lu said they will apply everywhere regardless. Be encouraging but do not let claims outrun the evidence.

## Files

- Resume (Word): `D:\Documents\Lu_Ocampo_Resume_Insomniac_v2.docx` is current (corrected shield bullet, no server-cooldown claim). The older `Lu_Ocampo_Resume_Insomniac.docx` still has the wrong claim; Lu should delete it. Built by `make_resume.js` in the session scratchpad (docx-js, installed in the scratchpad's `node_modules`). Not rendered/checked for one-page fit, because no LibreOffice or Python here. Ask Lu if it fits one page.
- Resume (Claude Docs copy): https://claude.ai/artifact/FJgYgop8utTd7iJog2oNRq. Lu could not open it, so the .docx is the source of truth.
- Do not put the resume's phone number or email into other files or services. Treat personal contact details as sensitive.

## Portfolio (Wix site)

Lu's Wix home page has: name "Lu Ocampo", role "technical game developer", tagline "Game programming, multiplayer systems, shaders, and VFX in Unreal and Unity." (advised dropping "Unreal": the evidence is Unity), two buttons (View work, Resume), then a gallery where each tile opens its own page.

Plan: curate one tile page at a time, with Lu approving each. Launch tiles, in order: (1) Shield Barrier, (2) Server-Side Hit Detection, (3) Combat Feedback (proposed 2026-11-01, Lu to confirm), (4) Latido. Later: Manchester Environment, Team Outlines/Movement, MiniSailors (label as AI-assisted).

What each tile is about (decided 2026-11-01, keep them separate; the training range is the shared demo medium, not a tile):
- **Shield Barrier** = the shield as a technical-art + ability feature: Shader Graph UV ripple fed by `RaycastHit.textureCoord`, VFX Graph version, sparks, fade warning, server-spawned ability, ownership `NetworkVariable`s. The "raycast shader" belongs here.
- **Server-Side Hit Detection** = netcode and rules, not polish: `ShootServerRPC` -> `HitScanShot`, distance-sorted `RaycastAll`, own-root skip, `OwnerRoot` for standalone shields, ally pass-through via team IDs, server-only damage. Improve line: client sends its own ray origin. Quote `Gun.cs` without the `TrainingDummy` branches.
- **Combat Feedback** (new) = what the player perceives after a hit: targeted per-client SFX (hurt for the victim, hitmarker for the shooter, kill sound on the final blow, via `ClientRpcParams.TargetClientIds`), team-colored outlines relative to the viewer, death effect (organs + blood). Bug story: the blood particle was a child of the character, which despawned the same frame, so it never rendered; fixed by playing a detached copy.

Page template: title, tags plus role line ("Team of 5. I built X."), problem, clip, "What I built" (4 short bullets), bug/lesson, 10-line code excerpt, "What I'd improve", footer. Lu's rule: no block longer than about 4 lines, plain human wording. Credit tutorials in one line (the base shield shader came from an online tutorial; Lu added the hit ripples and the VFX Graph version).

Status:
- Shield Barrier: copy drafted in `D:\Documents\Portfolio_ShieldBarrier_page_v2.md`. Awaiting Lu's approval, the two-player clip, and confirmation of the bug symptom they saw. Do not publish a repo link until Lu confirms the repo is public and Brian is fine with it.
- Next: Server-Side Hit Detection page (Gun.cs `HitScanShot`, with the sorted RaycastAll, root skip, ally pass-through, and the "client sends its own ray origin" weakness as the improve line). Then Combat Feedback, if Lu confirms it as its own tile.
- Tile order, unresolved (2026-11-01): Lu asked for "the next 2 tiles" and was told Server-Side Hit Detection, then Latido. That overlooked the proposed Combat Feedback tile above. Ask Lu to choose: Combat Feedback as tile 3 (reuses the training-range clips, no new questions) or Latido as tile 3 (needs two answers first: what Lu added beyond the public tutorial's lane/note structure, and whether Latido was solo or a team; also the "Latido Studios" question under Open questions).
- Code on the pages (decided 2026-11-01): show a short excerpt (about 10 lines, `OwnerRoot` for Shield Barrier), as real text in a Wix code block if possible (a legible screenshot is acceptable). No GitHub link is required for a snippet. Optional: a Gist holding only those lines. Do not link the full repo until Lu has checked it. Lu says the repo is their own copy of Brian's; not verified, and a copy still carries Brian's code and commit history, so link specific files on Lu's branch, never the repo root. Put the real flaws under "What I'd improve" (client-side cooldown, client-supplied ray origin). If any part was AI- or tutorial-assisted, say so in one line. Lu's advice from Jeff Parrot (Blizzard): don't give anyone a reason not to hire you; read that as curating what to show, not as showing no code.
- Shield Barrier page copy v3 (2026-11-01, supersedes the v2 file; the file has NOT been updated, so save it if Lu asks). Labels: title and tags with role line ("Team of 5. I built the shield: model, shader and VFX, and netcode." The model is unverified from git, so confirm with Lu); **The Challenge** (Jeff's rename of "Problem"); clip; **What I Built** (4 bullets: server runs it, ownership synced, ally/enemy per viewer, hit feedback); **A Bug That Taught Me Something** (owner/team server-only, fixed with NetworkVariables and a lookup by ID); **Code: Finding the Owner** (snippet plus caption only, no repeated prose); **What I Learned** (cooldown runs only on the owner's client, move it to the server) with an "If I revisit it" list (shield health bar, cracks that worsen with damage, SFX per damage state). Jeff's other rename: "What I'd improve" becomes "What I Learned". Avoid "fades on cooldown": the fade follows remaining health or time. Lu's earlier draft repeated the "What I Built" paragraph under CODE; keep the code section to snippet and caption.
- Playable builds (2026-11-02/03): some applications want playable builds. Plan: itch.io (free, restricted or password-protected page, optional WebGL) for the single-player training-range demo of PvC, for Latido and for MiniSailors when finished. PvC itself is planned for Steam via Facepunch.Steamworks. Caveats: PvC is a team project, so get Brian and the team to agree and say "my parts: X"; Latido's music may be copyrighted (takedown risk); MiniSailors is a class project (check course rules, label AI-assisted); label the training range a staged demo; most training-range code is Claude-written (see the authorship rule), so do not present it as Lu's.
- Giving testers access (decided 2026-11-03): on Steam, hand out a Steam key or a SteamPipe beta-branch password (or a Playtest invite), not an account login. Whoever owns the Steamworks account and App ID controls keys and branches, and Lu may not be that person: ask who it is. Facepunch.Steamworks uses test App ID 480 until the team has its own, which recruiters cannot use. Give keys or passwords in the application's notes or cover-letter field or in a reply to a recruiter, never on the resume or public site; one key per recruiter, with a list of who got which. On itch.io use a password-protected page and the same notes field. Never ask for or repeat real passwords or keys in chat. The Steam menu names are from memory; check Valve's current docs.
- Code protection and copying (decided 2026-11-02): publish anyway. Copyright is automatic; add "© Lu Ocampo, all rights reserved" to pages and builds; git history and upload dates are proof of authorship. Unity builds can be decompiled (IL2CPP is harder than Mono), and hiding code is not worth it for a portfolio. Being copied is a small risk compared with not being seen.
- Offered, not yet done: interview questions for the `OwnerRoot` snippet; itch.io page text and application-notes text for the playable builds.
- Lu can edit the site after applying. Applications may be viewed at any time, so keep the live pages honest and never publish placeholder claims.

### Renders and training-range demo (added 2026-10-31)

Lu is making Unity renders and a training-range clip (Basil idle, later a shooting dummy, like the Overwatch training area) to use as page media, mainly for the Shield Barrier and Server-Side Hit Detection tiles.

- An earlier session note suggested one combined "Paws V Claws" tile and a long project page. That conflicts with the one-feature-per-tile plan above; follow the tile plan. If a project-level page is wanted, make it a short overview that links to the feature tiles.
- That note also said the umbrella ability has a server-side cooldown. It does not (see Verified authorship). Say "server-spawned shield with a duration timer" and put the client-side cooldown under "What I'd improve".
- Label the training-range clip as a staged demo, not a live match.
- Plan for the scene (PawsVClawsUnity, branch `AssetUploading`, no networking): do NOT reuse `Prefabs/Player/Basil.prefab`. It is a variant of the networked `PlayerBase`, and stripping Netcode from it is what broke the last commit (`1444a79`). Build `Basil_Dummy` from the Basil model + Animator (idle clip) + `SinglePlayerPlayerHealth` + `DebugRespawnObject`, with `OnDeath` wired to `DebugRespawnObject.ResetObject` and `SinglePlayerPlayerHealth.Reset`. No `NetworkManager` in the scene.
- Existing non-networked scripts are in `Assets/Scripts/SinglePlayerCode/`. `SinglePlayerGun` reads mouse input and `Camera.main`, so it cannot drive a bot.
- Lu's real working copy is `D:\Documents\ELGITTYPVC\PawsVClawsUnity` (branch AssetUploading, uncommitted work, scene `TRAINING_AREA`, which does contain a NetworkManager). `D:\Documents\GitHub\PawsVClawsUnity` is a different checkout on `main`; do not edit it for this. Lu's prefab is `Assets/Prefabs/Player/Basil Test Dummy.prefab`, a variant of `PlayerBase` with the NetworkObject, umbrella ability, PlayerItemScript and three other behaviours disabled; Gun, PlayerClient, Health, Melee and NetworkAnimator are still enabled.
- Written 2026-10-31, uncompiled and untested (no Unity here), in `Assets/Scripts/Debug/`: `TrainingDummy.cs` (health, respawn after `respawnDelay`, `respawnOnAnyHit` option, applies the enemy outline from PlayerClient's own fields) and `TrainingDummyShooter.cs` (timer-fire straight ahead, borrows the prefab's Gun fields for GunData/muzzle/tracer/flash, local copy of the visuals, distance-sorted RaycastAll). Also a small edit to Lu's `Gun.cs` `HitScanShot`: a `TrainingDummy` branch before the `Health` branch, so the real gun can hit the dummy. Tell Lu this touches the hit-detection file that the Server-Side Hit Detection page quotes; the excerpt should skip that branch.
- Finding from Lu's testing: unspawned NetworkBehaviours on the dummy report `IsOwner == true` while a NetworkManager exists, so the dummy's `Melee` swung on the real player's clicks and `Health` could have claimed `MainPlayerHealth`. `TrainingDummy.Awake` now disables every NetworkBehaviour and `HealthUI` on the dummy and drives the overhead Slider itself. Shooter default `fireInterval` is 1.5 s (the serialized inspector value wins over the default).
- Dummy damage to networked targets only happens when a host is running (`NetworkManager.Singleton.IsServer`); otherwise the shot shows but deals no damage.
- Written 2026-11-01, uncompiled and untested: "enemy shield dummy" = the shooting dummy plus the REAL shield (`ShieldBarrier_V2`, which uses the VFX Graph) in front. Lu's idea: let the dummy's `BasilUmbrellaAbility` data drive it. An earlier mesh-only copy (`TrainingDummyShield.cs`) was deleted because it missed the VFX Graph. Now: `Debug/TrainingDummyShieldSpawner.cs` reads `shieldPrefab`/`shieldSocket` off the (disabled) ability, spawns the shield server-side (needs a host), re-raises it every `refreshInterval` (20 s, because the VFX shield lasts 30 s and its collider turns off earlier), and hands over with an overlap. `Lower()`/`Raise()` are for `TrainingDummy.OnDeath`/`OnRespawn`. Small additive edits to `ShieldHealth.cs`: `InitializeStandalone(ownerRoot, socket)` (no NetworkObjectId needed; `OwnerRoot` returns the dummy's root), and a `onBroken` callback in `Damage` instead of `BreakBarrier`: the shield despawns on 0 health and the spawner raises the next one after `respawnDelay`. `TrainingDummyShooter` now skips shields whose `OwnerRoot` is its own root. The earlier `Gun.cs` shield branch was reverted. Tell Lu `ShieldHealth.cs` is now touched by training-range code.
- Teams for the dummies (2026-11-01, uncompiled): `TrainingDummy.teamID` (default 1 = enemy; the player is put on 0 by `TrainingRangeTeams`, one per scene, because nothing in the project assigns `NetworkPlayer.TeamID` and -1 is never an ally). Outline is blue/red relative to the viewer via `TeamOutlineUtil.IsAlly`, like `PlayerClient`. `TrainingDummyShooter` lets shots pass through same-team shields, players and dummies, and damages other-team dummies. Shield spawner passes the dummy's team into `InitializeStandalone`. Known gap: `PlayerClient.TeamID` reads `PlayerObj`, which is only set on the server, so teams read as -1 on remote clients. Also fixed the shield-root shake bug (see `ShieldHealth` shake guard); shake is off until the mesh moves to a child. Spectator idea, not built: a viewer team sentinel that switches to fixed team colors (0 blue, 1 red).
- Lu's testing results (2026-11-01): shield dummy spawns the real shield; stuck-shield / overlap issue led to the sequential spawner (one shield at a time, `shieldLifetime` 20 s, `respawnDelay` 2 s, shield despawns at 0 HP; console logs "raised/removed shield <id>" to diagnose leaks). Teams work: ally dummy is blue, its shots pass through the player and the player's shield, enemy dummy shots pass through the enemy shield dummy's shield. Lu's shots then passed through the ally dummy: `Gun.HitScanShot` TrainingDummy branch skips `IsAlly(dummy.TeamID, shooterTeamID)` (real teammates still take friendly fire; no friendly-fire rule exists yet).
- Shield bug found in Lu's real multiplayer test (existed before the dummies): after the first hit, the shield briefly teleported back to where it was first shot, then rubber-banded. Cause: `ShieldHealth` shake wrote `shieldRenderer.transform.localPosition`, but the renderer is on the shield ROOT (world position owned by the server + NetworkTransform), and `shakeRoutine` was never reset to null so every later hit restored the first hit's position. Fix: shake only if the renderer is on a child; reset `shakeRoutine`. Shake is off until the mesh moves to a child. Lu confirmed the fix works. Good "bug I found and fixed" for the Shield Barrier page.
- Death effects (2026-11-01, uncompiled): `DeathCharacter` (a child of `PlayerBase`) is triggered by `Health.OnDeath` (`PlayerModel` off, `SinglePlayerDeathEffect.Die`, death screen, `DespawnNetOBJScript.DespawnSelf`). Dummies never got it because `TrainingDummy` disables `Health`, so `TrainingDummy` now calls `Die()` itself. On players the blood particle died with the despawned character, so `SinglePlayerDeathEffect.Die` now plays a detached copy (`bloodLifetime`, default 5 s). Organs were already scene-root objects.
- Combat SFX (2026-11-01, uncompiled): `Health` has `hurtSound`, `hitmarkerSound`, `killSound` next to `deathSound`. `Health.Damage` calls `SendDamageFeedback`: non-lethal hit -> hurt to the victim's client and hitmarker to the shooter's client; lethal -> kill sound to the shooter, victim gets the death sound. Shooter found via `NetworkPlayer.UserObjectDict[source]`, sent with `ClientRpcParams.TargetClientIds`. `Health.Play2D` plays at `Camera.main`. `TrainingDummy.Damage(amount, byLocalPlayer)` reads the same slots off its own disabled `Health`, plays `deathSound` on death; `Gun` passes `true`. Dummy-on-dummy hits are silent; a client shooting a dummy gets no sound (dummies are host-only).
- Melee (2026-11-01, Lu confirmed it works): `Melee.cs` is Brian's file, edited by Claude. Why it barely hit: `PlayerBase` has two `Melee` components (`MeleeWeaponHolderGroup` with a zero-size box, `depBat` with offset (0,0,1) size (2,2,1)), both `Damage: 2`, and `Attack` had no `TrainingDummy` branch. Changes: optional `hitBox` BoxCollider (a child in front of the player, used only as a measuring template for `Physics.OverlapBox`, not trigger events), `GetHitBox`, a red `OnDrawGizmosSelected` wire box, one hit per target root per swing, a `TrainingDummy` branch, and `Damage` default 40 (the old 2-of-10 ratio at 200 HP). The portfolio must not claim `Melee`.
- Max health keeps resetting (2026-11-01): `PlayerBase.prefab` serializes `maxHealth` (a NetworkVariable) as 3, and that saved value overrides the code default of 200; HEAD has 3 too, despite commit `4882e13`'s message. `curHealth` is not the cause (server `Health.Start` calls `Reset()`). Fix, uncompiled: `Health.startingMaxHealth` (plain int, 200) is written to `maxHealth` on the server in `Start`. If a player still spawns with 3 HP, check what the prefab's Health component shows.
- Unchecked: whether the prefab's root collider and `umbrellaCollider` child let shots reach the dummy; whether the Rigidbody on the dummy needs kinematic/freeze rotation; whether the `DeathCharacter` child survived in each dummy variant; none of the 2026-11-01 code has been compiled.

### AI-written code in the training range: authorship rule

All of the following was written by Claude at Lu's direction, not by Lu: `TrainingDummy`, `TrainingDummyShooter`, `TrainingDummyShieldSpawner`, `TrainingRangeTeams`, the `InitializeStandalone`/`onBroken` additions to `ShieldHealth`, the `SinglePlayerDeathEffect` blood-copy change, the `Health` feedback SFX (`SendDamageFeedback`, `PlayFeedbackClientRpc`, `Play2D`), `Health.startingMaxHealth`, and the `Melee` hit box changes. The design calls and testing are Lu's, but the resume and portfolio must not present this code as Lu-written unless Lu has read it, can explain it, and ideally rewrites it. `Health.cs` itself was originally Avvyxx/adrianwylo's. Lu's verified work stays the list under Verified authorship.

## Repos reviewed (all under `D:\Documents\GitHub\` unless noted)

| Repo | What it is | Lu's role |
|---|---|---|
| `PawsVClawsUnity` | Unity 6 hero shooter, Netcode for GameObjects. Remote: BrianTheDevGuy/PawsVClawsUnity | Lu's real work is on branch `origin/AssetUploading` (76 commits to Oct 2026), not `main` |
| `Latido` | Unity rhythm game, MIDI-driven (DryWetMidi). Only 2 commits (both "initial") | Lu says they wrote all of it. Lane/SongManager/Note structure resembles a public tutorial, so Lu should say what is theirs |
| `D:\Documents\Unreal Projects\MiniSailors` | UE5 C++ class project: `ExplosiveBarrel`, `TrunkBridge` (about 750 lines) | Lu says it is mostly vibe-coded (AI-assisted) |
| `cplus` | Lu's C++ practice | Lu's own |

## Verified authorship (git blame, `origin/AssetUploading`)

Lu wrote:
- `Gun.cs` hit detection: distance-sorted `Physics.RaycastAll` from the camera, skips shooter's own colliders (`hit.transform.root`), lets shots pass through allied shields (72 of 80 lines in that block). Also `ShootServerRPC` / `PlayShootVisualsClientRpc`, muzzle flash, ammo/ability.
- `BulletTracer.cs` (LineRenderer extended at a set speed, then width fade; NOT an animation curve).
- `ShieldHealth.cs` (531 lines), `EnergyShield.cs`, `BasilUmbrellaAbility.cs` (server-spawned shield ability, duration timer, despawn). NOTE: the cooldown is tracked only on the owner's client; `ActivateBarrierServerRpc` checks only `barrierActive`, so the server does NOT enforce cooldown. Do not claim server-enforced cooldown (a resume bullet and an earlier prep note wrongly did; both fixed), `TeamOutlineUtil.cs`.
- Ownership replication via `NetworkVariable<ulong> ownerNetworkObjectId` and `NetworkVariable<int> ownerTeamID`, with `OwnerRoot` resolved through `SpawnManager.SpawnedObjects`. The commit/comment history shows a fix for server-only fields leaving clients at defaults.
- Shader Graph shield (UV hit ripples from `RaycastHit.textureCoord`), VFX Graph version, sparks, and the Manchester environment/asset pipeline.

Brian (BrianTheDevGuy / Cookie / Brian Ayala) wrote: player movement netcode, `NetworkPlayer`, `SpawningManager`, `PlayerClient` (half), `Melee`, camera, nametags. Avvyxx and adrianwylo wrote the original `Health`, gun scaffold, and `GunData`. Do NOT let the resume claim these.

## Resume decisions made

- Headline: "Gameplay Programmer | Networked Multiplayer Systems | Unity, C#". C++ was removed from the headline and is listed as "C++ (Unreal Engine, learning)".
- Summary says "A.S. in Computer Science and Mathematics", not "CS-trained".
- Dropped "respawn race conditions": no code or commit supports it.
- Fixed tracer wording (width fade, not animation curve).
- Added shield/ownership bullets (strongest original work), Latido as a rhythm-game project, MiniSailors marked "Built with AI assistance", and kept the OpenCV gesture project.

## Open questions for Lu

1. "Latido Studios" vs the Latido repo: the resume says a studio built a hero shooter, but the Latido repo is a rhythm game. Name the shooter's real title in the bullet.
2. Was there a real respawn race-condition fix? If yes, which commit/files? Then restore the bullet.
3. Unverified claims Lu owns: 30+ person team, Game Director title, 2026 IEEE GameSIG finalist.
4. Keep or cut the MiniSailors line? If cut, keep C++ marked "learning".
5. Does the .docx fit one page? Portfolio link still `[add link]`.
6. Work authorization (Insomniac does not sponsor visas) and which year the internship is for.

## Interview prep plan (priority order)

1. Explain without notes: `ShootServerRPC` -> `HitScanShot` (why sorted, why root skipped, why `OwnerRoot` replaced it for shields) and `ShieldHealth.Initialize` plus the ownership `NetworkVariable`s. Know the server-vs-client authority story and the weakness that the client sends its own ray origin.
2. Write these five in C++ from memory (practice in this repo): hit-window judge, cooldown timer, ease-in fall (`Alpha * Alpha`, clamped), damage falloff (`Lerp(Max, Min, Pow(T, falloff))`), server-validated fire function.
3. C++ fundamentals: pointers vs references, `unique_ptr`/`shared_ptr`, `std::vector`, RAII.
4. Read MiniSailors once and learn the Unreal concepts it uses: UCLASS/UPROPERTY/UFUNCTION, `CreateDefaultSubobject`, BeginPlay vs Tick (tick off until needed), `FTimerHandle`, enum state machine, `TakeDamage`, overlap queries, `TObjectPtr`/`TWeakObjectPtr`.
5. Know Lu's own code's flaws (good "what would you improve" answers): shield cooldown is client-side only (move it to the server); Latido `CharAbility` hardcodes `WaitForSeconds(10f)`/`5f` despite a public `coolDownTime`; `Lane` assumes the note list and timestamp list stay in lockstep; `Gun` trusts a client-supplied ray origin.

Offered but not yet made: a one-page prep sheet of likely interview questions from `Gun.cs` and `ShieldHealth.cs`.

## Working notes

- Lesson: I told Lu the shield cooldown was server-enforced. It is not (owner's client only). Re-read the code before stating who enforces what, and tell Lu plainly when an earlier claim was wrong.
- Lesson from this session: my first greps wrongly reported no `RaycastAll`; verify with `git grep` on the right branch before saying code is missing. Always check `origin/AssetUploading`, not `main`, for PawsVClaws.
- Lu's git identity: "Lu Ocampo". In the repos, the same person as Brian appears under several names.
- Do not commit anything to these repos unless Lu asks. `cplus` currently has untracked build artifacts (`hello.exe`, `.obj`, `.pdb`, `.ilk`) and a `.code-workspace` file.
