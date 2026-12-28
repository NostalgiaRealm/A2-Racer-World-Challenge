
/* ==== FUN_00520969 @ 00520969 ==== 
 * signature: undefined FUN_00520969(void)
 * body: 00520969-005209bb
 */

void __thiscall FUN_00520969(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0053a750();
  cVar1 = FUN_00478290(uVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  }
  uVar2 = FUN_0053d6d0(param_2,0,0xffffffff);
  FUN_005209bc(uVar2);
  return;
}


