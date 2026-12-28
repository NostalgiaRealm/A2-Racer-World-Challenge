
/* ==== FUN_004020f8 @ 004020f8 ==== 
 * signature: uint * __register FUN_004020f8(int param_1)
 * body: 004020f8-0040226b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_004020f8(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if (DAT_0044a42c == '\0') {
    cVar2 = FUN_00401a24();
    if (cVar2 == '\0') {
      puVar3 = (uint *)FUN_00402273();
      return puVar3;
    }
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_0044a045 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  puVar3 = DAT_0044a488;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar4 = uVar5;
    if ((int)uVar5 < 0) {
      uVar4 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_0044a48c + -0xc + ((int)uVar4 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar3 = (uint *)puVar1[1];
      if (puVar1 == puVar3) {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_0044a48c + -0xc + ((int)uVar4 >> 2) * 4) = 0;
      }
      else {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(uint **)(DAT_0044a48c + -0xc + ((int)uVar4 >> 2) * 4) = puVar3;
        uVar4 = *puVar1;
        *(uint **)(uVar4 + 4) = puVar3;
        *puVar3 = uVar4;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_0044a420 = _DAT_0044a420 + 1;
      _DAT_0044a424 = _DAT_0044a424 + (uVar5 - 4);
      FUN_00403558();
      puVar3 = (uint *)FUN_00402273();
      return puVar3;
    }
  }
  if ((int)uVar5 <= DAT_0044a484) {
    DAT_0044a484 = DAT_0044a484 - uVar5;
    if (DAT_0044a484 < 0xc) {
      uVar5 = uVar5 + DAT_0044a484;
      DAT_0044a484 = 0;
    }
    DAT_0044a488 = (uint *)((int)DAT_0044a488 + uVar5);
    *puVar3 = uVar5 | 2;
    _DAT_0044a420 = _DAT_0044a420 + 1;
    _DAT_0044a424 = _DAT_0044a424 + (uVar5 - 4);
    FUN_00403558();
    puVar3 = (uint *)FUN_00402273();
    return puVar3;
  }
  FUN_00402004(uVar5);
  puVar3 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_0044a045 != '\0') {
    uStack_24 = 0x40226b;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  return puVar3;
}


