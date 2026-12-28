
/* ==== FUN_004f7590 @ 004f7590 ==== 
 * signature: undefined FUN_004f7590(void)
 * body: 004f7590-004f75d8
 */

int * __thiscall FUN_004f7590(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(char *)(param_1 + 2) = (char)param_2[2];
  param_1[3] = param_2[3];
  FUN_00475e60(param_2 + 4);
  param_1[5] = param_2[5];
  return param_1;
}


