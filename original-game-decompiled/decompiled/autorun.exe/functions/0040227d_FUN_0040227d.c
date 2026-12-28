
/* ==== FUN_0040227d @ 0040227d ==== 
 * signature: undefined __register FUN_0040227d(int param_1)
 * body: 0040227d-0040227f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040227d(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0044a430 = 0;
  if (DAT_0044a42c == '\0') {
    cVar2 = FUN_00401a24();
    if (cVar2 == '\0') {
      DAT_0044a430 = 8;
      FUN_00402419();
      return;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0044a045 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar4 = *puVar5;
  if ((uVar4 & 2) == 0) {
    DAT_0044a430 = 9;
    goto LAB_004023e9;
  }
  _DAT_0044a420 = _DAT_0044a420 + -1;
  _DAT_0044a424 = _DAT_0044a424 - ((uVar4 & 0x7ffffffc) - 4);
  if ((uVar4 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0044a430 = 10;
      goto LAB_004023e9;
    }
    puVar5 = (uint *)((int)puVar5 - uVar1);
    if (uVar1 != puVar5[2]) {
      DAT_0044a430 = 10;
      goto LAB_004023e9;
    }
    uVar4 = uVar4 + uVar1;
    FUN_00401bc8((int *)puVar5);
  }
  uVar4 = uVar4 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar5 + uVar4);
  if (puVar3 == DAT_0044a488) {
    DAT_0044a488 = (uint *)((int)DAT_0044a488 - uVar4);
    DAT_0044a484 = DAT_0044a484 + uVar4;
    if (0x3c00 < DAT_0044a484) {
      FUN_00401ea0();
    }
    FUN_00403558();
    FUN_00402419();
    return;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_0044a430 = 0xb;
      goto LAB_004023e9;
    }
    uVar4 = uVar4 + puVar3[2];
    FUN_00401bc8((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_0044a430 = 0xb;
      goto LAB_004023e9;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401e18(puVar5,uVar4);
LAB_004023e9:
  *in_FS_OFFSET = uStack_20;
  if (DAT_0044a045 != '\0') {
    uStack_20 = 0x402411;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  return;
}


