set -e
ssh-keygen -t rsa -C "790505643@qq.com"
cat ~/.ssh/id_rsa.pub
echo "请将公钥配置好！"
ssh -T git@github.com
