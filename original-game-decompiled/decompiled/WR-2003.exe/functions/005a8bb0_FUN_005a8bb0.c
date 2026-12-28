
/* ==== FUN_005a8bb0 @ 005a8bb0 ==== 
 * signature: undefined FUN_005a8bb0(void)
 * body: 005a8bb0-005a9151
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_005a8bb0(int param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float10 fVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(float *)(param_1 + 0x22c) = param_2;
  cVar5 = FUN_005a9ae0();
  if (cVar5 == '\0') {
    return 0;
  }
  cVar5 = FUN_005a9c90();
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
  if (fVar4 <= _DAT_00651de8) {
    if (_DAT_00651de8 < ABS(*(float *)(param_1 + 0x11c))) {
      param_2 = -(*(float *)(param_1 + 0x118) / *(float *)(param_1 + 0x11c));
      uVar7 = FUN_004096e0(&local_c,param_2,(undefined4 *)(param_1 + 0x2c));
      FUN_004bd990(uVar7);
      *(undefined4 *)(param_1 + 0x2c) = DAT_00666fb8;
      *(undefined4 *)(param_1 + 0x30) = DAT_00666fbc;
      *(undefined4 *)(param_1 + 0x34) = DAT_00666fc0;
    }
    cVar5 = FUN_005aa230();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005aa400();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005aa5a0();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005aa690();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005aa870();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005aaa20();
    if (cVar5 == '\0') {
      return 0;
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_0040d120(&local_c,param_1 + 0x15c);
    *(undefined4 *)(param_1 + 0x48) = *puVar6;
    *(undefined4 *)(param_1 + 0x4c) = puVar6[1];
    iVar2 = param_1 + 0x20;
    *(undefined4 *)(param_1 + 0x50) = puVar6[2];
    fVar8 = (float10)FUN_004536d0(iVar2);
    *(float *)(param_1 + 0x78) = (float)fVar8;
    iVar3 = param_1 + 0x2c;
    fVar8 = (float10)FUN_004536d0(iVar3);
    *(float *)(param_1 + 0x9c) = (float)fVar8;
    FUN_005a9720(0,-*(float *)(param_1 + 0x10c),&local_10,&local_14);
    param_2 = *(float *)(param_1 + 0x78);
    FUN_005a9760(param_2,param_2,param_2 + *(float *)(param_1 + 0x1a8),&local_18,&local_1c);
    cVar5 = FUN_005a9980(local_10,local_14,local_18,local_1c,*(undefined4 *)(param_1 + 0x9c));
    if (cVar5 == '\0') {
      return 0;
    }
    puVar6 = (undefined4 *)FUN_0040d120(&local_c,param_1 + 0x168);
    *(undefined4 *)(param_1 + 0x54) = *puVar6;
    *(undefined4 *)(param_1 + 0x58) = puVar6[1];
    *(undefined4 *)(param_1 + 0x5c) = puVar6[2];
    fVar8 = (float10)FUN_004536d0(iVar2);
    *(float *)(param_1 + 0x7c) = (float)fVar8;
    fVar8 = (float10)FUN_004536d0(iVar3);
    *(float *)(param_1 + 0xa0) = (float)fVar8;
    FUN_005a9720(0,-*(float *)(param_1 + 0x110),&local_1c,&local_18);
    param_2 = *(float *)(param_1 + 0x7c);
    FUN_005a9720(param_2,param_2 - *(float *)(param_1 + 0x1a8),&local_14,&local_10);
    cVar5 = FUN_005a9980(local_1c,local_18,local_14,local_10,*(undefined4 *)(param_1 + 0xa0));
    if (cVar5 == '\0') {
      return 0;
    }
    *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x9c);
    fVar4 = *(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x114) = fVar4;
    FUN_005a9720(0,-fVar4,&local_1c,&local_18);
    param_2 = *(float *)(param_1 + 0x80);
    FUN_005a9720(param_2,param_2 - *(float *)(param_1 + 0x1a8),&local_14,&local_10);
    cVar5 = FUN_005a9980(local_1c,local_18,local_14,local_10,*(undefined4 *)(param_1 + 0xa4));
    if (cVar5 == '\0') {
      return 0;
    }
    puVar6 = (undefined4 *)FUN_0040d120(&local_c,param_1 + 0x15c);
    *(undefined4 *)(param_1 + 0x60) = *puVar6;
    *(undefined4 *)(param_1 + 100) = puVar6[1];
    *(undefined4 *)(param_1 + 0x68) = puVar6[2];
    fVar8 = (float10)FUN_004536d0(iVar2);
    *(float *)(param_1 + 0x84) = (float)fVar8;
    fVar8 = (float10)FUN_004536d0(iVar3);
    *(float *)(param_1 + 0xa8) = (float)fVar8;
    FUN_005a9720(0,*(undefined4 *)(param_1 + 0x10c),&local_18,&local_14);
    FUN_005a9720(*(undefined4 *)(param_1 + 0x84),
                 *(float *)(param_1 + 0x1ac) + *(float *)(param_1 + 0x78),&local_10,&param_2);
    cVar5 = FUN_005a9980(local_18,local_14,local_10,param_2,*(undefined4 *)(param_1 + 0xa8));
    if (cVar5 == '\0') {
      return 0;
    }
    puVar6 = (undefined4 *)FUN_0040d120(&local_c,param_1 + 0x168);
    *(undefined4 *)(param_1 + 0x6c) = *puVar6;
    *(undefined4 *)(param_1 + 0x70) = puVar6[1];
    *(undefined4 *)(param_1 + 0x74) = puVar6[2];
    fVar8 = (float10)FUN_004536d0(iVar2);
    *(float *)(param_1 + 0x88) = (float)fVar8;
    fVar8 = (float10)FUN_004536d0(iVar3);
    *(float *)(param_1 + 0xac) = (float)fVar8;
    FUN_005a9720(0,*(undefined4 *)(param_1 + 0x110),&local_1c,&local_18);
    param_2 = *(float *)(param_1 + 0x88);
    FUN_005a9720(param_2,param_2 - *(float *)(param_1 + 0x1ac),&local_14,&local_10);
    cVar5 = FUN_005a9980(local_1c,local_18,local_14,local_10,*(undefined4 *)(param_1 + 0xac));
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a9e20();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005a9f20();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005aa030();
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_005aa130();
    if (cVar5 == '\0') {
      return 0;
    }
  }
  return 1;
}


