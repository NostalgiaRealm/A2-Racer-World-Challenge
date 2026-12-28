
/* ==== FUN_00430970 @ 00430970 ==== 
 * signature: undefined FUN_00430970(void)
 * body: 00430970-004309fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430970(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00663aa0;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = FUN_00430960;
    puVar2 = puVar2 + 1;
  }
  _DAT_00663ab8 = FUN_00430960;
  _DAT_00663ac4 = FUN_00430960;
  DAT_00663aa0 = FUN_004303f0;
  DAT_00663aa4 = FUN_004303f0;
  _DAT_00663aa8 = FUN_004303f0;
  _DAT_00663aac = FUN_004306b0;
  _DAT_00663ab0 = FUN_004306e0;
  _DAT_00663ab4 = FUN_004303f0;
  _DAT_00663abc = FUN_004306b0;
  _DAT_00663ac0 = FUN_004306e0;
  _DAT_00663ac8 = FUN_004303f0;
  _DAT_00663acc = FUN_004306b0;
  _DAT_00663ad0 = FUN_00430590;
  _DAT_00663ad4 = FUN_00430590;
  _DAT_00663ad8 = FUN_00430590;
  _DAT_00663adc = FUN_00430700;
  return;
}


