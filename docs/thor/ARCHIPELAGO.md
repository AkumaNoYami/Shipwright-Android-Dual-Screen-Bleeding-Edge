# Archipelago on the AYN Thor

This fork includes the **Archipelago SoH 1.4.2** client from
[`jeromkiller/Shipwright_archipellago`](https://github.com/jeromkiller/Shipwright_archipellago)
(tag `Client_1.4.2`) on top of the dual-screen Thor port.

## Where to find it

- In game: **Network → Archipelago**. The settings, console and hint windows can be popped out.
- On the file select screen: **Start Archipelago** / **Connect and Start Archipelago**. Archipelago save files are marked `AP`.

The Network menu is explicitly enabled for the Android build; without the small
Android fix in `SohMenuNetwork.cpp` the whole menu would be hidden.

## Connecting

Both `ws://` and `wss://` are compiled in.

- Android gets OpenSSL through the 16 KiB page-aligned prefab package
  `io.github.ronickg:openssl:3.6.2-3` declared in `Android/app/build.gradle`.
  The old `com.android.ndk.thirdparty:openssl:1.1.1q-beta-1` package had 4 KiB
  `PT_LOAD` alignment and failed the APK verification / Google Play 16 KB check.
- A CA bundle is shipped at `Android/app/src/main/assets/networking/cacert.pem`
  and copied to `SOH/networking/cacert.pem` on first launch.
- For `wss://archipelago.gg` the bundled bundle is enough. For a private or
  self-signed server, replace `SOH/networking/cacert.pem` with your CA file.
  A missing/invalid CA file only affects secure connections; the app still starts.

Use an APWorld that matches the client: **`oot_soh.apworld` from the
`Soh_1.4.2` release** of
[`HarbourMasters/Archipelago-SoH`](https://github.com/HarbourMasters/Archipelago-SoH/releases/tag/Soh_1.4.2).
A newer or older APWorld can connect but may disagree about items or checks.

## Known limitations

- The **bottom-screen tracker uses the normal SoH rando logic**. It is useful as
  a rough guide, but its "available checks" can differ from an AP seed.
- Some 1.4.2 options are only approximated on this newer SoH base:
  - "Complete Mask Quest" is mapped to starting with every mask;
  - "LACS vanilla" is modelled as the 2-medallion condition;
  - "Skip Child Zelda" starts with Zelda's Letter and Lullaby;
  - "Skip Scarecrow's Song" starts with the song.
- Android **arm64 only**, tested on the AYN Thor. Touch layout of the AP windows
  is inherited from the desktop UI.
- This is an unofficial port. Please do not report AP issues to the Harbour
  Masters or Darkaxt; use this fork's issue tracker.

## Build status

The Android workflow `.github/workflows/android.yml` built the AP client
successfully at `f3c892fc7` (`test-and-build` green). The signing/release
workflow is unchanged: a commit message containing `[release]` is needed to
create or update the draft release.

See [BUILDING.md](../BUILDING.md) for the general build instructions.
