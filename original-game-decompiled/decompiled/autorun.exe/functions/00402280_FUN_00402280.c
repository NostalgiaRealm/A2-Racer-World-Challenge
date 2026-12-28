
/* ==== FUN_00402280 @ 00402280 ==== 
 * signature: undefined4 __register FUN_00402280(int param_1)
 * body: 00402280-00402411
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402280(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0044a430 = 0;
  if (DAT_0044a42c == '\0') {
    cVar2 = FUN_00401a24();
    if (cVar2 == '\0') {
      DAT_0044a430 = 8;
      uVar3 = FUN_00402419();
      return uVar3;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0044a045 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_0044a430 = 9;
    goto LAB_004023e9;
  }
  _DAT_0044a420 = _DAT_0044a420 + -1;
  _DAT_0044a424 = _DAT_0044a424 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0044a430 = 10;
      goto LAB_004023e9;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_0044a430 = 10;
      goto LAB_004023e9;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401bc8((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar4 = (uint *)((int)puVar6 + uVar5);
  if (puVar4 == DAT_0044a488) {
    DAT_0044a488 = (uint *)((int)DAT_0044a488 - uVar5);
    DAT_0044a484 = DAT_0044a484 + uVar5;
    if (0x3c00 < DAT_0044a484) {
      FUN_00401ea0();
    }
    FUN_00403558();
    uVar3 = FUN_00402419();
    return uVar3;
  }
  if ((*puVar4 & 2) == 0) {
    if (((puVar4[1] == 0) || (*puVar4 == 0)) || ((int)puVar4[2] < 0xc)) {
      DAT_0044a430 = 0xb;
      goto LAB_004023e9;
    }
    uVar5 = uVar5 + puVar4[2];
    FUN_00401bc8((int *)puVar4);
  }
  else {
    if ((*puVar4 & 0x7ffffffc) < 4) {
      DAT_0044a430 = 0xb;
      goto LAB_004023e9;
    }
    *puVar4 = *puVar4 | 1;
  }
  FUN_00401e18(puVar6,uVar5);
LAB_004023e9:
  uVar3 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0044a045 != '\0') {
    uStack_20 = 0x402411;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  return uVar3;
}


