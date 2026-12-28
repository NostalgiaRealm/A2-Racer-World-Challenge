
/* ==== FUN_0054f770 @ 0054f770 ==== 
 * signature: undefined FUN_0054f770(void)
 * body: 0054f770-0054f793
 */

void __thiscall FUN_0054f770(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0054f710(param_3);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + iVar1 * 4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


