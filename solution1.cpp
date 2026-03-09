#include <string>
#include <vector>

using namespace std;

int gcd(int a, int b) // 유클리드 호제법으로 최소공배수 구하기
{
	while (b != 0)
	{
		int temp = a % b;
		a = b;
		b = temp;
	}
	return a;
}

int solution(vector<int> arr) {
	int answer = arr[0];

	for (int i = 1; i < arr.size(); i++)
	{
		answer = (answer * arr[i]) / gcd(answer, arr[i]); // 최소공배수 = (a * b) / a,b의 최대공약수
	}

	return answer;
}