<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <head>
        <!-- <link rel="stylesheet" href="./style/report.css"> -->
    </head>
    <title>Seek Fang</title>
</head>
<body>
    <h1 class=>Aliens Abducted Me - Report an Abduction</h1>
    <p class="fonts">Share your story of Aliens abducton:</p>

    <?php

        // print_r($_POST);

        $first_name = $_POST['firstname'] ?? '';
        $last_name = $_POST['lastname'] ?? '';
        $email = $_POST['email'] ?? '';
        $whenithappened = $_POST['whenithappened'] ?? '';
        $howlong = $_POST['howlong'] ?? '';
        $howmany = $_POST['howmany'] ?? '';
        $aliendescrition = $_POST['aliendescrition'] ?? '';
        $whattheydid = $_POST['whattheydid'] ?? '';
        $fangspotted = $_POST['fangspotted'] ?? '';
        $other = $_POST['other'] ?? '';

        echo 'Thanks for submitting the form. <br />';
        echo 'You First name:' . $first_name . '<br />';
        echo 'You Last name:' . $last_name . '<br />';
        echo 'You were abducted:' . $whenithappened;
        echo ' and were gone for:' . $howlong . '<br />';
        echo 'How many:' . $howmany . '<br />' ;
        echo 'Describe them:' . $aliendescrition . '<br />';
        echo 'Was Fang there?:' . $fangspotted . '<br />';
        echo 'Your email addres is:' . $email . '<br />';

        $from = "abc@163.com";
        $to = $email;
        $subject = "Aliens Abducted Me - Abduction Report";
        $headers = "From: $from\r\n" .
            "Reply-To: $from\r\n" .
            "MIME-Version: 1.0\r\n" .
            "Content-Type: text/plain; charset=UTF-8\r\n" .
            "Content-Transfer-Encoding: 8bit\r\n" .
            'X-Mailer: PHP/' . phpversion();

        $msg = "$last_name was abducted $whenithappened and was gone for $howlong.\n" .
            "Number of aliens: $howmany\n" .
            "Alien description: $aliendescrition\n" .
            "What they did: $whattheydid\n" .
            "Fang spotted: $fangspotted\n" .
            "Other comments: $other";
        echo nl2br($msg);

        // mail 函数是 PHP 内置的发送邮件的函数 (不建议) 容易缺少 SPF/DKIM 配置进入垃圾箱
        // Linux/macOS 依赖 sendmail_path 指向的邮件程序. 
        // 本实例采用 mstmp 通过 brew install mstmp 安装
        // 安装完之后, 新增配置文件 ~/.msmtprc
        // defaults
        // auth on
        // tls on
        // tls_starttls off
        // tls_trust_file /opt/homebrew/etc/ca-certificates/cert.pem
        // 
        // account default
        // host smtp.163.com // 以 163 为例
        // port 465
        // from abc@163.com
        // user abc@163.com
        // password  // 填写授权码 不是邮箱登录密码 授权码需要开启 POP3/SMTP
        //
        // logfile ~/.msmtp.log
        //
        // 需要配置 php.ini
        // vim /opt/homebrew/etc/php/8.4/php.ini
        // 找到 [mail function], 配置如下
        // [mail function]
        // ; For Win32 only.
        // ; https://php.net/smtp
        // SMTP = smtp.163.com
        // ; https://php.net/smtp-port
        // smtp_port = 465 
        // sendmail_from = 
        // ; -t tells msmtp to read recipients from the To:/Cc:/Bcc: headers.
        // ; PHP passes no recipients on the command line, so -t is required.
        // sendmail_path = /opt/homebrew/bin/msmtp -t
        //
        // 配置完重启 php brew services restart php@8.4
        // 既可使用 mail 发送邮件

        if (mail($to, $subject, $msg, $headers)) {
            echo '<p>Mail sent to: ' . htmlspecialchars($to) . '</p>';
        } else {
            echo '<p>Mail could not be sent. Check the msmtp log ' .
                '(add "logfile ~/.msmtp.log" to ~/.msmtprc) and the PHP error log.</p>';
        }
    ?>

</body>
</html>

