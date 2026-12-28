
/* ==== FUN_004feeb0 @ 004feeb0 ==== 
 * signature: undefined FUN_004feeb0(void)
 * body: 004feeb0-004fef85
 */

undefined4 FUN_004feeb0(void)

{
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  int iVar3;
  undefined4 in_stack_00040004;
  undefined4 in_stack_00040008;
  
  FUN_005595d0();
  uVar2 = *(uint *)(extraout_ECX + 0x14);
  iVar3 = (int)(uVar2 + ((int)uVar2 >> 0x1f & 0x3ffffU)) >> 0x12;
  uVar2 = uVar2 & 0x8003ffff;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffc0000) + 1;
  }
  iVar1 = FUN_004fe2b0(in_stack_00040008,3);
  if (iVar1 < 0) {
    return 0;
  }
  FUN_004fe370(in_stack_00040004,**(undefined4 **)(extraout_ECX + 0x20),0);
  if (0 < iVar3) {
    do {
      FUN_004fe340(&stack0x00000000,0x40000,1,in_stack_00040004);
      FUN_004fe320(&stack0x00000000,0x40000,1,iVar1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_004fe340(&stack0x00000000,uVar2,1,in_stack_00040004);
  FUN_004fe320(&stack0x00000000,uVar2,1,iVar1);
  FUN_004fe360(iVar1);
  return 1;
}


