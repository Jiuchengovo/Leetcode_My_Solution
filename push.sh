echo "__________________________________________________"
echo "    __    __________  __________  ____  ____  _____"
echo "   / /   / ____/ __ \/_  __/ __ \/ __ \/ __ \/ ___/"
echo "  / /   / __/ / / / / / / / /_/ / / / / / / /\__ \ "
echo " / /___/ /___/ /_/ / / / / _, _/ /_/ / /_/ /___/ / "
echo "/_____/_____/\____/ /_/ /_/ |_|\____/_____//____/  "
echo "__________________________________________________"
echo "🚀 LeetCode Sync Tool Starting..."

# 原有的逻辑
echo "Enter your commit for this time : "
read probname

git add .
git commit -m "Solved: $probname"
git push origin main

echo -e "\033[32m" # 切换成绿色
echo "Bingo! Have a good rest!"
echo -e "\033[0m"  # 恢复颜色
