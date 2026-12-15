from zipfile import ZipFile, BadZipFile
import os
from tqdm import tqdm
import optparse
import zlib


class CrackingPasswordForZipFile:
    """
    破解 zip 压缩文件密码

    Usage:
        hacking_zip_password.py -z <zipfile> -d <dictonary>
        python3 hacking_zip_password.py -z data.zip -l 6

    Options:
        -h, --help  show this help message and exit
        -z ZNAME    specify zip file
        -l LENGTH   sepcify password length
    """

    def __init__(self) -> None:
        self.words = (
            "0123456789"
            "abcdefghijklmnopqrstuvwxyz"
            "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
            "!@#$%^&*()-_=+[]{}|;:'\",.<>/?\\`~ "
        )

    def cracking(self, filepath, password_length):
        """
        暴力破解

        :param filepath: 压缩文件路径
        :param password_length: 密码长度
        :return: 无; 破解成功时直接输出密码并结束
        """
        if not filepath:
            print("请输入要破解的压缩包文件")
            return

        t1 = os.path.splitext(filepath)

        if t1[1] != ".zip":
            print("Only support zip Ext file!")
            return

        if t1[1] == ".zip":
            print(f"开始破解 {filepath} 请稍后")
            passwords = self.blasting_dict(password_length)
            with ZipFile(filepath, "r") as z:
                member = z.infolist()[0].filename
                total = len(self.words) ** password_length
                for password in tqdm(passwords, total=total):
                    try:
                        with z.open(member, pwd=password.encode("utf-8")) as f:
                            if f.read(1) is not None:  # 能打开即密码正确
                                print(f"破解出来的密码为:{password}")
                                return
                    except (RuntimeError, BadZipFile, zlib.error):
                        continue

    def blasting_dict(self, password_length):
        """
        生成暴力破解字典

        :param password_length: 密码长度
        :return: 生成器, 逐个产出所有可能的密码字符串
        """
        import itertools as its

        base = its.product(self.words, repeat=password_length)
        for i in base:
            yield "".join(i)


if __name__ == "__main__":
    # 通过调用 optparse的函数创建一个 parser的实例化对象
    parser = optparse.OptionParser("\n %prog -z <zipfile> -d <dictonary>")
    # 添加一个参数, 在命令行上输入 -z xxx 可将命令行上的 zip 路径作为字符串传递到变量 zname 中
    parser.add_option("-z", dest="zname", type="string", help="specify zip file")
    # 添加一个参数，在命令行上输入-d xxxx 可将命令行上的字典文件作为字符串传入到变量dname中
    # parser.add_option("-d", dest="dname", type="string", help="specify dictionary file")
    # 添加一个参数, 在命令行上输入 -l 可将命令上的数字作为数值传入到变量 legnth
    parser.add_option("-l", dest="length", type="int", help="sepcify password length")
    # 进行解析，得到相关参数，得到options。
    options, args = parser.parse_args()
    # 通过zname和dname判断是否传入的参数为空
    if options.zname and options.length:
        zip_name = options.zname
        if not os.path.exists(zip_name):
            print("文件不存在,请输入正确的压缩包路径")
            exit(0)
        # dict_name = options.dname
        pwd_length = options.length
        print(f"zipname: {zip_name}, password_length: {pwd_length}")
        crack_instance = CrackingPasswordForZipFile()
        crack_instance.cracking(
            filepath=zip_name,
            password_length=pwd_length,
        )
    else:
        print(parser.usage)
        exit(0)
