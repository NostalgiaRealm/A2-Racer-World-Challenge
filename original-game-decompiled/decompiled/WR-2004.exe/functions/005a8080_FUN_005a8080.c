
/* ==== FUN_005a8080 @ 005a8080 ==== 
 * signature: undefined FUN_005a8080(void)
 * body: 005a8080-005a80dc
 */

void __thiscall FUN_005a8080(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x100) == 0) {
    iVar1 = thunk_FUN_00479a60(0x54);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0xec);
      uVar2 = FUN_00588170(*(undefined2 *)(iVar1 + 0x34),*(undefined4 *)(iVar1 + 0x3c),
                           *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(param_1 + 0xf4),param_2);
      *(undefined4 *)(param_1 + 0x100) = uVar2;
      return;
    }
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  return;
}


