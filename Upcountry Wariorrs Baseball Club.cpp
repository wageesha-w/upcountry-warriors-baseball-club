#include <iostream>
#include <fstream>   
#include <cstdlib>   
#include <limits>    
#include <iomanip>   
#include <sstream>   
#include <string>    
#include <algorithm> 

using namespace std;

// Define a structure for Player
struct Player {
    string regNumber;
    string firstName;
    string lastName;
    string dob;
    string idCardNumber;
    string teamSelection;
    int runsScored;

// Constructor to initialize player details including teamSelection and runsScored
Player(string regNum, string first, string last, string dateOfBirth, string idCard, string teamSelect, int runs)
    : regNumber(regNum), firstName(first), lastName(last), dob(dateOfBirth), idCardNumber(idCard), teamSelection(teamSelect), runsScored(runs) {}

// Constructor without teamSelection and runsScored
Player(string regNum, string first, string last, string dateOfBirth, string idCard)
    : regNumber(regNum), firstName(first), lastName(last), dob(dateOfBirth), idCardNumber(idCard) {}


    // Function to save player information to file
    void saveToFile() {
        ofstream outFile("New Player Details.txt", ofstream::out | ofstream::app);  // Save to New Player Details.txt
        if (outFile.is_open()) {
            outFile << "Player Registration Number: " << regNumber << endl;
            outFile << "First Name: " << firstName << endl;
            outFile << "Last Name: " << lastName << endl;
            outFile << "Date of Birth: " << dob << endl;
            outFile << "ID Card Number: " << idCardNumber << endl;
            outFile << "Runs Scored: " << runsScored << endl;
            
            outFile << endl;
            outFile.close();
            cout << "Player details saved to file successfully!" << endl;
        } else {
            cout << "Error: Unable to open file for writing." << endl;
        }
    }
};

// Player Details
Player players[] = {
    {"UPW001", "Thiwanka", "Perera", "15/07/1985", "870987654V", "Shadow Warriors, Phantom Alliance", 200},
    {"UPW002", "Avishka", "Silva", "20/11/1992", "940123456V", "Ghost Squadron", 180},
    {"UPW003", "Yasidu", "Jayawardene", "05/09/1988", "820987654V", "Eclipse Syndicate, Thunderstorm Legion", 170},
    {"UPW004", "Dinuka", "Bandara", "25/03/1995", "760123456V", "Silent Guardians", 190},
    {"UPW005", "Malan", "Fernando", "12/12/1993", "860987654V", "Midnight Raiders, Phantom Alliance", 160},
    {"UPW006", "Ronal", "Weerasinghe", "30/06/1987", "920123456V", "Ghost Squadron", 220},
    {"UPW007", "Madushan", "Perera", "08/04/1991", "980987654V", "Thunderstorm Legion", 140},
    {"UPW008", "Indika", "Ranasinghe", "17/02/1990", "910123456V", "Silent Guardians, Shadow Warriors", 180},
    {"UPW009", "Senith", "Edirisinghe", "23/10/1994", "930987654V", "Eclipse Syndicate", 210},
    {"UPW010", "Charith", "Jayawardene", "19/06/1986", "880123456V", "Midnight Raiders, Phantom Alliance", 190},
    {"UPW011", "Danushka", "Mendis", "28/08/1989", "950987654V", "Ghost Squadron", 200},
    {"UPW012", "Upul", "Siriwardana", "02/03/1992", "800123456V", "Shadow Warriors, Silent Guardians", 170},
    
};

int numPlayers = sizeof(players) / sizeof(players[0]);

// Define user credentials
const string adminUsername = "123";
const string adminPassword = "321";

// Define structure for Team
struct Team {
    string name;
    string mascot;
    string colors;
    string state;
    string coach;
    string players;
};

// Team Details
Team teams[] = {
    {"Shadow Warriors", "Dragon", "Black and Silver", "Colombo, Western Province", "Ravi Fernando", "Thiwanka Perera, Indika Ranasinghe, Upul Siriwardana"},
    {"Phantom Alliance", "Phoenix", "Blue and Gold", "Kandy, Central Province", "Anushka Bandara", "Thiwanka Perera, Malan Fernando, Charith Jayawardene"},
    {"Ghost Squadron", "Tiger", "White and Grey", "Galle, Southern Province", "Tharindu Gunarathne", "Avishka Silva, Ronal Weerasinghe, Danushka Mendis"},
    {"Eclipse Syndicate", "Wolf", "Purple and Black", "Jaffna, Northern Province", "Malith Samarasinghe", "Yasidu Jayawardene, Senith Edirisinghe"},
    {"Thunderstorm Legion", "Lion", "Red and Gold", "Trincomalee, Eastern Province", "Kavinda Herath", "Yasidu Jayawardene, Madushan Perera"},
    {"Silent Guardians", "Eagle", "Green and Silver", "Nuwara Eliya, Central Province", "Shanaka Fernando", "Dinuka Bandara, Indika Ranasinghe, Upul Siriwardana"},
    {"Midnight Raiders", "Panther", "Black and Gold", "Matara, Southern Province", "Nimesh Herath", "Malan Fernando, Charith Jayawardene"}
};

int numTeams = sizeof(teams) / sizeof(teams[0]);

// Functions of the code
bool login();
void displayPlayersInfo();
void addNewPlayer();
void manageTeams();
void searchPlayers();
void viewTeamDetails();
void helpCenter();

int main() {
    
    if (!login()) {
        cout << "Login failed. Exiting program." << endl;
        return 0;
    }

    int choice;

    do {
    
        // Display the main menu
        cout << "...................................................." << endl;
        cout << " Upcountry Warriors Baseball Club Management System " << endl;
        cout << "...................................................." << endl;
		cout << " " << endl; 
        cout << " --- MAIN MENU --- " << endl;
        cout << " " << endl; 
        cout << "1. Display Players' Information" << endl;
        cout << "2. Add New Player" << endl;
        cout << "3. Manage Teams" << endl;
        cout << "4. Search Players" << endl;
        cout << "5. View Team Details" << endl;
        cout << "6. Logout" << endl;
        cout << "7. Exit" << endl;
        cout << "8. Help Center" << endl;
        cout << " " << endl;

        
        cout << "Enter your choice (1-8): ";
        cin >> choice;

        
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        // Clear the screen before proceeding
        system("cls"); 

        
        switch (choice) {
            case 1:
                displayPlayersInfo();
                break;
            case 2:
                addNewPlayer();
                break;
            case 3:
                manageTeams();
                break;
            case 4:
                searchPlayers();
                break;
            case 5:
                viewTeamDetails();
                break;
            case 6:
                cout << "Logging out..." << endl;
                break;
            case 7:
                char confirmExit;
                cout << "Are you sure you want to exit the program? (Y/N): ";
                cin >> confirmExit;
                if (tolower(confirmExit) == 'y') {
                    cout << "Exiting the program..." << endl;
                    break;
                } else {
                    choice = 0; 
                    break;
            case 8:
                helpCenter(); 
                break;
                }
            default:
                cout << "Invalid choice. Please enter a number from 1 to 8." << endl;
                break;
        }

        
        if (choice != 6 && choice != 7) {
            cout << "Press enter key to return to the main menu...";
            cin.ignore(); 
        }

        // Clear the screen before displaying the menu again
        system("cls"); 

    } while (choice != 6 && choice != 7);

    cout << "Thank you!" << endl;

    return 0;
}

bool login() {
    string username, password;
    bool isLoggedIn = false;

    do {
        // Clear screen 
        system("cls"); 
        
        cout << "...................................................." << endl;
        cout << " Upcountry Warriors Baseball Club Management System " << endl;
        cout << "...................................................." << endl;
		cout << " " << endl; 

        cout << "--- USER LOGIN ---" << endl;
        cout << " " << endl;
        cout << "Enter username: ";
        cin >> username;
        cout << "Enter password: ";
        cin >> password;
        

        if (username == adminUsername && password == adminPassword) {
            cout << "Login successful! Welcome, " << username << "." << endl;
            
            cout << "Press enter key to continue...";
            cin.ignore(); 
            cin.get(); 
            system("cls"); // Clear screen
            isLoggedIn = true;
        } else {
            cout << "Oops, it seems that you mistyped your username or password." << endl;
            
            cout << "Press enter key to try again...";
            cin.ignore(); 
            cin.get();
        }
    } while (!isLoggedIn);

    return true;
}

void displayPlayersInfo() {
    cout << "--- PLAYERS' INFORMATION ---" << endl;
    cout << " " << endl; 
    int limit = min(numPlayers, 12);  
    for (int i = 0; i < limit; ++i) {
        cout << "Player " << i + 1 << ":" << endl;
        cout << "Player Registration Number: " << players[i].regNumber << endl;
        cout << "First Name: " << players[i].firstName << endl;
        cout << "Last Name: " << players[i].lastName << endl;
        cout << "Date of Birth: " << players[i].dob << endl;
        cout << "ID Card Number: " << players[i].idCardNumber << endl;
        if (!players[i].teamSelection.empty()) {
            cout << "Team Selection: " << players[i].teamSelection << endl;
        }
        cout << "Runs Scored: " << players[i].runsScored << endl;
        cout << endl;
    }
}

void addNewPlayer() {
    cout << "--- ADD NEW PLAYER ---" << endl;
    cout << " " << endl; 
    string regNum, first, last, dob, idCard;
    int runs;

    
    cout << "Enter Player Registration Number: ";
    cin >> regNum;

    
    cout << "Enter First Name: ";
    cin >> first;
    cout << "Enter Last Name: ";
    cin >> last;

    
    bool validDate = false;
    do {
        cout << "Enter Date of Birth (DD/MM/YYYY): ";
        cin >> dob;

        
        stringstream ss(dob);
        int day, month, year;
        char discard; 

        if (ss >> day >> discard >> month >> discard >> year) {
            if (ss.eof() && day >= 1 && day <= 31 && month >= 1 && month <= 12 && year >= 1900 && year <= 2100) {
                validDate = true;
            }
        }

        if (!validDate) {
            cout << "Invalid date format. Please enter the date of birth in the format DD/MM/YYYY." << endl;
        }

    } while (!validDate);

    cout << "Enter NIC (ID Card) Number: ";
    cin >> idCard;

    
    cout << "Enter Runs Scored: ";
    cin >> runs;

    // Clear screen 
    system("cls"); 

    // Create a new player object and save to file
    Player newPlayer(regNum, first, last, dob, idCard, "", runs);
    newPlayer.saveToFile();

    cout << "New player added successfully!" << endl;

    cin.ignore(); 
}



void manageTeams() {
    cout << "--- MANAGE TEAMS ---" << endl;
    cout << " " << endl; 
    int playerIndex;

    ofstream manageFile("Manage the Team.txt", ofstream::out | ofstream::app); 

    do {
        // Display current players and select a player
        cout << "Available Players:" << endl;
        for (int i = 0; i < numPlayers; ++i) {
            cout << i + 1 << ". " << players[i].firstName << " " << players[i].lastName << " (" << players[i].regNumber << ")";
            cout << endl;
        }

        cout << "Select a player to manage teams (1-" << numPlayers << "): ";
        cin >> playerIndex;

        // Validate playerIndex
        if (playerIndex < 1 || playerIndex > numPlayers) {
            cout << "Invalid player selection." << endl;
            continue;
        }

        Player& selectedPlayer = players[playerIndex - 1];

        // Clear screen
        system("cls"); 

        // Display current teams
        cout << "Player " << selectedPlayer.firstName << " " << selectedPlayer.lastName << " (" << selectedPlayer.regNumber << ") currently playing teams: ";
        if (selectedPlayer.teamSelection.empty()) {
            cout << "None" << endl;
        } else {
            cout << selectedPlayer.teamSelection << endl;
        }
        cout << endl;

        // Check if player is already on one team
        if (selectedPlayer.teamSelection.find(",") == string::npos && !selectedPlayer.teamSelection.empty()) {
           
            char choice;
            cout << "This player currently plays for one team. Do you want to proceed? (y/n): ";
            cin >> choice;

            if (tolower(choice) != 'y') {
                cout << "Operation canceled. Player teams not modified." << endl;
                return;
            }
        } else if (selectedPlayer.teamSelection.find(",") != string::npos) {
            
            char choice;
            cout << "This player currently plays for two teams. Do you want to proceed? (y/n): ";
            cin >> choice;

            if (tolower(choice) != 'y') {
                cout << "Operation canceled. Player teams not modified." << endl;
                return;
            }
        }


        // Clear screen 
        system("cls"); 


        // Display available teams
        cout << "Available Teams:" << endl;
        for (int i = 0; i < numTeams; ++i) {
            cout << i + 1 << ". " << teams[i].name << endl;
        }

        int teamIndex;
        cout << "Select a team to add or remove the player (1-" << numTeams << "): ";
        cin >> teamIndex;

        
        if (teamIndex < 1 || teamIndex > numTeams) {
            cout << "Invalid team selection." << endl;
            return;
        }

        Team& selectedTeam = teams[teamIndex - 1];

        // Clear screen 
        system("cls"); 

        // Display current team roster
        cout << "Current Team Roster for " << selectedTeam.name << ":" << endl;
        cout << selectedTeam.players << endl;

        // Add or remove player
        char action;
        cout << "Do you want to add (+) or remove (-) the player from the team? ";
        cin >> action;

        string actionDescription;
        if (action == '+') {
            // Add player to team
            if (!selectedPlayer.teamSelection.empty()) {
                selectedPlayer.teamSelection += ", ";
            }
            selectedPlayer.teamSelection += selectedTeam.name;
            selectedTeam.players += ", " + selectedPlayer.firstName + " " + selectedPlayer.lastName;
            actionDescription = "Player added to " + selectedTeam.name + ".";
            cout << "Player added to " << selectedTeam.name << " successfully." << endl;
        } else if (action == '-') {
            // Remove player from team
            size_t pos = selectedPlayer.teamSelection.find(selectedTeam.name);
            if (pos != string::npos) {
                // Remove team from player's teamSelection
                selectedPlayer.teamSelection.erase(pos, selectedTeam.name.length());
                // Also remove player from team roster
                size_t playerPos = selectedTeam.players.find(selectedPlayer.firstName + " " + selectedPlayer.lastName);
                if (playerPos != string::npos) {
                    selectedTeam.players.erase(playerPos, selectedPlayer.firstName.length() + selectedPlayer.lastName.length() + 2); // +2 for ", "
                }
                actionDescription = "Player removed from " + selectedTeam.name + ".";
                cout << "Player removed from " << selectedTeam.name << " successfully." << endl;
            } else {
                cout << "Player is not part of " << selectedTeam.name << "." << endl;
            }
        } else {
            cout << "Invalid action specified. Operation canceled." << endl;
            return;
        }

        
        if (manageFile.is_open()) {
            manageFile << "Player Details:" << endl;
            manageFile << "Player's Registration Number: " << selectedPlayer.regNumber << endl;
            manageFile << "Player's Full Name: " << selectedPlayer.firstName << " " << selectedPlayer.lastName << endl;
            manageFile << "Player's ID Card Number (NIC): " << selectedPlayer.idCardNumber << endl;
            manageFile << "Action taken: " << actionDescription << endl;
            manageFile << endl;

            manageFile << "Team Details:" << endl;
            manageFile << "Team Name: " << selectedTeam.name << endl;
            manageFile << "Team Coach: " << selectedTeam.coach << endl;
            manageFile << "Team State or Location: " << selectedTeam.state << endl;
            manageFile << endl;

            manageFile << "Action Description:" << endl;
            manageFile << actionDescription << endl;
            manageFile << "----------------------------------------------" << endl;
            manageFile << endl;

            cout << "Details saved to file (Manage the Team.txt) successfully." << endl;
        } else {
            cout << "Error: Unable to open file (Manage the Team.txt) for writing." << endl;
        }

        // Clear screen 
        system("cls"); 
        
        cout << "Details saved to the file successfully!" << endl;

        char nextAction;
        cout << "Do you want to manage another player? (y/n): ";
        cin >> nextAction;

        if (tolower(nextAction) != 'y') {
            break;
        }

    } while (true);

    manageFile.close(); 
}



void searchPlayers() {
    cout << "--- SEARCH PLAYERS ---" << endl;
    cout << " " << endl; 

    string searchString;
    bool found = false;

    cout << "Enter Player Registration Number or First Name or Last Name to search: ";
    getline(cin, searchString);

    // Convert search string to lowercase for case-insensitive comparison
    transform(searchString.begin(), searchString.end(), searchString.begin(), ::tolower);

    for (int i = 0; i < numPlayers; ++i) {
        Player& player = players[i];

        // Convert player details to lowercase for case-insensitive comparison
        string regNumLower = player.regNumber;
        transform(regNumLower.begin(), regNumLower.end(), regNumLower.begin(), ::tolower);

        string firstNameLower = player.firstName;
        transform(firstNameLower.begin(), firstNameLower.end(), firstNameLower.begin(), ::tolower);

        string lastNameLower = player.lastName;
        transform(lastNameLower.begin(), lastNameLower.end(), lastNameLower.begin(), ::tolower);

        // Check if any part of player matches the search string
        if (regNumLower.find(searchString) != string::npos ||
            firstNameLower.find(searchString) != string::npos ||
            lastNameLower.find(searchString) != string::npos) {

            cout << "Player Found:" << endl;
            cout << " " << endl; 
            cout << "Player Registration Number: " << player.regNumber << endl;
            cout << "First Name: " << player.firstName << endl;
            cout << "Last Name: " << player.lastName << endl;
            cout << "Date of Birth: " << player.dob << endl;
            cout << "ID Card Number: " << player.idCardNumber << endl;
            if (!player.teamSelection.empty()) {
                cout << "Team Selection: " << player.teamSelection << endl;
            }
            cout << "Runs Scored: " << player.runsScored << endl;
            cout << endl;

            found = true;
        }
    }

    if (!found) {
        cout << "No player found matching \"" << searchString << "\"." << endl;
    }
}

void viewTeamDetails() {
    cout << "--- VIEW TEAM DETAILS ---" << endl;
    cout << " " << endl; 
    for (int i = 0; i < numTeams; ++i) {
        cout << "Team " << i + 1 << ":" << endl;
        cout << "Name: " << teams[i].name << endl;
        cout << "Mascot: " << teams[i].mascot << endl;
        cout << "Colors: " << teams[i].colors << endl;
        cout << "State: " << teams[i].state << endl;
        cout << "Coach: " << teams[i].coach << endl;
        cout << "Players: " << teams[i].players << endl;
        cout << endl;
    }
}



void helpCenter() {

    cout << "--- HELP CENTER ---" << endl;
    cout << " " << endl; 
    cout << "Welcome to the Help Center!" << endl << endl;
    cout << "Address:" << endl;
    cout << "No. 119, Galle Road," << endl;
    cout << "Colombo 03," << endl;
    cout << "Sri Lanka." << endl << endl;

    cout << "Hotlines:" << endl;
    cout << "+94 11 358 2548" << endl;
    cout << "+94 11 442 8789" << endl;
    cout << "+94 11 533 4781" << endl << endl;

    cout << "General Numbers:" << endl;
    cout << "+94 11 381 7000" << endl;
    cout << "+94 11 881 7000" << endl;
    cout << "+94 11 681 7000" << endl;
    cout << "+94 11 581 7000" << endl << endl;

    cout << "Fax Number:" << endl;
    cout << "+94 11 222 5665" << endl << endl;

    cout << "Web:" << endl;
    cout << "www.cbbaseball.com" << endl << endl;

    cout << "Email:" << endl;
    cout << "UPWbaseball@gmail.com" << endl << endl;

    cout << "WhatsApp chat number:" << endl;
    cout << "0768535737" << endl << endl;
}

