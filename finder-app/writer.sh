writefile="$1"
writestr="$2"
if [ $# -lt 2 ]
then
	echo "check the number of argument again"
	exit 1
fi
echo "$writestr" >> "$writefile"
