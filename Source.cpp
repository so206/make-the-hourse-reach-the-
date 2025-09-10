#include<iostream>
using namespace std;
void main() {
	char x[8][8];
	int hr; cin >> hr;
	int hc; cin >> hc;
	int tr; cin >> tr;
	int tc; cin >> tc;
	for (int r = 0; r < 8; r++) {
		for (int c = 0; c < 8; c++) {
			if (c != hc || r != hr && r != tr || c != tc) {
				x[r][c] = '-';
			}
			if (c == hc && r == hr) {
				x[r][c] = '#';
			}
			if (c == tc && r == tr) {
				x[r][c] = '@';
			}

		}
	}
	for (int r = 0; r < 8; r++) {
		for (int c = 0; c < 8; c++) {
			cout << x[r][c];
		}
		cout << endl;
	}
	int ct = 0;
	for (;;) {
		cout << "cin hourse move (upR,upL,downR,downL,rigtR,rigtL,LeftL,leftR)" << endl;
		char m; cin >> m;
		char n; cin >> n;
	  if (hr + 2 < 8 || hc + 2 < 8&&hr-2>=0||hc-2>=0) {
		 ct++;
		
		if (m == 'u') {
			if (n == 'r') {
				char w = x[hr][hc];
				x[hr][hc] = x[hr - 2][hc + 1];
				x[hr - 2][hc + 1] = w;
				hr -= 2; hc += 1;
			}
			else {
				char w = x[hr][hc];
				x[hr][hc] = x[hr - 2][hc - 1];
				x[hr - 2][hc - 1] = w;
				hr -= 2; hc -= 1;
			}
		}
		if (m == 'd' ) {
			if (n == 'r') {
				char w = x[hr][hc];
				x[hr][hc] = x[hr + 2][hc + 1];
				x[hr + 2][hc + 1] = w;
				hr += 2; hc += 1;
			}
			else {
				char w = x[hr][hc];
				x[hr][hc] = x[hr + 2][hc - 1];
				x[hr + 2][hc - 1] = w;
				hr += 2; hc -= 1;
			}
		}
		if (m == 'l') {
			if (n == 'r') {
				char w = x[hr][hc];
				x[hr][hc] = x[hr + 1][hc - 2];
				x[hr + 1][hc - 2] = w;
				hr += 1; hc -= 2;
			}
			else {
				char w = x[hr][hc];
				x[hr][hc] = x[hr - 1][hc - 2];
				x[hr - 1][hc - 2] = w;
				hr -= 1; hc -= 2;
			}
		}
		if (m == 'r') {
			if (n == 'r') {
				char w = x[hr][hc];
				x[hr][hc] = x[hr + 1][hc + 2];
				x[hr + 1][hc + 2] = w;
				hr += 1; hc += 2;
			}
			else {
				char w = x[hr][hc];
				x[hr][hc] = x[hr - 1][hc + 2];
				x[hr - 1][hc + 2] = w;
				hr -= 1; hc += 2;
			}
		}
		if (hr == tr && hc == tc) {
			cout << "game over" << endl;
			cout << ct;
			break;
		}
		else {
			for (int r = 0; r < 8; r++) {
				for (int c = 0; c < 8; c++) {
					cout << x[r][c];
				}
				cout << endl;
			}
		}
	  }
	 else 
	 {
		 cin >> m >> n;
	 }
	 
		
		
	}

}