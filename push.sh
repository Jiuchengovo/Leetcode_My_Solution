echo "Enter your commit for this push : "
read probname

git add .
git commit -m "$probname"
git push origin main

echo "Bingo! Have a good rest now!"
