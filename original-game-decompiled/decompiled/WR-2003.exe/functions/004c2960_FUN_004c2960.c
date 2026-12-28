
/* ==== FUN_004c2960 @ 004c2960 ==== 
 * signature: undefined FUN_004c2960(void)
 * body: 004c2960-004c2989
 */

int * __thiscall FUN_004c2960(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0047bdb0();
    iVar1 = *(int *)(param_2 + 4);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param_1;
}


