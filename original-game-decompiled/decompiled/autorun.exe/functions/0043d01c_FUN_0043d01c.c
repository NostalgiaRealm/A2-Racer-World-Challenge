
/* ==== FUN_0043d01c @ 0043d01c ==== 
 * signature: undefined __register FUN_0043d01c(int param_1, int * param_2, undefined4 param_3)
 * body: 0043d01c-0043d03c
 */

void FUN_0043d01c(int param_1,int *param_2,undefined4 param_3)

{
  *(int **)(param_1 + 0x248) = param_2;
  if (param_2 != (int *)0x0) {
    FUN_00413c10((int)param_2,param_1,param_3);
    FUN_00434af4(param_2,0);
  }
  return;
}


