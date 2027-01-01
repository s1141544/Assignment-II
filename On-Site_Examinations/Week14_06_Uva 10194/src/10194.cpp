#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>
#include <map>
#include <cctype>
using namespace std;

struct Team {
    string name;
    int points = 0;
    int games = 0;
    int wins = 0;
    int ties = 0;
    int losses = 0;
    int goalsScored = 0;
    int goalsAgainst = 0;

    int goalDifference() const {
        return goalsScored - goalsAgainst;
    }
};

string toLowerCase(string s) {
    for (char &c : s) {
        c = tolower((unsigned char)c);
    }
    return s;
}

bool compareTeams(const Team &a, const Team &b) {
    if (a.points != b.points)
        return a.points > b.points;

    if (a.wins != b.wins)
        return a.wins > b.wins;

    if (a.goalDifference() != b.goalDifference())
        return a.goalDifference() > b.goalDifference();

    if (a.goalsScored != b.goalsScored)
        return a.goalsScored > b.goalsScored;

    if (a.games != b.games)
        return a.games < b.games;

    return toLowerCase(a.name) < toLowerCase(b.name);
}

int main() {
    int N;
    cin >> N;
    cin.ignore();

    for (int tc = 0; tc < N; tc++) {
        string tournamentName;
        getline(cin, tournamentName);

        int T;
        cin >> T;
        cin.ignore();

        vector<Team> teams(T);
        map<string, int> teamIndex;

        for (int i = 0; i < T; i++) {
            getline(cin, teams[i].name);
            teamIndex[teams[i].name] = i;
        }

        int G;
        cin >> G;
        cin.ignore();

        for (int i = 0; i < G; i++) {
            string line;
            getline(cin, line);

            size_t hash1 = line.find('#');
            size_t at = line.find('@');
            size_t hash2 = line.find('#', at);

            string name1 = line.substr(0, hash1);
            string name2 = line.substr(hash2 + 1);

            int goals1 = stoi(line.substr(hash1 + 1, at - hash1 - 1));
            int goals2 = stoi(line.substr(at + 1, hash2 - at - 1));

            int a = teamIndex[name1];
            int b = teamIndex[name2];

            teams[a].games++;
            teams[b].games++;

            teams[a].goalsScored += goals1;
            teams[a].goalsAgainst += goals2;

            teams[b].goalsScored += goals2;
            teams[b].goalsAgainst += goals1;

            if (goals1 > goals2) {
                teams[a].points += 3;
                teams[a].wins++;
                teams[b].losses++;
            }
            else if (goals1 < goals2) {
                teams[b].points += 3;
                teams[b].wins++;
                teams[a].losses++;
            }
            else {
                teams[a].points++;
                teams[b].points++;
                teams[a].ties++;
                teams[b].ties++;
            }
        }

        sort(teams.begin(), teams.end(), compareTeams);

        if (tc > 0) {
            cout << '\n';
        }

        cout << tournamentName << '\n';

        for (int i = 0; i < T; i++) {
            cout << i + 1 << ") "
                 << teams[i].name << " "
                 << teams[i].points << "p, "
                 << teams[i].games << "g ("
                 << teams[i].wins << "-"
                 << teams[i].ties << "-"
                 << teams[i].losses << "), "
                 << teams[i].goalDifference() << "gd ("
                 << teams[i].goalsScored << "-"
                 << teams[i].goalsAgainst << ")\n";
        }
    }

    return 0;
}
