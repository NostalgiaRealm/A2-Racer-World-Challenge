
/* ==== FUN_004543d0 @ 004543d0 ==== 
 * signature: undefined FUN_004543d0(void)
 * body: 004543d0-0045452d
 */

undefined4 * __thiscall
FUN_004543d0(undefined4 *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  FUN_0058eef0();
  param_1[5] = &PTR_FUN_00615b44;
  param_1[7] = 1;
  param_1[10] = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar2 = FUN_0045ba90(1);
  param_1[6] = uVar2;
  param_1[0xb] = &PTR_FUN_00615cf4;
  param_1[0xd] = 1;
  param_1[0x10] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar2 = FUN_0045b8c0(1);
  param_1[0xc] = uVar2;
  param_1[0x11] = &PTR_FUN_00615cec;
  param_1[0x13] = 1;
  param_1[0x16] = 1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  uVar2 = FUN_0045ba90(1);
  param_1[0x12] = uVar2;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *param_1 = &PTR_FUN_00615cbc;
  if (param_2 == (char *)0x0) {
    param_1[2] = 0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar3 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)FUN_00423d90(~uVar5);
    uVar5 = 0xffffffff;
    param_1[2] = pcVar3;
    do {
      pcVar8 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar8 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar3 = pcVar3 + 1;
    }
  }
  param_1[3] = 0;
  param_1[4] = 0;
  uVar5 = param_1[7];
  if (param_3 != uVar5) {
    if (param_3 < (uint)param_1[8]) {
      piVar7 = (int *)(param_1[6] + param_3 * 4);
      iVar4 = param_1[8] - param_3;
      do {
        if (*piVar7 != 0) {
          param_1[9] = param_1[9] + -1;
        }
        piVar7 = piVar7 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1[8] = param_3;
    }
    param_1[7] = param_3;
    uVar2 = FUN_0045b840(param_3,param_1[8],param_1[6],uVar5);
    param_1[6] = uVar2;
  }
  param_1[10] = param_4;
  if (param_3 != param_1[0xd]) {
    uVar5 = param_3;
    if (param_3 < (uint)param_1[0xe]) {
      do {
        iVar4 = *(int *)(param_1[0xc] + uVar5 * 4);
        FUN_004fbcc0();
        if (iVar4 != 0) {
          param_1[0xf] = param_1[0xf] + -1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)param_1[0xe]);
      param_1[0xe] = param_3;
    }
    uVar2 = param_1[0xd];
    param_1[0xd] = param_3;
    uVar2 = FUN_0045b940(param_3,param_1[0xe],param_1[0xc],uVar2);
    param_1[0xc] = uVar2;
  }
  param_1[0x10] = param_4;
  uVar5 = param_1[0x13];
  if (param_3 != uVar5) {
    if (param_3 < (uint)param_1[0x14]) {
      piVar7 = (int *)(param_1[0x12] + param_3 * 4);
      iVar4 = param_1[0x14] - param_3;
      do {
        if (*piVar7 != 0) {
          param_1[0x15] = param_1[0x15] + -1;
        }
        piVar7 = piVar7 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1[0x14] = param_3;
    }
    param_1[0x13] = param_3;
    uVar2 = FUN_0045b840(param_3,param_1[0x14],param_1[0x12],uVar5);
    param_1[0x12] = uVar2;
  }
  param_1[0x16] = param_4;
  param_1[0x1c] = 0;
  param_1[0x20] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  if (param_1[0x1a] != 0) {
    FUN_004019a0();
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x22] = 0xff7fffff;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  puVar9 = &DAT_00667038;
  puVar10 = param_1 + 0x24;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  param_1[0x2d] = DAT_00666fb8;
  param_1[0x2e] = DAT_00666fbc;
  param_1[0x2f] = DAT_00666fc0;
  return param_1;
}


