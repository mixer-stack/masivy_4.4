#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    //1
	int min_1, max_1;
	int masyv_1[10];
	srand(time(0));
	for( int i = 0; i <10; i++)
	{
		masyv_1[i] = rand() % 100;
	}
	min_1 = masyv_1[0];
	max_1 = masyv_1[0];
	for (int i = 1; i < 10; i++)
	{
		if (masyv_1[i] > max_1)
		{
			max_1 = masyv_1[i];
		}
		if (masyv_1[i] < min_1)
		{
			min_1 = masyv_1[i];
		}
	}
	cout << "Max: " << max_1 << endl;
	cout << "Min: " << min_1 << endl;
	//2
	int spisok[12], v_mega, n_mega, input;
	for (int i = 1; i < 13; i++) {
		cout << "vvedit zarobitok za " << i << " misyatsy: ";
		cin >> input;
		spisok[i] = input;
	}
	cout << "nignya mega: ";
	cin >> n_mega;
	cout << "vishcha mega: ";
	cin >> v_mega;
	cout << "\n";
	int min_2 = spisok[n_mega];
	int max_2 = spisok[v_mega];
	for (int i = n_mega; i < v_mega; i++) {
		if (spisok[i] < min_2)
			min_2 = spisok[i];
		if (spisok[i] > max_2)
			max_2 = spisok[i];
	}
	cout << "Minimalny zarobitok: " << min_2 << "\n";
	cout << "Maksymalny zarobitok: " << max_2 << "\n";
	//3
    int N;
    cout << "vvedit kilkist elementiv: ";
    cin >> N;
    srand(time(0));

    int* spisok = new int[N];
    for (int i = 0; i < N; i++) {
        spisok[i] = -100 + rand() % 201;
        cout << spisok[i] << " ";
    }
    cout << "\n";

    // 3.1 
    int sum_minus = 0;
    for (int i = 0; i < N; i++) {
        if (spisok[i] < 0)
            sum_minus += spisok[i];
    }
    cout << "suma vidyemnyh: " << sum_minus << "\n";

    // 3.2 
    int min_3 = spisok[0], max_3 = spisok[0];
    int min_index = 0, max_index = 0, dobutok = 1;

    for (int i = 1; i < N; i++) {
        if (spisok[i] < min_3) {
            min_3 = spisok[i];
            min_index = i;
        }
        if (spisok[i] > max_3) {
            max_3 = spisok[i];
            max_index = i;
        }
    }

    if (abs(min_index - max_index) > 1) {
        if (min_index < max_index) {
            for (int i = min_index + 1; i < max_index; i++)
                dobutok *= spisok[i];
        }
        else {
            for (int i = max_index + 1; i < min_index; i++)
                dobutok *= spisok[i];
        }
    }
    else {
        dobutok = 0;
    }
    cout << "dobutok mig min i max " << dobutok << "\n";

    // 3.3
    int dobutok_2 = 1;
    for (int i = 0; i < N; i += 2)
        dobutok_2 *= spisok[i];
    cout << "Dobutok parnyh: " << dobutok_2 << "\n";

    // 3.4 
    int first_neg = -1, last_neg = -1;
    for (int i = 0; i < N; i++) {
        if (spisok[i] < 0) {
            if (first_neg == -1)
                first_neg = i;
            last_neg = i;
        }
    }

    int suuma = 0;
    if (first_neg != -1 && last_neg != -1 && first_neg != last_neg) {
        for (int i = first_neg + 1; i < last_neg; i++)
            suuma += spisok[i];
    }
    else {
        suuma = 0;
    }
    cout << "suma mig viduemnymy: " << suuma << "\n";

}
