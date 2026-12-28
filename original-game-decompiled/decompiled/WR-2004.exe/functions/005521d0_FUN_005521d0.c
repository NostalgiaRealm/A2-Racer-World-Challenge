
/* ==== FUN_005521d0 @ 005521d0 ==== 
 * signature: undefined FUN_005521d0(void)
 * body: 005521d0-005521f4
 */

void __thiscall FUN_005521d0(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30 + param_2 * 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    *(undefined1 *)(*(int *)(iVar1 + 8) + 0x90) = param_3;
  }
  return;
}


