
/* ==== FUN_004102b9 @ 004102b9 ==== 
 * signature: undefined __register FUN_004102b9(int * param_1, int param_2)
 * body: 004102b9-004102bb
 */

void FUN_004102b9(int *param_1,int param_2)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar2;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x4102e3;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_00412758(param_2,param_2,0);
  pcStack_20 = (code *)0x4102eb;
  FUN_0040faf4(piStack_8);
  pcStack_24 = thunk_FUN_00403480;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x40))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  while( true ) {
    bVar1 = FUN_00411a18(iStack_c,uVar3,uVar2);
    if (bVar1) break;
    FUN_004133e0(iStack_c,&iStack_10,extraout_ECX_01);
    (**(code **)(*piStack_8 + 0x34))(piStack_8,iStack_10);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00410342;
  pcStack_24 = (code *)0x41033a;
  FUN_0040fbb0(piStack_8);
  return;
}


