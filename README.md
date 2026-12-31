# Smart Lock（个人学习项目）

用 C++ 手写的智能门锁原型，目前正在制作命令行版本，用于练习多文件工程、模块化编程和 Git 版本管理，后续会扩展到 ESP32 硬件版。

## 命令行版功能

- 从 `pwd.txt` 读取密码
- 键盘输入密码，最多尝试 5 次
- 密码正确输出 `Passed` 并返回 0
- 输入错误输出 `Wrong`，5 次均错误则输出 `Locked` 并返回 1

## 目录结构

```text
smart-lock/
├─ README.md
├─ .gitignore
└─ console-version/
   ├─ 项目1.dev          # Dev-C++ 工程文件
   ├─ main.cpp           # 程序入口
   ├─ read_pwd.h / .cpp  # 从文件读取密码
   ├─ get_pwd.h / .cpp   # 从键盘读取输入
   └─ pwd.txt            # 示例密码，默认 123456
```

## 编译运行

环境：Windows + Dev-C++ 6.3（TDM-GCC 9.2.0）

1. 用 Dev-C++ 打开 `console-version/项目1.dev`
2. 选择“全部重新编译”并运行
3. 输入示例密码 `123456` 测试

## 后续计划

- [ ] ESP32 点亮 OLED，显示门锁状态
- [ ] 4×4 矩阵键盘输入密码
- [ ] SG90 舵机模拟开锁
- [ ] RC522 刷卡解锁
- [ ] Preferences 保存和修改密码

> 仅用于学习，不构成真实门锁的安全实现。