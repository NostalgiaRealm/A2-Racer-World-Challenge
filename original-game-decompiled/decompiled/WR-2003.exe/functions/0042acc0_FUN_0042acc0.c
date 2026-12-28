
/* ==== FUN_0042acc0 @ 0042acc0 ==== 
 * signature: undefined FUN_0042acc0(void)
 * body: 0042acc0-0042acf1
 */

void __thiscall FUN_0042acc0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x14);
  if (0x7ffffff < *param_2 * 0x1000000) {
    piVar2 = (int *)(param_1 + 0x1a4);
  }
  iVar1 = *piVar2;
  param_2[2] = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_2;
  }
  param_2[1] = 0;
  *piVar2 = (int)param_2;
  return;
}


