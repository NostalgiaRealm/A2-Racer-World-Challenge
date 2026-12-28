
/* ==== FUN_004275fc @ 004275fc ==== 
 * signature: undefined __register FUN_004275fc(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004275fc-004276c0
 */

void FUN_004275fc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)0x427614;
  piVar1 = (int *)FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',param_3);
  pcStack_24 = thunk_FUN_00403480;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar2 = FUN_004244a0(param_1);
  iVar3 = FUN_00427a64((int)param_1);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar4 = (int *)FUN_00427a28((int)param_1,iVar6);
      if (piVar4[1] == param_1[1]) {
        iVar5 = FUN_00427a28((int)param_1,iVar6);
        FUN_0040f040(piVar1,iVar5);
        FUN_0042425c(piVar4,(iVar2 - piVar4[0xe]) - piVar4[0xc]);
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar2 = piVar1[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      uVar7 = 0;
      iVar6 = FUN_0040f19c(piVar1,iVar3);
      FUN_004259c8(iVar6,0xb03e,0,uVar7);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004276c8;
  pcStack_24 = (code *)0x4276c0;
  FUN_00402d60(piVar1);
  return;
}


