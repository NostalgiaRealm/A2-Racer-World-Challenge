
/* ==== FUN_005c64c0 @ 005c64c0 ==== 
 * signature: undefined FUN_005c64c0(void)
 * body: 005c64c0-005c64f8
 */

undefined4 FUN_005c64c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 4) != 0) || (*(int *)(param_1 + 0x80) != 0)) {
    iVar1 = thunk_FUN_00479a60(0x114);
    if (iVar1 != 0) {
      uVar2 = FUN_005c85d0(param_1);
      return uVar2;
    }
  }
  return 0;
}


