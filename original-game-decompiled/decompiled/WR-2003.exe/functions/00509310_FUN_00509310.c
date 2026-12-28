
/* ==== FUN_00509310 @ 00509310 ==== 
 * signature: undefined FUN_00509310(void)
 * body: 00509310-0050937c
 */

undefined4 FUN_00509310(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 1) {
    iVar1 = FUN_00423d90(0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_004ff6c0();
      return uVar2;
    }
  }
  else if (param_1 == 2) {
    iVar1 = FUN_00423d90(0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_005025b0();
      return uVar2;
    }
  }
  else if (param_1 == 3) {
    iVar1 = FUN_00423d90(0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_00502c00();
      return uVar2;
    }
  }
  return 0;
}


