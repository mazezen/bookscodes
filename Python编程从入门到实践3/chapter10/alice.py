from pathlib import Path

# file not found
path = Path("alice.txt")
try:
    contents = path.read_text(encoding="utf-8").rstrip()
except:
    print("File not found")
else:
    # 计算文件大致包含多少个单词
    words = contents.split()
    num_words = len(words)
    print(f"The file {path} has about {num_words} words.")
