
/* ==== FUN_004e2330 @ 004e2330 ==== 
 * signature: undefined FUN_004e2330(void)
 * body: 004e2330-004e234f
 */

void __thiscall FUN_004e2330(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}


