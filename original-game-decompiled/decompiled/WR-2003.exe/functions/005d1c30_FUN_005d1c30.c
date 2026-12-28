
/* ==== FUN_005d1c30 @ 005d1c30 ==== 
 * signature: undefined FUN_005d1c30(void)
 * body: 005d1c30-005d1c68
 */

undefined4 FUN_005d1c30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 4) != 0) || (*(int *)(param_1 + 0x80) != 0)) {
    iVar1 = FUN_00423d90(0x114);
    if (iVar1 != 0) {
      uVar2 = FUN_005d3db0(param_1);
      return uVar2;
    }
  }
  return 0;
}


