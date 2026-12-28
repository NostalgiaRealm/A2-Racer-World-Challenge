
/* ==== FUN_004099f5 @ 004099f5 ==== 
 * signature: undefined __register FUN_004099f5(int param_1, int * param_2, undefined * param_3)
 * body: 004099f5-004099f7
 */

void FUN_004099f5(int param_1,int *param_2,undefined *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *puStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_1;
  if (param_3 != (undefined *)0x0) {
    FUN_00409940(param_1,param_2);
    ppuVar3 = &puStack_c;
    uVar1 = FUN_00403c68((int)param_3);
    FUN_00403e70(iStack_8,*param_2,uVar1,(int *)ppuVar3);
    iVar2 = FUN_00407bec(param_3,puStack_c);
    if (iVar2 == 0) {
      iVar2 = FUN_00403c68((int)param_3);
      *param_2 = *param_2 + iVar2;
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00409a78;
  pcStack_20 = (code *)0x409a70;
  FUN_004039e8((int *)&puStack_c);
  return;
}


