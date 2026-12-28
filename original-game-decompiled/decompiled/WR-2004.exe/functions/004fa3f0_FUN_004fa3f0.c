
/* ==== FUN_004fa3f0 @ 004fa3f0 ==== 
 * signature: undefined FUN_004fa3f0(void)
 * body: 004fa3f0-004fa4c5
 */

undefined4 FUN_004fa3f0(void)

{
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  int iVar3;
  undefined4 in_stack_00040004;
  undefined4 in_stack_00040008;
  
  FUN_00553a80();
  uVar2 = *(uint *)(extraout_ECX + 0x14);
  iVar3 = (int)(uVar2 + ((int)uVar2 >> 0x1f & 0x3ffffU)) >> 0x12;
  uVar2 = uVar2 & 0x8003ffff;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffc0000) + 1;
  }
  iVar1 = FUN_004f9800(in_stack_00040008,3);
  if (iVar1 < 0) {
    return 0;
  }
  thunk_FUN_00555055(in_stack_00040004,**(undefined4 **)(extraout_ECX + 0x20),0);
  if (0 < iVar3) {
    do {
      thunk_FUN_00554f6d(&stack0x00000000,0x40000,1,in_stack_00040004);
      thunk_FUN_00554af6(&stack0x00000000,0x40000,1,iVar1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  thunk_FUN_00554f6d(&stack0x00000000,uVar2,1,in_stack_00040004);
  thunk_FUN_00554af6(&stack0x00000000,uVar2,1,iVar1);
  thunk_FUN_00553efb(iVar1);
  return 1;
}


