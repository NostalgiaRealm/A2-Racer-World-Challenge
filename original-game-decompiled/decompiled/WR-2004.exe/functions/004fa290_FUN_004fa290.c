
/* ==== FUN_004fa290 @ 004fa290 ==== 
 * signature: undefined FUN_004fa290(void)
 * body: 004fa290-004fa3e7
 */

undefined4 FUN_004fa290(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int iVar5;
  undefined4 in_stack_00040010;
  undefined4 in_stack_00040014;
  
  FUN_00553a80();
  uVar1 = FUN_004f9660(in_stack_00040014);
  iVar5 = (int)(uVar1 + ((int)uVar1 >> 0x1f & 0x3ffffU)) >> 0x12;
  uVar2 = uVar1 & 0x8003ffff;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffc0000) + 1;
  }
  if ((0 < *(int *)(extraout_ECX + 0x1c)) && (uVar1 != *(uint *)(extraout_ECX + 0x14))) {
    return 0;
  }
  iVar3 = FUN_004f9800(in_stack_00040014,0);
  if (iVar3 < 0) {
    return 0;
  }
  thunk_FUN_00555055(in_stack_00040010,0,2);
  uVar4 = thunk_FUN_005550e1(in_stack_00040010);
  if (0 < iVar5) {
    do {
      thunk_FUN_00554f6d(&stack0x0000000c,0x40000,1,iVar3);
      thunk_FUN_00554af6(&stack0x0000000c,0x40000,1,in_stack_00040010);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  thunk_FUN_00554f6d(&stack0x0000000c,uVar2,1,iVar3);
  thunk_FUN_00554af6(&stack0x0000000c,uVar2,1,in_stack_00040010);
  thunk_FUN_00553efb(iVar3);
  iVar5 = thunk_FUN_00479a60(*(int *)(extraout_ECX + 0x1c) * 4 + 4);
  iVar3 = 0;
  if (0 < *(int *)(extraout_ECX + 0x1c)) {
    do {
      *(undefined4 *)(iVar5 + iVar3 * 4) =
           *(undefined4 *)(*(int *)(extraout_ECX + 0x20) + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(extraout_ECX + 0x1c));
  }
  *(undefined4 *)(iVar5 + *(int *)(extraout_ECX + 0x1c) * 4) = uVar4;
  thunk_FUN_00479b20(*(undefined4 *)(extraout_ECX + 0x20));
  *(int *)(extraout_ECX + 0x1c) = *(int *)(extraout_ECX + 0x1c) + 1;
  *(int *)(extraout_ECX + 0x20) = iVar5;
  *(uint *)(extraout_ECX + 0x14) = uVar1;
  return 1;
}


