- charには順序がある
- for文簡略化
``` c++
for (auto& it : map) //下と同じ
for (auto it = map.begin(); it != map.end(); it++)
```