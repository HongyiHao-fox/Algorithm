import sys

# TODO 1: 读入要找的单词，并转成小写
#   - 用 sys.stdin.readline() 读一行
#   - 单词里只有字母，可以放心用 strip() 去掉首尾空白
#   - 不区分大小写 → 统一转成小写（哪个字符串方法？）


# TODO 2: 读入文章，并转成小写
#   - 注意：不能用 strip()！文章开头的空格也算位置
#     例：文章是 "  to"，答案位置是 2，strip() 之后就变成 0 了
#   - 只去掉行尾的换行符：rstrip('\r\n')


# TODO 3: 统计单词作为"独立单词"出现了几次
#   - split() 不带参数：按任意多个空白切开，得到单词列表
#   - 列表的 .count(x) 可以数出有几个元素「完全等于」x
#   - 想一想：为什么这样 "ottoman" 就不会被当成 "to"？


# TODO 4: 一次都没出现 → 输出 -1


# TODO 5: 否则，找第一次出现的位置，输出「次数 位置」
#   先回答这几个问题，答案就出来了：
#   (a) 直接 文章.find(单词) 为什么不行？试试 "did the ottoman".find("to")
#   (b) 怎样保证找到的是一个完整的单词？（提示：单词前后应该是什么字符？）
#   (c) 第一个单词前面、最后一个单词后面没有空格，怎么办？
#   (d) 找到的下标需要 +1 或 -1 吗？在纸上画出下标验证一下


# 写完后在终端里自测（先 cd 到这个文件夹）：
#   printf 'To\nto be or not to be is a question\n' | python3 P1308.py                 → 2 0
#   printf 'to\nDid the Ottoman Empire lose its power at that time\n' | python3 P1308.py → -1
#   printf 'to\n  a to\n' | python3 P1308.py                                          → 1 4
#   printf 'to\nbe to\n' | python3 P1308.py                                           → 1 3
