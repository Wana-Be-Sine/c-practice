# c-practice

![chouchou](.image/chouchou.gif)

> 我的 C 语言练习记录 · My C language practice log

⭐一名信息安全专业学生，用这个仓库记录自己的 C 语言学习过程。
⭐An information security student, using this repository to document the journey of learning C.

## 目录结构

```text
code_c/
├── .vscode/                       VS Code 编译和调试配置
├── build/legacy-binaries/         整理前生成的旧 EXE
├── notes/                         记事板
├── Cyuandaima/
│   ├── 01_basics/                 入门、类型、输入输出
│   ├── 02_arithmetic/             算术、几何、单位换算
│   ├── 03_control/                if、switch、分支
│   ├── 04_loops/                  循环、数列、图形、素数
│   ├── 05_functions/              函数、递归、指针
│   ├── 06_arrays/                 数组、结构体、排序、字符串
│   └── 99_scratch/                临时实验代码
├── .gitignore
└── README.md
```

## 练习索引

### 01_basics

- `HelloWorld.c`
- `HelloWorld_V2.c`
- `huanhang.c`
- `shujvshuchu.c`
- `Youduiqi.c`
- `supermario.c`
- `Personal_imf.c`
- `ASCIItonum.c`
- `numtoASCII.c`
- `Num.c`
- `Booltest.c`
- `Leixing.c`
- `zhengxin.c`
- `Yichu.c`
- `xiangling.c`
- `suanshuzhuanhuan.c`

### 02_arithmetic

- `AplusB.c`
- `AxB.c`
- `AplusBxC.c`
- `AplusBzC.c`
- `AgeToDays.c`
- `FtoC.c`
- `AZB.c`
- `Chengzaili.c`
- `Jiadeathrate.c`
- `Pingjunfen.c`
- `zhengchu.c`
- `circle.c`
- `dianzu.c`
- `liangdianjvli.c`

### 03_control

- `Panduan.c`
- `jinjinyuehui.c`
- `sanxuanyi.c`
- `ifsuggest.c`
- `monthdays.c`

### 04_loops

- `FuhaoJinzita.c`
- `fuhaojinzitashu.c`
- `FuhaoLingXin.c`
- `Shuixianhua.c`
- `qiuhepingjun.c`
- `leijia.c`
- `fentangguo.c`
- `chaif.c`
- `Buychicken.c`
- `daozhuan.c`
- `daxiaoxie.c`
- `kuaileshui.c`
- `NNcount.c`
- `oushubianli.c`
- `zhishu.c`
- `twoM.c`
- `twoMV2.c`
- `halfball.c`
- `houzichitao.c`

### 05_functions

- `dingyihanshu.c`
- `dingyiV2.c`
- `Feibonaqi.c`
- `geweihe.c`
- `RAO.c`

### 06_arrays

- `maopao.c`
- `linghuoshengri.c`
- `linghuoshengri_stru.c`
- `NNgrade.c`
- `TriangleS.c`
- `Wenjv.c`
- `words.c`
- `yuyou.c`
- `yyytoschool.c`

### 99_scratch

- `empty.c`：指针实验代码，已被 `.gitignore` 忽略

## 编译与运行

在 VS Code 中打开任意 `.c` 文件，然后：

- `Ctrl + Shift + B`：编译当前文件
- `F5`：编译并启动 GDB 调试

输出文件会生成在当前源文件所在目录，例如：

```text
Cyuandaima\01_basics\HelloWorld.exe
```

也可以在 PowerShell 中手动编译：

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic `
  Cyuandaima\01_basics\HelloWorld.c `
  -o Cyuandaima\01_basics\HelloWorld.exe
```

## 学习计划

- 函数与模块化
- 字符串与字符数组
- 指针与动态内存
- `struct`、`union` 和枚举
- 文件读写
- 多文件项目的编译与链接
- 使用 GDB 和 AddressSanitizer 检查内存错误

## 反馈
- 谁会反馈啊？
- 在仓库中提交 Issue
- 邮箱：1708321991@qq.com

---

⭐持续记录学习过程，重点是理解概念、验证实验和保留踩坑记录。
此文档使用AI辅助编写，AI真是太好用了!!