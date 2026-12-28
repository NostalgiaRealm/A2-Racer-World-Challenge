
/* ==== FUN_0042a280 @ 0042a280 ==== 
 * signature: undefined FUN_0042a280(void)
 * body: 0042a280-0042a2a9
 */

void __thiscall FUN_0042a280(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x14);
  if ('\a' < *param_2) {
    piVar2 = (int *)(param_1 + 0x1a4);
  }
  iVar1 = *piVar2;
  *(int *)(param_2 + 8) = iVar1;
  if (iVar1 != 0) {
    *(char **)(iVar1 + 4) = param_2;
  }
  param_2[4] = '\0';
  param_2[5] = '\0';
  param_2[6] = '\0';
  param_2[7] = '\0';
  *piVar2 = (int)param_2;
  return;
}


