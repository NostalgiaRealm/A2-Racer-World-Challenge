
/* ==== FUN_004c0050 @ 004c0050 ==== 
 * signature: undefined FUN_004c0050(void)
 * body: 004c0050-004c007e
 */

int * FUN_004c0050(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 < 1) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
    param_3 = param_3 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return param_3;
}


