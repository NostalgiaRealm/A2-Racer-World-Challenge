
/* ==== FUN_004276d0 @ 004276d0 ==== 
 * signature: undefined __register FUN_004276d0(int * param_1)
 * body: 004276d0-004277b6
 */

void FUN_004276d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  undefined4 extraout_EDX_02;
  undefined3 uVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)0x4276e7;
  iVar1 = FUN_00427a64((int)param_1);
  if (iVar1 != 0) {
    pcStack_20 = (code *)0x4276fb;
    piVar2 = (int *)FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',extraout_ECX);
    pcStack_20 = (code *)0x427706;
    FUN_004275cc((int)param_1);
    pcStack_24 = thunk_FUN_00403480;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    iVar1 = FUN_00427a64((int)param_1);
    uVar5 = extraout_ECX_00;
    uVar6 = extraout_EDX;
    if (-1 < iVar1 + -1) {
      iVar8 = 0;
      do {
        iVar3 = FUN_00427a28((int)param_1,iVar8);
        uVar5 = extraout_ECX_01;
        uVar6 = extraout_EDX_00;
        if ((byte)(*(char *)(iVar3 + 0x4b) - 3U) < 2) {
          iVar3 = FUN_00427a28((int)param_1,iVar8);
          FUN_0040f040(piVar2,iVar3);
          uVar5 = extraout_ECX_02;
          uVar6 = extraout_EDX_01;
        }
        iVar8 = iVar8 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_00402f3c(param_1,uVar6,uVar5);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_004277be;
    while (0 < piVar2[2]) {
      pcStack_24 = (code *)0x427777;
      piVar4 = (int *)FUN_0040f19c(piVar2,piVar2[2] + -1);
      uVar7 = (undefined3)((uint)extraout_EDX_02 >> 8);
      if (*(char *)((int)piVar4 + 0x4b) == '\x03') {
        pcStack_24 = (code *)0x427784;
        FUN_00424054(piVar4,CONCAT31(uVar7,4),extraout_ECX_03);
      }
      else {
        pcStack_24 = (code *)0x42778d;
        FUN_00424054(piVar4,CONCAT31(uVar7,3),extraout_ECX_03);
      }
      pcStack_24 = (code *)0x42779c;
      FUN_0040f08c(piVar2,piVar2[2] + -1);
    }
    pcStack_24 = (code *)0x4277ae;
    FUN_00402d60(piVar2);
    pcStack_24 = (code *)0x4277b6;
    FUN_004275d4((int)param_1);
    return;
  }
  return;
}


