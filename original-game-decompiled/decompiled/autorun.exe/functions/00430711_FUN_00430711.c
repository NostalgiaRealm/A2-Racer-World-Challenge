
/* ==== FUN_00430711 @ 00430711 ==== 
 * signature: undefined __register FUN_00430711(int * param_1, int param_2)
 * body: 00430711-00430713
 */

void FUN_00430711(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HIMAGELIST himl;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar2 = FUN_004306f0(param_1);
  if (iVar2 <= param_2) {
    FUN_004052c8((undefined4 *)PTR_PTR_00449b2c,(int *)&puStack_8);
    piVar3 = FUN_0040aa68((int *)&DAT_0040dac4,'\x01',puStack_8);
    FUN_004034b8(piVar3);
  }
  bVar1 = FUN_004303b4((int)param_1);
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  if (bVar1) {
    himl = (HIMAGELIST)FUN_004304f0(param_1);
    ImageList_Remove(himl,param_2);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
  }
  FUN_00402f3c(param_1,uVar5,uVar4);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043079a;
  pcStack_18 = (code *)0x430792;
  FUN_004039e8((int *)&puStack_8);
  return;
}


