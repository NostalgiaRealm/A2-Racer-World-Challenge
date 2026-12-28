
/* ==== FUN_0042d860 @ 0042d860 ==== 
 * signature: undefined FUN_0042d860(void)
 * body: 0042d860-0042d8c2
 */

void __thiscall FUN_0042d860(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2[2];
  *param_1 = iVar2;
  param_1[1] = *(int *)(iVar2 + 0x98);
  if (0x7ffffff < *(int *)(*param_1 + 0x78) * 0x1000000) {
    piVar1 = param_1 + 0x19;
    iVar2 = 0x15;
    do {
      *piVar1 = (int)(param_2 + 7);
      piVar1 = piVar1 + -1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_1[4] = *param_2;
    return;
  }
  piVar1 = param_1 + 0x19;
  iVar2 = 0x14;
  do {
    *piVar1 = 0;
    piVar1 = piVar1 + -1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[5] = (int)(param_2 + 7);
  param_1[4] = *param_2;
  return;
}


