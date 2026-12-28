
/* ==== FUN_00435581 @ 00435581 ==== 
 * signature: undefined __register FUN_00435581(int * param_1, undefined4 param_2, int param_3)
 * body: 00435581-00435583
 */

void FUN_00435581(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined *puStackY_40;
  uint **ppuVar6;
  int *piVar7;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int iStack_14;
  uint *puStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  puStack_24 = &stack0xfffffffc;
  iStack_14 = 0;
  puStack_10 = (uint *)0x0;
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  bVar1 = false;
  iStack_c = param_3;
  uStack_8 = param_2;
  iVar2 = FUN_00403c68(*param_1);
  if (0 < iVar2) {
    iVar4 = 1;
    do {
      uVar3 = (uint)*(byte *)(*param_1 + -1 + iVar4);
      if (((byte)PTR_DAT_00449d90[(int)uVar3 >> 3] >> (uVar3 & 7) & 1) != 0) {
        bVar1 = true;
        break;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (bVar1) {
    ppuVar6 = &puStack_10;
    iVar2 = FUN_00403c68(*param_1);
    uVar5 = iVar2 + -2 == 0;
    FUN_00403e70(*param_1,iVar2 + -2,3,(int *)ppuVar6);
    FUN_00403d78(puStack_10,(uint *)&DAT_004356bc);
    if ((bool)uVar5) {
      piVar7 = &iStack_14;
      iVar2 = FUN_00403c68(*param_1);
      FUN_00403e70(*param_1,1,iVar2 - 3,piVar7);
      puStackY_40 = &DAT_004356e0;
      FUN_00403d28(param_1,6);
    }
    else {
      puStackY_40 = &DAT_004356e0;
      FUN_00403d28(param_1,5);
    }
  }
  else if (iStack_c != 0) {
    FUN_00403ef8((undefined4 *)&DAT_004356d4,param_1,iStack_c);
  }
  *in_FS_OFFSET = puStackY_40;
  FUN_00403a0c(&iStack_14,2);
  return;
}


