
/* ==== FUN_005521a0 @ 005521a0 ==== 
 * signature: undefined FUN_005521a0(void)
 * body: 005521a0-005521c4
 */

void __thiscall FUN_005521a0(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c + param_2 * 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    *(undefined1 *)(*(int *)(iVar1 + 8) + 0x90) = param_3;
  }
  return;
}


