# student-score

软件工程实验五使用的 C 语言示例项目：读取内置的学生成绩数据，统计每人三门课的平均分与等级，并按平均分排序输出。

## 目录结构

```
student-score/
├── Makefile
├── README.md
└── src/
    ├── main.c       程序入口与输出格式
    ├── student.c    学生表的增删查
    ├── student.h
    ├── score.c      成绩统计与等级判定
    └── score.h
```

## 编译与运行

```sh
make
./student-score
```

需要 gcc 7 以上并支持 C11。
