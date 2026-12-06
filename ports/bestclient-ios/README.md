# BestClient iPad Test

The workflow builds the client from [BestClient at 81ca85f](https://github.com/BestProjectTeam/BestClient/tree/81ca85f2ba5fca4977d96ad91d15e5604b905269), applies `ios.patch`, and exports `BestClient-iPad-r2-unsigned.ipa`. It also builds and launches the app on an iPad simulator.

- Display name — **BestClient iPad Test**
- Bundle identifier — `org.ddnet.bestclient.ipadtest`
- Device target — arm64, iPadOS 15+
- Client Indicator uses BestClient's included badge resources and existing presence service. The iPad build enables the indicator above the local player. The game must also be configured to show your own name plate.
- Voice chat can be enabled in the client's settings and uses the iPadOS microphone permission prompt.
- Discord Rich Presence is disabled in the iPad build.
- The iPad build links the built-in Steam stub statically. The device packaging job verifies that the executable has no dependency on the desktop `libsteam_api.dylib`.
- The iPad Games menu includes the non-wagering minigames.
