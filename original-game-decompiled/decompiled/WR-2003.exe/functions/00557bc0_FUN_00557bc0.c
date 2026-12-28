
/* ==== FUN_00557bc0 @ 00557bc0 ==== 
 * signature: undefined FUN_00557bc0(void)
 * body: 00557bc0-00557be4
 */

void __thiscall FUN_00557bc0(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c + param_2 * 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    *(undefined1 *)(*(int *)(iVar1 + 8) + 0x90) = param_3;
  }
  return;
}


