
/* ==== FUN_0040a4e2 @ 0040a4e2 ==== 
 * signature: undefined __register FUN_0040a4e2(void)
 * body: 0040a4e2-0040a4e3
 */

void FUN_0040a4e2(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  char *in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *pbStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  for (iVar2 = 1; *(int *)(iVar2 * 4 + 0x44a5d4) != -1; iVar2 = iVar2 + 1) {
    if (iVar2 == 7) goto LAB_0040a533;
  }
  FUN_00403ba0((int *)&pbStack_8,in_stack_00000004);
  uVar1 = FUN_00407e08(pbStack_8,0,extraout_ECX);
  *(undefined4 *)(iVar2 * 4 + 0x44a5d4) = uVar1;
LAB_0040a533:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040a550;
  pcStack_18 = (code *)0x40a548;
  FUN_004039e8((int *)&pbStack_8);
  return;
}


