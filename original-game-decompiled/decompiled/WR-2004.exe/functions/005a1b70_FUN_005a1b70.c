
/* ==== FUN_005a1b70 @ 005a1b70 ==== 
 * signature: undefined FUN_005a1b70(void)
 * body: 005a1b70-005a2104
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_005a1b70(int param_1,undefined4 param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float10 fVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined4 *)(param_1 + 0x22c) = param_2;
  cVar5 = FUN_005a2a80();
  if (cVar5 == '\0') {
    return 0;
  }
  cVar5 = FUN_005a2c30();
  if (cVar5 == '\0') {
    return 0;
  }
  pfVar1 = (float *)(param_1 + 0x38);
  local_c = *(float *)(param_1 + 0x17c) * *(float *)(param_1 + 0xdc) -
            *(float *)(param_1 + 0x178) * *(float *)(param_1 + 0xe0);
  local_8 = *(float *)(param_1 + 0x174) * *(float *)(param_1 + 0xe0) -
            *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0x17c);
  *pfVar1 = local_c;
  *(float *)(param_1 + 0x3c) = local_8;
  local_4 = *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0x178) -
            *(float *)(param_1 + 0x174) * *(float *)(param_1 + 0xdc);
  *(float *)(param_1 + 0x40) = local_4;
  fVar4 = *pfVar1 * *pfVar1 +
          *(float *)(param_1 + 0x3c) * *(float *)(param_1 + 0x3c) +
          *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x44) = fVar4;
  if (fVar4 <= _DAT_006437d4) {
    if (_DAT_006437d4 < ABS(*(float *)(param_1 + 0x11c))) {
      uVar7 = FUN_004095a0(&local_c,(-1.0 / *(float *)(param_1 + 0x11c)) *
                                    *(float *)(param_1 + 0x118),(undefined4 *)(param_1 + 0x2c));
      FUN_004ba440(uVar7);
      *(undefined4 *)(param_1 + 0x2c) = DAT_00658938;
      *(undefined4 *)(param_1 + 0x30) = DAT_0065893c;
      *(undefined4 *)(param_1 + 0x34) = DAT_00658940;
    }
    cVar5 = FUN_005a31e0();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a33b0();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a3550();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a3640();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a3820();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a39d0();
    if (cVar5 == '\0') {
      return 0;
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_0040cf60(&local_c,param_1 + 0x15c);
    *(undefined4 *)(param_1 + 0x48) = *puVar6;
    *(undefined4 *)(param_1 + 0x4c) = puVar6[1];
    iVar2 = param_1 + 0x20;
    *(undefined4 *)(param_1 + 0x50) = puVar6[2];
    fVar8 = (float10)FUN_00451ed0(iVar2);
    *(float *)(param_1 + 0x78) = (float)fVar8;
    iVar3 = param_1 + 0x2c;
    fVar8 = (float10)FUN_00451ed0(iVar3);
    *(float *)(param_1 + 0x9c) = (float)fVar8;
    FUN_005a26c0(0,-*(float *)(param_1 + 0x10c),&local_10,&local_14);
    FUN_005a2700(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x78),
                 *(float *)(param_1 + 0x1a8) + *(float *)(param_1 + 0x78),&local_18,&param_2);
    cVar5 = FUN_005a2920(local_10,local_14,local_18,param_2,*(undefined4 *)(param_1 + 0x9c));
    if (cVar5 == '\0') {
      return 0;
    }
    puVar6 = (undefined4 *)FUN_0040cf60(&local_c,param_1 + 0x168);
    *(undefined4 *)(param_1 + 0x54) = *puVar6;
    *(undefined4 *)(param_1 + 0x58) = puVar6[1];
    *(undefined4 *)(param_1 + 0x5c) = puVar6[2];
    fVar8 = (float10)FUN_00451ed0(iVar2);
    *(float *)(param_1 + 0x7c) = (float)fVar8;
    fVar8 = (float10)FUN_00451ed0(iVar3);
    *(float *)(param_1 + 0xa0) = (float)fVar8;
    FUN_005a26c0(0,-*(float *)(param_1 + 0x110),&local_18,&local_14);
    FUN_005a26c0(*(undefined4 *)(param_1 + 0x7c),
                 *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x1a8),&local_10,&param_2);
    cVar5 = FUN_005a2920(local_18,local_14,local_10,param_2,*(undefined4 *)(param_1 + 0xa0));
    if (cVar5 == '\0') {
      return 0;
    }
    *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x9c);
    fVar4 = *(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x114) = fVar4;
    FUN_005a26c0(0,-fVar4,&local_18,&local_14);
    FUN_005a26c0(*(undefined4 *)(param_1 + 0x80),
                 *(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x1a8),&local_10,&param_2);
    cVar5 = FUN_005a2920(local_18,local_14,local_10,param_2,*(undefined4 *)(param_1 + 0xa4));
    if (cVar5 == '\0') {
      return 0;
    }
    puVar6 = (undefined4 *)FUN_0040cf60(&local_c,param_1 + 0x15c);
    *(undefined4 *)(param_1 + 0x60) = *puVar6;
    *(undefined4 *)(param_1 + 100) = puVar6[1];
    *(undefined4 *)(param_1 + 0x68) = puVar6[2];
    fVar8 = (float10)FUN_00451ed0(iVar2);
    *(float *)(param_1 + 0x84) = (float)fVar8;
    fVar8 = (float10)FUN_00451ed0(iVar3);
    *(float *)(param_1 + 0xa8) = (float)fVar8;
    FUN_005a26c0(0,*(undefined4 *)(param_1 + 0x10c),&local_18,&local_14);
    FUN_005a26c0(*(undefined4 *)(param_1 + 0x84),
                 *(float *)(param_1 + 0x1ac) + *(float *)(param_1 + 0x78),&local_10,&param_2);
    cVar5 = FUN_005a2920(local_18,local_14,local_10,param_2,*(undefined4 *)(param_1 + 0xa8));
    if (cVar5 == '\0') {
      return 0;
    }
    puVar6 = (undefined4 *)FUN_0040cf60(&local_c,param_1 + 0x168);
    *(undefined4 *)(param_1 + 0x6c) = *puVar6;
    *(undefined4 *)(param_1 + 0x70) = puVar6[1];
    *(undefined4 *)(param_1 + 0x74) = puVar6[2];
    fVar8 = (float10)FUN_00451ed0(iVar2);
    *(float *)(param_1 + 0x88) = (float)fVar8;
    fVar8 = (float10)FUN_00451ed0(iVar3);
    *(float *)(param_1 + 0xac) = (float)fVar8;
    FUN_005a26c0(0,*(undefined4 *)(param_1 + 0x110),&local_18,&local_14);
    FUN_005a26c0(*(undefined4 *)(param_1 + 0x88),
                 *(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x1ac),&local_10,&param_2);
    cVar5 = FUN_005a2920(local_18,local_14,local_10,param_2,*(undefined4 *)(param_1 + 0xac));
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a2dd0();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a2ed0();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a2fe0();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a30e0();
    if (cVar5 == '\0') {
      return 0;
    }
  }
  return 1;
}


