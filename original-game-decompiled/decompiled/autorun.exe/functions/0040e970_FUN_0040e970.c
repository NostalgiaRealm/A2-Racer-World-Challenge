
/* ==== FUN_0040e970 @ 0040e970 ==== 
 * signature: undefined __register FUN_0040e970(undefined * * param_1)
 * body: 0040e970-0040ea40
 */

void FUN_0040e970(undefined **param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  undefined4 uStack_124;
  code *pcStack_120;
  undefined1 *puStack_11c;
  int local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_11c = &stack0xfffffffc;
  local_8 = 0;
  pcStack_120 = thunk_FUN_00403480;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  pcStack_128 = (code *)0x40e99a;
  piVar1 = (int *)FUN_0040f504(DAT_0044a620);
  pcStack_12c = thunk_FUN_00403480;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  pcStack_128 = (code *)&stack0xfffffffc;
  while( true ) {
    iVar3 = FUN_0040f1f8((int)piVar1,(int)param_1);
    if (iVar3 != -1) break;
    FUN_00402cac((int)param_1,local_108);
    FUN_00403c0c(&local_8,local_108);
    iVar3 = FUN_0040e7d4(local_8);
    if (iVar3 != 0) {
      local_110 = local_8;
      local_10c = 0xb;
      uVar2 = FUN_0040ab60((int)&DAT_0040d73c,'\x01',(undefined4 *)PTR_PTR_00449c90,0,&local_110);
      FUN_004034b8(uVar2);
    }
    FUN_0040f040(piVar1,(int)param_1);
    if (param_1 == &PTR_FUN_0040dc34) break;
    param_1 = (undefined **)FUN_00402ce8((int)param_1);
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_0040ea48;
  pcStack_12c = (code *)0x40ea40;
  FUN_0040f568(DAT_0044a620);
  return;
}


