
/* ==== FUN_00411176 @ 00411176 ==== 
 * signature: undefined __register FUN_00411176(void)
 * body: 00411176-00411177
 */

void FUN_00411176(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  byte *pbStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  puStack_14 = &stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  uStack_c = *(undefined4 *)(in_stack_00000004 + -4);
  uStack_8 = 6;
  puVar3 = &uStack_c;
  uVar2 = 0;
  FUN_004052c8((undefined4 *)PTR_PTR_00449bec,(int *)&pbStack_10);
  uVar1 = FUN_0040aaa4((int)&DAT_0040d8a0,'\x01',pbStack_10,uVar2,puVar3);
  FUN_004034b8(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_004111e2;
  FUN_004039e8((int *)&pbStack_10);
  return;
}


