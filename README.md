# GD Ultra Optimization — v0.1.0 prototype

Target: Geometry Dash 2.2091 / Geode v6.0.0 / Android ARM64.

## What this package currently does
- Provides the mod manifest and Geode settings page.
- Adds four saved toggles: reduce particles, reduce visual effects, reduce shake, and show FPS.
- Logs the selected values when the mod loads.
- Includes a GitHub Actions workflow that attempts an Android ARM64 build and uploads the `.geode` output as an artifact.

## Important
This is a **starter prototype, not a finished optimizer**. The toggles currently create settings only; they do not yet change particle rendering, effects, screen shake, or FPS display. Do not advertise it as improving FPS until those runtime features have been implemented and tested in-game.

## Build from a phone using GitHub
1. Create a new empty repository on your GitHub account.
2. Upload the contents of this folder (including the hidden `.github` folder).
3. Open the repository's **Actions** tab.
4. Run **Build Android Geode mod** (or wait for the push build).
5. If the workflow succeeds, open that run and download the artifact named `GD-Ultra-Optimization-Android64`.
6. Extract the artifact and install the `.geode` file through Geode's install-from-file option.

Never share your GitHub password, recovery codes, or access tokens.

## References
- Geode v6.0.0 release: https://github.com/geode-sdk/geode/releases
- Geode mod creation/build docs: https://docs.geode-sdk.org/getting-started/create-mod
- Geode settings docs: https://docs.geode-sdk.org/mods/settings
- Android build action: https://github.com/geode-sdk/build-geode-mod
