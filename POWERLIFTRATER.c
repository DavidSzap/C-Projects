#include<stdio.h>
#include<windows.h>
int main()
{
    int Bench, Squat, Deadlift, Dip, Pullup;
    printf("Enter Bench Press weight in lbs: ");
    while (1) { scanf("%d", &Bench);
        if (Bench < 0)
        printf("\nWeight cannot be less than zero pounds, please type correct input: ");
        else if (Bench >= 0)
        break; }

    printf("\nEnter Squat weight in lbs: ");
    while (1) { scanf("%d", &Squat);
        if (Squat < 0)
        printf("\nWeight cannot be less than zero pounds, please type correct input: ");
        else if (Squat >= 0)
        break; }

    printf("\nEnter Deadlift weight in lbs: ");
    while (1) { scanf("%d", &Deadlift);
        if (Deadlift < 0)
        printf("\nWeight cannot be less than zero pounds, please type correct input: ");
        else if (Deadlift >= 0)
        break; }

    printf("\nEnter attached Dip weight in lbs: ");
    while (1) { scanf("%d", &Dip);
        if (Dip < 0)
         printf("\nWeight cannot be less than zero pounds, please type correct input: ");
        else if (Dip >= 0)
        break; }

    printf("\nEnter attached Pullup weight in lbs: ");
    while (1) { scanf("%d", &Pullup);
        if (Pullup < 0)
         printf("\nWeight cannot be less than zero pounds, please type correct input: ");
        else if (Pullup >= 0)
        break; }

    int Total = Bench + Squat + Deadlift + Dip + Pullup;
    printf("\nYour Total is %d lbs!\n", Total);

    int Weight;
    printf("\nEnter your Bodyweight in lbs:");
    while (1) { scanf("%d", &Weight);
        if (Weight < 0)
        printf("\nBodyweight cannot be less than zero pounds, please type correct input: ");
        else if (Weight >= 0)
        break; }

    if  (Weight >= 275)
        printf("\nYou compete in the 120kg+ weightclass!\n");
        else if(Weight >= 242)
        printf("\nYou compete in the 110kg+ weightclass!\n");
        else if(Weight >= 220)
        printf("\nYou compete in the 100kg+ weightclass!\n");
        else if(Weight >= 198)
        printf("\nYou compete in the 90kg+ weightclass!\n");
        else if(Weight >= 182)
        printf("\nYou compete in the 82kg+ weightclass!\n");
        else if(Weight >= 165)
        printf("\nYou compete in the 75kg+ weightclass!\n");
        else if(Weight >= 148)
        printf("\nYou compete in the 67kg+ weightclass!\n");
        else if(Weight >= 132)
        printf("\nYou compete in the 60kg+ weightclass!\n");
        else if(Weight >= 123)
        printf("\nYou compete in the 56kg+ weightclass!\n");
        else if(Weight >=114)
        printf("\nYou compete in the 52kg+ weightclass!\n");
        else if(Weight >= 106)
        printf("\nYou compete in the 48kg+ weightclass!\n");
        else if(Weight >= 97)
        printf("\nYou compete in the 44kg+ weightclass!\n");
        else { printf("\nKid, please leave the weights to the big boys and girls...\n");
         return 0; }

         char Gender;
        printf("\nAre you a male or a female? (answer M/F): ");
        scanf(" %c", &Gender);

        while (1) {if (Gender != 'M' && Gender != 'm' && Gender != 'F' && Gender != 'f') {
            printf("\nInvalid input. Please try again.");
            scanf(" %c", &Gender); }
            else { printf("\nUnderstood. Ready for me to rank your powerlifting strength? (answer Y/N): ");
            break; } }
        
         char Answer;
        scanf(" %c", &Answer);
        while (1) { if (Answer != 'Y' && Answer != 'y' && Answer != 'N' && Answer != 'n') {
            printf("\nInvalid input. Please try again.");
            scanf(" %c", &Answer); }
            else if (Answer == 'N' || Answer == 'n') {
                printf("\nNo worries. Have a great day!\n");
                break; }
            else { printf("\nCalculating...\n");
                break; } }
                
                if (Answer == 'Y' || Answer == 'y') {
                    Sleep(4000);
                if (Gender == 'M' || Gender == 'm') {
        double mratio = (double)Total / Weight;
        if (mratio >= 9.5) {
            printf("\nElite powerlifter with a total of %d lbs at %d lbs bodyweight. You are the top 1%% of male powerlifters.", Total, Weight); }
        else if (mratio >= 8.0 ) {
            printf("\nProvincial / competitive powerlifter with a total of %d lbs at %d lbs bodyweight. You are the top 5%% of male powerlifters.", Total, Weight); }
        else if (mratio >= 6.5 ) {
            printf("\nMost likely strongest at local gym with a total of %d lbs at %d lbs bodyweight. You are the top 20%% of male powerlifters.", Total, Weight); }
        else if (mratio >= 5.0) {
            printf("\nIntermediate level lifter with a total of %d lbs at %d lbs bodyweight. You are the top 40%% of male powerlifters.", Total, Weight); }
        else if (mratio >= 3.5) {
            printf("\nNovice level lifter with a total of %d lbs at %d lbs bodyweight. You are the top 70%% of male powerlifters.", Total, Weight); }
        else if (mratio < 3.5) {
            printf("\nBeginner level lifter with a total of %d lbs at %d lbs bodyweight. You are just starting your strength journey.", Total, Weight); } } 
           
            else if (Gender == 'F' || Gender == 'f' ) {
        double f_ratio = (double)Total / Weight;
         if (f_ratio >= 7.5) {
            printf("\nElite powerlifter with a total of %d lbs at %d lbs bodyweight. You are the top 1%% of female lifters.", Total, Weight); }
        else if (f_ratio >= 6.0 ) {
            printf("\nProvincial / competitive powerlifter with a total of %d lbs at %d lbs bodyweight. You are the top 5%% of female powerlifters.", Total, Weight); }
        else if (f_ratio >= 5.0 ) {
            printf("\nMost likely strongest woman at local gym with a total of %d lbs at %d lbs bodyweight. You are the top 20%% of female powerlifters.", Total, Weight); }
        else if (f_ratio >= 4.0) {
            printf("\nIntermediate level lifter with a total of %d lbs at %d lbs bodyweight. You are the top 40%% of female powerlifters.", Total, Weight); }
        else if (f_ratio >= 2.5) {
            printf("\nNovice level lifter with a total of %d lbs at %d lbs bodyweight. You are the top 70%% of female powerlifters.", Total, Weight); }
        else if (f_ratio < 2.5) {
            printf("\nBeginner level lifter with a total of %d lbs at %d lbs bodyweight. You are just starting your strength journey.", Total, Weight); } } }

            else if (Answer == 'N' || Answer == 'n') {
                Sleep(2000);
                printf("\nSomeone's insecure and I'm not pointing fingers..."); } 
            
                return 0;
        }
