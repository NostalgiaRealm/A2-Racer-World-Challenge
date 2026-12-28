
/* ==== FUN_0042cd50 @ 0042cd50 ==== 
 * signature: undefined FUN_0042cd50(void)
 * body: 0042cd50-0042cdaa
 */

void __thiscall FUN_0042cd50(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2[2];
  *param_1 = iVar2;
  param_1[1] = *(int *)(iVar2 + 0x98);
  piVar1 = param_1 + 0x19;
  if ('\a' < *(char *)(*param_1 + 0x78)) {
    iVar2 = 0x15;
    do {
      *piVar1 = (int)(param_2 + 7);
      piVar1 = piVar1 + -1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_1[4] = *param_2;
    return;
  }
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


