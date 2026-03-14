*This project has been created as part of the 42 curriculum by rabi-aka, ankim.*

**Description**

*Goal*

This project's aim is to create a 3D environment in which a player, incarnated by a POV, can move and rotate.

*Overview*

To do so, the use of the MLX is mandatory. The map must be surrounded by walls, and only one player spawning in one of the cardinal directions can exist.

First we parsed the file used to create the environment. For the info part:
- a valid color for the floor and the ceiling (2)
- a valid path for each texture of wall (4)
- no other information is allowed (but empty lines are valid)

For the map part:
- it must be enclosed by walls
- it must contain only one player with a spawning direction (E, W, S or N)

To complete the project we used the concept of raycasting to calculate and project rays that start from the player position and orientation with the DDA (Digital Differential Analyzer) algorithm to find the walls to hit. With the wall distance we can determine the height and portion of the walls, then render a 3D effect and apply the correct texture.

**Instructions**

1. Compile: `make`
2. Run: `./cub3D <path_to_map.cub>`
3. Example: `./cub3D maps/correct/main.cub`
4. Move using `W` `A` `S` `D` to go forward, backward and sideways
5. Rotate the camera using the left and right arrow keys
6. Press `ESC` or click the red cross to exit

**Resources**

*Articles*

- https://lodev.org/cgtutor/raycasting.html
- https://www.geeksforgeeks.org/computer-graphics/dda-line-generation-algorithm-computer-graphics/
- https://timallanwheeler.com/blog/2023/04/01/wolfenstein-3d-raycasting-in-c/
- https://www.developpez.net/forums/d1173091/c-cpp/c/raycasting-c-perdu/

*Videos*

- https://www.youtube.com/watch?v=fSjc8vLMg8c&list=PLGU1kcPKHMKg_gYNZ0668-6hW27JBECoU

*AI Usage*

AI was used to assist with the following parts of the project:
- Clarifying and explaining variables and concepts found in raycasting articles
- Understanding the DDA algorithm and its application to wall detection
- Debugging parsing logic for the .cub file format
- Reviewing code structure and organization of source files
