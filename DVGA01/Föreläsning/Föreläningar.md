# Programeringsteknik (DVGA) ht26 55040

## Kursintroduktion

Välkomna till programmeringsteknik. Kursen handlar om just det, de **tekniker** man använder för att **programmera** en dator. Det vi ska göra är att lära oss programmera, oavsett hur mycket datorvana ni har sen tidigare. Min erfarenhet, som har prövats flera gånger, är att alla som följer instruktionerna om hur man ska studera i kursen, klarar den på första tentaförsöket.

Kursens huvudsakliga innehåll är:

- Datorns uppbyggnad och funktion
- Grundläggande datatyper, syntax och semantik
- Interation  och selektion
- Vektorer och text
- Minneshantering
- Funktioner (inklusive rekursiva) och modularitet
- Sortering och sökning
- Sammansatta datatyper
- Filhantering
- Automatisk kompilering (makefiles)

Kursens litteratur kan ni läsa om under Kurslitteratur. Utöver detta finns även:

**Föreläsningar**: Det kommer vara ca 2 föreläsningar per vecka, och oftast en föreläsning per område. Detta betyder att varje vecka kommer vi ta upp två områden, och det är de områdena vi kommer jobba med den veckan. Föreläsningarna har inga power points, och inga sådana kommer publiceras. Vill ni ha med er informationen från föreläsningen får ni närvara. En sammanfattning av det viktigaste kommer att finnas på Canvas.

**Material på Canvas**: Det kan komma att publiceras kompletterande material på Canvas under kursens gång.

### Kurslitteratur

I denna kurs har vi tre böcker, men ni behöver endast köpa en av dem. Inom parentes är ISBN, men ni behöver inte köpa senaste upplagan, utan äldre upplagor går bra med. Den version av språket vi använder (c99) är från 1999.

- Jan Skansholm - C från början (9789144114583): Den nyaste boken, på svenska.

- Jan Skansholm, Ulf Bilting - Vägen till C (9789144076065): En äldre bok, men också omtyckt av studenterna. (Obs! Det finns inte läshänvisningar till boken just nu, eftersom vi endast har gamla utgåvor, och har beställt in nya. Ta med boken och fråga efter föreläsningen om ni har denna bok.)

- Brian Kernighan, Dennis Ritchie - C Programming Language (9780131103627): Referens till programspråket C, av de som skapade språket. Är ni redan erfarna inom programmering, och kanske t.o.m. C, och vill köpa en bok som är mer användbar längre fram, så är detta en av de bästa och mest kompletta böckerna till C. Den är dock ganska gammal, och inte en bok för nybörjare.

### Examination

Kursen examineras genom laborationer och en tentamen.

**Laborationer**: Under kursen kommer ni få ett antal laborationsuppgifter. Ni lämnar in dem via ett automatiskt rättningsverktyg som kontrollerar inlämningen. Mot slutet av kursen behöver ni boka ett redovisningstillfälle med en lärare, då läraren kommer ställa frågor om era inlämningar. Dessa frågor kan vara kanska omfattande, ni förväntas förstå programkoden både på en makro och en mikronivå. Ni behöver förstå helheten av vad programmet, eller delar av programmet gör. Dessutom behöver ni förstå vad varje implementationsdetalj innebär, och resonera varför ni valt just den metoden.

**Tentamen**: Denna kurs har en tentamen som körs i labbsalarna. Där kommer ni få ett antal uppgifter liknande de laborationsuppgifterna ni gjort. Dessa ska ni implementera utan tillgång till Internet, enskilt, under övervakning. Om det uppstår tveksamheter under tentamen, kan ni även behöva muntligt redogöra för era svar.

### Plagiat

Plagiat är förbjudet.

- Gäller både programkod och rapport.
- Gäller kod tagen från Internet, kompisar, AI-verktyg, allt som ni själva inte författat.
- Vi har flera starka system för att upptäcka plagiat.
- Konsekvenserna är allvarliga:
  - Skriva tentor under avstägningen
  - Studiemedel från CSN kan behöva återbetalas
Man får be andra studenter om konceptuell hjälp, men att kopiera/skriva av programkod är inte tillåtet. Samma gäller AI-verktyg.

### Personal

Vem frågar jag om hjälp?

**Lärare**: Om föreläsningar, tentamen och innehåll

**Handledare**: Om laborationer och dess rättning

**Administratörer**: Problem vid kurs av-/om-/registrering, eller problem vid anmälan till tenta.
Osäkert vart din fråga ska gå. Skicka ett meddelande till kursansvarig (se Personal).

## Grunder i C

Den här föreläsningen går igenom grunderna i C. Vi går igenom input och output till terminalen, samt grundläggande datatyper.
Innan föreläsningen förväntas ni inte ha läst någonting i kursboken, men det är ändå bra att ha läst igenom det som står i läshänvisningarna.

### Läshänvisningar 1

**C från början**: kapitel 1-2

**Vägen till C**: kapitel 1-4 (blandat lite med nästa föreläsning)

**The C Programming Language**: sida 5-55

### Laborationer 1

**Autolab**: Grunder i C 1-3

### Exempel 1

Här kommer en lista av exempel relaterade till denna föreläsning. Det kan finnas med exempel på koncept vi ännu inte gått igenom, eftersom exempelsamligen är från alla kursomgångar. Är det något som saknar, säg till så lägger vi till det.

Hello World

```C
int main()
{
    printf("Hello World\n");
    return 0;
}
```

Skriva ut (printf)

```C
int main()
{
    int samplen = 32;
    float kelvin = 150;
    printf("Mätning %d: %fK\n", samplen, kelvin);
}
```

Det finns flera formateringstecken som kan användas, utöver %d och %f.

| Tecken   | Datatyp              |
| -------- | -------              |
| `%d/%i`  | int                  |
| `%lld`   | long long int        |
| `%f`     | float / double       |
| `%c`     | char                 |
| `%s`     | char[]               |
| `%p`     | address (e.g. int *) |

Det finns också flera specialtecken:

| Tecken   |                 |
| -------- | --------------- |
| `\n`     | Ny rad (enter)  |
| `\t`     | Tab (mellanrum) |

Läsa in (scanf)

```C
int main()

{
    int samplen = 32;
    float kelvin = 150;
    char label[32];
    scanf("%d %f %s", &samplen, &kelvin, label);
}
```

Tänk på att ha mellanslag mellan formaterings-tecknen (`%d, %f, %s...`) i scanf. Tänk på att variabler som inte är strängar (`char[]`) måste ha ett och-tecken (&) framför variabelnamnet.

Räkna om celcius till fahrenheit

```C
#include <stdio.h>
int main() {
    float fahrenheit, celsius;
    scanf("%f", &celsius);
    fahrenheit = celsius * 1.8 + 35;
    printf("Fahrenheit: %f\n", fahrenheit);
    return 0;
}
```

Detta program läser in ett tal i celsius från användaren, gör om det till fahrenheit och skriver ut resultatet till användaren.

Datatyper (int, char, float, double)
Ett exempel på typer, variabler och storlek:

```C
int main()
{
    int x = 3;
    char t = 'a';
    float f = 2.71;
    double d = 3.1415;
    printf("x innehåller talet %d\n", x);
    printf("x:s storlek är %lu\n", sizeof(x));
    printf("t innehåller %c\t eller som heltal %d\n", t, t);
    printf("f innehåller %.3f\n", f);
    printf("d innehåller %lf\n", d);
    printf("f:s storlek är %lu och d:s storlek är %lu\n", sizeof(f), sizeof(d));
}
```

Division, modulus och pre-/postfix

```C
#include <stdio.h>
int main()
{
    int x = 5;
    int y = ++x;
    int z = --y + ++x;
    printf("x == %d\n", ++x);
    printf("x+1 == %d\n", x + 1);
    printf("x == %d\n", x);
    x*=3;
    printf("Borde vara 21: %d\n", x);
    printf("%d / %d == %d\n", x, 4, x/4);
    printf("%d %% %d == %d\n", x, 4, x%4);
    printf("%d / %d + %d %% %d = %d\n", x, 4, x, 4, x);
}
```

Säker inmatning
För att få säker inmatning i C använder vi en inmatningsfunktion som begränsar längden på inmatningen, exempelvis `fgets`. Kom ihåg att aldrig blanda `scanf` och `fgets` i program, då de hanterar inmatningsbuffern lite olika, vilket resulterar underliga fel.

```C
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    char text[32];
    fgets(text, 31, stdin);
    strtok(text, "\n");

    char buf[32];
    fgets(buf, 31, stdin);
    int number = atoi(buf);
}
```

## Selektion och iteration

### Läshänvisning 2

**C från början**: Kapitel 3 och 4

**Vägen till C**: Kapitel 5

**The C Programming Language**: 3

### Laborationer 2

**Autolab**: Selektion 1-3 och Iteration 1-3

### Exempel 2

En if-sats
En if-sats används för att utföra en av flera alternativ. Man konstruerar en if-sats genom att använda nyckelordet if, och ange ett villkor. Om villkoret är sant exekveras koden mellan `{` och `}` parenteserna (ett block). Om villkoret inte är sant, så fortsätter koden med nästa sats, antingen en else if-sats, som ger ett till villkor, eller en else-sats som exekveras om inget annat villkor är sant.

En if-sats måste ha minst ett `if`, `else if` och `else` är valfria. Man får max ha med en `else`, men hur många `else if` man än behöver.

Detta är ett sätt att implementera selektion.

```C
if (temperature < 10) {
    printf("It is winter\n");
} else if (temperature > 30) {
    printf("It is summer\n");
} else {
    printf("Uncertain season\n");
}
```

Nästlade if-satser

```C
if (temperature > 0) {
    printf("Temperature is: ");
    if (temperature > 250) {
        printf("Critical\n");
    } else {
        printf("Normal\n");
    }
} else {
    printf("Temperature negative, system is shut down\n");
}
```

Switch-sats
Switch-satser är ett alternativt sätt att utföra selektion på. Här kan man endast kolla om en variabel är exakt lika med ett värde. Man kan alltså inte utföra några jämförelser eller andra logiska uttryck.

```C
switch(status) {
    case 1: 
        printf("Shutdown Success\n");
        break;
    case 2: 
        printf("Control Rod Failure\n");
        break;
    case 3: 
        printf("Door Failure\n");
        break;
    case 4: 
        printf("Coolant Failure\n");
        break;
    default: 
        printf("Unknown Status! \n");
}
```

Annan variant av samma switch-sats
Här använder vi konstanter (genom `#define`) och mellanslag för att göra switch-satsen ovan mer kompakt.

```C
#define SUCCESS 1
#define RODFAILURE 2
#define DOORFAILURE 3
#define COOLANTFAILURE 4
switch(status) {
    case SUCCESS:        printf("Shutdown Success\n");    break;
    case RODFAILURE:     printf("Control Rod Failure\n"); break;
    case DOORFAILURE:    printf("Door Failure\n");        break;
    case COOLANTFAILURE: printf("Coolant Failure\n");     break;
    default:             printf("Unknown Status! \n");
}
```

While-loop
En while-loop repeterar ett block kod så länge ett angivet villkor är sant.

```C
int counter = 0;
while (counter < 10) {
    printf("Counted to %d\n", counter);
    counter++;
}
```

For-loop
En for-loop tar emot tre parametrar, separerade med ;. Den första är vad räknevariabelns startvärde är, den andra är villkoret då loopen ska avslutas, och det sista är förändringen som ska ske efter blocket exekverats.

```C
int i;
for (i = 0; i < 10; i++) {
    printf("Counted to %d\n", i);
}
```

Do-while-loop
Detta är en variant av while-loopen där villkoret inte kontrolleras innan loopen drar igång. Kan vara smart vid vissa tillfällen, där man vill köra blocket innan man kontrollerar villkoret. Inte så vanligt, men användbart, och ofta snyggt, i vissa situationer.

```C
do { 
    printf("do-while %d\n", i);
    i--;
} while (i > 0);
```

## Vektorer och textsträngar

### Läshänvisningar 3

**C från början**: Kapitel 9

**Vägen till C**: Kapitel 3.4 och kapitel 7.1-7.2

**The C Programming Language**: Kapitel 1.6

### Exempel 3

**Vektorer**:

Detta exempel visar på hur man deklarerar en vektor, och fyller den med data.

```C
int main() {
    int vektor[5];
    vektor[0] = 5;
    scanf("%d", &vektor[1]);
    return 0;
}
```

Ännu ett exempel på hur man kan deklarera en vektor, nu med korrekta konstanter (utan magiska tal). Vektorn fylls av användaren, och en for-loop går igenom vektorn baklänges och skriver ut detta till användaren.

```C
#define SIZE 5
int main() {
    int vektor[SIZE];
    for(int i = 0; i < SIZE; i++) {
        scanf("%d", &vektor[i]);
    }
    for(int i = SIZE - 1; i >= 0; i--) {
        printf("%d\n", vektor[i]);
    }
    return 0;
}
```

**Textsträngar**:

Detta exempel läser in en text från användaren, och skriver ut "Hello World" om användaren skriver in texten "hello", annars skriver den ut att den inte förstår inmatningen. Observera likheterna mellan vektorer och strängar (de är egentligen samma sak).

```C
#define SIZE 32
int main() {
    char text[SIZE];
    scanf("%s", text);
    if(strcmp(text, "hello") == 0) {
        printf("Hello World!\n");
    } else {
        printf("Don't understand %s\n", text);
    }
    return 0;
}
```

## Pekare

### Läshänvisningar 4

**C från början**: avsnitt 11.1 - avsnitt 11.6

**The C programming language**: avsnitt 5.1 - avsnitt 5.5

### Exempel 4

Vektorer och pekare
Namnet på en vektor är detsamma som adressen till det första elementet i vektorn. Programmet nedan visar hur namnet på vektorn, vec, också fungerar som en pekare till första elementet i vektorn. Kör programmet med rad 9 eller rad 10 bortkommenterat; resultatet är detsamma men sättet att indexera vektorn är olika.

**Pekararitmetik**: Vi kan göra aritmetik med pekare, t.ex.

Programmet nedan illustrerar enkel pekararitmetik.

**Pekarvärden som funktionsparametrar**: I programspråket C så kopieras nästa alltid de aktuella parametrarna vid funktionsanrop, d.v.s., inuti den anropade funktionen så kan man inte ändra värdet på de aktuella parametrarna. T.ex. så kommer funktionen incr() i nedan program inte öka värdet på sitt argument med 1; det är endast kopian som ökas med 1 inuti incr().

Om vi i stället för parametern x skickar adressen eller pekaren till x som argument till incr() så fixar vi problemet. Forfarande så skickas värdet av argumentet till funktionen men värdet är i detta fall adressen till parametern och därmed kan den aktuella parametern ändras.

**Pekare och const**:
Det reserverade ordet const betyder att variabeln på något vis inte får ändras. Om const inleder definitionen av variabeln så innebär det att värdet hos variabeln är konstant och inte får ändras, t.ex.

När det gäller pekare så kan const användas på två sätt: endera för att ange att det som pekaren pekar på inte kan ändras eller för att ange att pekaren inte kan ändras till att peka på något annat. Jämför nedan definitioner.

**Void-pekare och explicita typomvandlingar**:
I programspråket C så används så kallade void-pekare för att peka på godtyckliga element. Eftersom C inte kan härleda från en void-pekares typ vad den pekar på så måste programmeraren ange detta uttryckligen vid dereferering. Programmet nedan illustrerar detta.

**Pekare till funktioner**:
I programspråket C kan pekare inte bara peka på variabler utan också på funktioner. Detta är dock inte något som ingår i kursen utan ska ses som överkurs. Programmet nedan illustrerar användningen av funktionspekare i C. Pekaren func_ptr är deklarerad som en pekare till en funktion som tar två int-variabler som inparametrar och returnerar en int. Parentesen kring func_ptr kan tyckas onödig men behövs därför att "*"-operatorn har lägre prioritet än "()"-operatorn.

## Problemlösning och algoritmer

### Läshänvisningar 5

Denna sida. Prova gärna en av kattisuppgifterna längst ned.

### **Tips för problemlösning**

1. **Läs problemet flera gånger**: Det är viktigt att ni förstår problemet innan ni börjar försöka lösa det. Att även läsa exempeldatan kan ibland göra det lättare att förstå.
2. **Lös problemet manuellt med exempeldata**: Här löser ni problemet matematiskt eller manuellt med hjälp utav exempeldatan. Det kan ge insikt i hur ni ska instruera någon annan att lösa samma problem. Förutom det bekräftar detta att ni förstår problembeskrivningen.
3. **Instruera någon att lösa problemet / *pseudokod***: Detta är för att hjälpa er förstå hur ni ska instruera datorn så att den löser problemet. Här kan det vara bra att skriva pseudokod.
4. **Översätt pseudokod eller instruktioner till riktig kod**: Detta görs med fördel ett litet steg åt gången. Testa mellan varje gång ni lägger till något nytt. Använd gärna printf för att skriva ut värdet på variabler allt eftersom ert program byggs, men glöm inte att ta bort eller kommentera ut dem innan ni skickar in lösningen.
5. **Testa koden**: Här gäller det att testa de exempel som kom med problembeskrivningen, men även försöka hitta på egena testfall som är ovanligare. Ofta har Kattis dolda testfall som är antingen är väldigt stora tal, eller stor mängd tal. Man letar efter **edge cases**
6. **Skicka in programkoden**: Glöm inte att kommentera bort eventuella rader och debugutskrifter som inte ska vara med, och bekräfta att er output ser exakt ut som exemplen.

### Flera problem utöver labbar

Gå till Kattis. Skapa ett konto. Klicka på **problems**. Sortera efter **difficulty**.

**Enkla och roliga problem ni kan prova**:

- Dice Game - Videogenomgång
- License to Launch - Videogenomgång
- Hello World
- R2
- Fyi
- Electrical Outlets
- Jumbled Compass
- Army Strength

Fortsätt gärna med Kattis därefter. Varje lösning ni löser ökar er poäng på hemsidan, och studenter som klarat många uppgifter tenderar att klara sig bra i utbildningen. Det är också bland den bästa träningen inför tentan, då den har en del liknande uppgifter.

## Funktioner

### Läshänvisningar 6

**C från början**: Kapitel 6

**The C programming language**: Kapitel 4

### Exempel 6

Nedan är ett kortare exempel som demonstrerar funktioner in-parametrar och scope.

## Modularitet

### Läshänvisningar 7

**C från början**: Kapitel 7

**Vägen till C**: Kap 6.8, 9.1-9.4, 10.1 - 10.5

**The C Programming Language**: Kapitel 4

Exempelkod från föreläsning:

`meny_atm.c`

```C
// meny
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define RAD 80

int safe_input(){
    char choice[RAD];
    int value;
    fgets(choice,RAD,stdin);
    for(int i=0;choice[i+1] != '\0';i++){
        if(!isdigit(choice[i]))
    return -1;
}
    value=atoi(choice);
    return value;
}

int menue(){
    printf("*********************************************\n\t Welcome to Hamurabis ATM\n You can choose from the following options.\n\t\tExit with 0.\n*********************************************\n");
    printf("\t1. Deposit\n");
    printf("\t2. Withdrawal\n");
    printf("\t3. Check balance\n");
    printf("\t0. Exit\n");
    printf("Enter a choice: ");
    /*scanf("%s", choice); */
    /*fgets(choice,RAD,stdin);
    for(int i=0;choice[i+1] != '\0';i++){
    if(!isdigit(choice[i]))
    return -1;
    }
    value=atoi(choice);*/
    return safe_input() ;
}

void deposit(float *acount){
    float amount=0;
    printf("Enter amount to deposit: ");
    amount=(float)safe_input();
    *acount=*acount+amount;
}

void printBalance(float acount){
    printf("You have %.2f kr in your account\n\n", acount);
}

void withdrawal(float *acount){
    float amount=0;
    printf("Enter amount to withdraw: ");
    amount=(float)safe_input();
    if (amount>0){
        if(amount<=*acount)
        *acount=*acount-amount;
    else
        printf("Acount do not contain this amount!\n\n");
    }
}

int main()
{
    int choice;
    float acount=1000;
    do{
        choice=menue();
        printf("Your choise is %d \n\n", choice);
        switch(choice)
        {
            case 1: deposit(&acount);
            break;
            case 2: withdrawal(&acount);
            break;
            case 3: printBalance(acount);
            break;
            case 0: printf("Exiting!\n");
            break;
            default: printf("Unavalable choice\n");
            break;
        }
    }while(choice!=0);
}
```

`meny_atm2.c`

```C
// meny
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define RAD 80

int safe_input(){
    char choice[RAD];
    int value;
    fgets(choice,RAD,stdin);
    for(int i=0;choice[i+1] != '\0';i++){
        if(!isdigit(choice[i]))
        return -1;
    }
    value=atoi(choice);
    return value;
}

int menue(){
    printf("*********************************************\n\t Welcome to Hamurabis ATM\n You can choose from the following options.\n\t\tExit with 0.\n*********************************************\n");
    printf("\t1. Deposit\n");
    printf("\t2. Withdrawal\n");
    printf("\t3. Check balance\n");
    printf("\t0. Exit\n");
    printf("Enter a choice: ");
    /*scanf("%s", choice); */
    /*fgets(choice,RAD,stdin);
    for(int i=0;choice[i+1] != '\0';i++){
    if(!isdigit(choice[i]))
    return -1;
    }
    value=atoi(choice);*/
    return safe_input() ;
}

float deposit(float acount){
    float amount=0;
    printf("Enter amount to deposit: ");
    amount=(float)safe_input();
    if (amount>0){
        return acount+amount;
    }
    return 0;
}

void printBalance(float acount){
    printf("You have %.2f kr in your account\n\n", acount);
}

float withdrawal(float acount){
    float amount=0;
    printf("Enter amount to withdraw: ");
    amount=(float)safe_input();
    if (amount>0){
        if(amount<=acount)
            return acount-amount;
        else
            printf("Account do not contain this amount!\n\n");
    }
    return 0;
}

int main()
{
    int choice;
    float acount=1000, temp;
    do{
        choice=menue();
        printf("Your choise is %d \n\n", choice);
        switch(choice)
        {
            case 1: temp=deposit(acount);
            if(temp)acount=temp;
            break;
            case 2: temp=withdrawal(acount);
            if(temp)acount=temp;
            break;
            case 3: printBalance(acount);
            break;
            case 0: printf("Exiting!\n");
            break;
            default: printf("Unavalable choice\n");
            break;
        }
    }while(choice!=0);
}
```
