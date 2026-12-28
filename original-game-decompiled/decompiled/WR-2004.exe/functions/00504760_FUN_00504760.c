
/* ==== FUN_00504760 @ 00504760 ==== 
 * signature: undefined FUN_00504760(void)
 * body: 00504760-005047cc
 */

undefined4 FUN_00504760(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 1) {
    iVar1 = thunk_FUN_00479a60(0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_004fac00();
      return uVar2;
    }
  }
  else if (param_1 == 2) {
    iVar1 = thunk_FUN_00479a60(0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_004fdae0();
      return uVar2;
    }
  }
  else if (param_1 == 3) {
    iVar1 = thunk_FUN_00479a60(0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_004fe130();
      return uVar2;
    }
  }
  return 0;
}


