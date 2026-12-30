ICT 1202 PROGRAMMING FUNDAMENTALS - COURSEWORK ONE
Group 11
Case 26, Version B - Produce Buying (Maize)
Rule: price by grade, plus a bulk bonus by quantity band and a transport deduction by distance zone.
Client: Mubende Farmers' Maize Cooperative (a produce buyer / farmers' cooperative)


Repository: https://github.com/lailahgrant/ICT1202-CW1-G11  
Final tag: cw1-final
Commit ID: <the 40-character ID from git rev-parse cw1-final>


MEMBERS OF GROUP 11
NO  Name                                Registration number         Role
1.  KEMIGISA LAILAH GRANT               VU-BAV-2603-0318-DAY        Group leader and repository manager
2.  CHANDIRU WINNIE                     VU-BAV-2603-0234-DAY        Problem analyst 
3.  NAGITA ZAITUN                       VU-BSF-2607-4775-DAY        Problem analyst
4.  MUBIRU ROBERT                       VU-BIT-2607-2539-DAY        Pseudocode writer & Coder
5.  ENYASU GODFREY                      VU-BCD-2607-2956-DAY        Flowchart designer
6.  ACIRO MARIANA                       VU-BSF-2607-1428-DAY        Coder
7.  SSEMANDA EMMANUEL                   VU-BSF-2607-3940-DAY        Coder
8.  KAYEMBA JONATHAN FAVOUR             VU-BSF-2607-4788-DAY        Flowchart designer
9.  MWIMA HIGENYI HUMPHREY              VU-BIT-2607-3977-DAY
10. MISANYA SHIVAN                      VU-BBC-2607-0166-DAY
11. EKOJU SAVIO                         VU-BCD-2607-4152-DAY
12. KIGANDA RYMPSON LUSEKERA            VU-BCD-2607-2155-DAY




OUR OWN EXTENSIONS
1. Net price per kg: a summary line shows the farmer's net price per kg (grade price + bonus - transport), e.g. 1100 + 50 - 20 = 1130.
2. Next-band tip: if the delivery is below 5,000 kg, the slip tells the farmer how many more kg would reach the next bulk-bonus band.
3. Manager approval: payments of UGX 5,000,000 or more print a line saying the cooperative manager must also sign the slip.

HOW TO COMPILE AND RUN
Code::Blocks or Dev-C++: open src/cw1_g11.c, then Build and Run (F9 / F11).
Type the three values when asked: maize grade (1 or 2), quantity in kg (100 to 50,000) and distance zone (1, 2 or 3).

FILES
src/cw1_g11.c            program source
design/pseudocode.txt    pseudocode
design/flowchart.pdf     flowchart
tests/                   row1_Kemigisa_Lailah_Grant.png ... and each member's personal row
contributions/           CONTRIBUTION_godfrey.txt from every member
DESIGN_DECISIONS.txt     design decision log
