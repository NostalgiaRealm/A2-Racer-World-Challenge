
/* ==== FUN_00601780 @ 00601780 ==== 
 * signature: undefined FUN_00601780(void)
 * body: 00601780-006017b7
 */

void __thiscall FUN_00601780(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x28) != 0) && ((*(uint *)(param_1 + 0x48) & 0x80000) != 0)) {
    iVar1 = __ftol();
    if (iVar1 != 0) {
      FUN_00575dc0(param_2);
    }
  }
  return;
}


