
/* ==== FUN_0043aeae @ 0043aeae ==== 
 * signature: undefined __register FUN_0043aeae(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043aeae-0043afb7
 */

void FUN_0043aeae(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_c;
  
  pcStack_24 = (code *)0x43aec8;
  piVar2 = (int *)FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',param_3);
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = FUN_004244a0(param_1);
  iVar4 = param_1[0x7c];
  uVar3 = FUN_0043a4a4(iVar4);
  if (((char)uVar3 == '\0') || (*(int *)(iVar4 + 0x10) <= local_c)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    local_c = *(int *)(iVar4 + 0x10);
    FUN_0043a9f4(iVar4,0);
  }
  iVar4 = FUN_00427a64((int)param_1);
  if (-1 < iVar4 + -1) {
    iVar7 = 0;
    do {
      piVar5 = (int *)FUN_00427a28((int)param_1,iVar7);
      iVar6 = FUN_00427a28((int)param_1,iVar7);
      FUN_0040f040(piVar2,iVar6);
      FUN_0042425c(piVar5,(local_c - piVar5[0xe]) - piVar5[0xc]);
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = piVar2[2];
  if (-1 < iVar4 + -1) {
    iVar7 = 0;
    do {
      uVar3 = 0;
      iVar6 = FUN_0040f19c(piVar2,iVar7);
      FUN_004259c8(iVar6,0xb03e,0,uVar3);
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (bVar1) {
    FUN_0043a2ec(param_1[0x7c]);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0043afbf;
  pcStack_28 = (code *)0x43afb7;
  FUN_00402d60(piVar2);
  return;
}


