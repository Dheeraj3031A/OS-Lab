include<stdio.h>
int main() {
int n, bt[20], wt[20], tat[20], i;
printf("Enter number of processes: ");
scanf("%d",&n);
for(i=0;i<n;i++){
printf("Enter burst time: ");
scanf("%d",&bt[i]);
}
wt[0]=0;
for(i=1;i<n;i++)
wt[i]=wt[i-1]+bt[i-1];
for(i=0;i<n;i++)
tat[i]=wt[i]+bt[i];
printf("\nP\tBT\tWT\tTAT\n");
for(i=0;i<n;i++)
printf("%d\t%d\t%d\t%d\n",i+1,bt[i],wt[i],tat[i]);
return 0;
}
