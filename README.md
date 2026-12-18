# Requirements
- Unreal Engine 5.8.x
- Dotnet 10 (included with Unreal Engine)
- Visual Studio Community 2026 with workflow "Projecting games with C++ language"
- JetBrains Rider (2026.2.3.1)

# Investigation tasks
## Tutorial 1
> What changes if you disable the usage of pawn control rotation on camera and spring arm components? Are there any use cases where this will be necessary?



> What happens in game when you don’t negate the Y axis of mouse input? Are there any applications for that?

It causes the camera to rotate up when you move mouse down. It might be useful in plane simulation games as it resembles joystick move (moving it closer to the body causes the plane to tilt upward)
