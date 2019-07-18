- charには順序がある
- for文簡略化
``` c++
for (auto& it : map) //下と同じ
for (auto it = map.begin(); it != map.end(); it++)
```
- classの中にarray宣言しすぎると
```
==79077==ERROR: UndefinedBehaviorSanitizer: stack-overflow on address 0x7ffeea7ac4c8 (pc 0x000104c51067 bp 0x7ffeeafaf770 sp 0x7ffeea7ac0c0 T26485432)
```