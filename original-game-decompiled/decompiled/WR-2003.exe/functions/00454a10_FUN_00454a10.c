
/* ==== FUN_00454a10 @ 00454a10 ==== 
 * signature: undefined FUN_00454a10(void)
 * body: 00454a10-00454c9f
 */

/* WARNING: Removing unreachable block (ram,0x00454c88) */
/* WARNING: Removing unreachable block (ram,0x00454c8d) */

int FUN_00454a10(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 local_8 [4];
  char *local_4;
  
  uVar6 = *(uint *)(param_1 + 4);
  uVar4 = FUN_0059da70(s_4_1_0_3_0063d8c4);
  if (uVar4 <= uVar6) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x5c) <= param_2) {
    return 0;
  }
  uVar6 = *(uint *)(*(int *)(param_1 + 0x54) + (int)param_2 * 4);
  if ((uVar6 == 0) || (cVar3 = FUN_00407a70(&DAT_00663eb8), (-(uint)(cVar3 != '\0') & uVar6) == 0))
  {
    return 0;
  }
  if (param_4 == 0) {
    param_4 = FUN_004fe430();
  }
  iVar5 = FUN_00423d90(0xf0);
  if (iVar5 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_004543d0(param_4,0xc,0xc);
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  uVar6 = FUN_00554690();
  if (uVar6 != 0) {
    *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
    cVar3 = FUN_00407a70(&DAT_00664170);
    uVar4 = -(uint)(cVar3 != '\0') & uVar6;
    if (uVar4 != 0) {
      FUN_004e1fd0(uVar4);
      uVar6 = *(uint *)(uVar6 + 0x10);
      if (uVar6 != 0) {
        *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
      }
      FUN_004e1fd0(0);
      if (uVar6 != 0) {
        *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
      }
      FUN_004019a0();
      if (uVar6 != 0) {
        FUN_004019a0();
      }
    }
  }
  puVar7 = (undefined4 *)FUN_004037f0();
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + 1;
  }
  param_2 = puVar7;
  if (uVar6 == 0) {
LAB_00454c79:
    if (puVar7 != (undefined4 *)0x0) {
      FUN_004019a0();
    }
    return param_1;
  }
  do {
    if (uVar6 == 0) {
      uVar4 = 0;
    }
    else {
      cVar3 = FUN_00407a70(&DAT_00666f88);
      uVar4 = -(uint)(cVar3 != '\0') & uVar6;
    }
    if (param_2 == (undefined4 *)0x0) {
      param_4 = 0;
    }
    else {
      cVar3 = FUN_00407a70(&DAT_00663e70);
      param_4 = -(uint)(cVar3 != '\0') & (uint)param_2;
    }
    pcVar9 = *(char **)(uVar4 + 0x14);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    uVar4 = 0xffffffff;
    pcVar10 = pcVar9;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar3 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar3 != '\0');
    local_4 = (char *)FUN_00423d90(~uVar4);
    uVar4 = 0xffffffff;
    do {
      pcVar10 = pcVar9;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar10 = pcVar9 + 1;
      cVar3 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar3 != '\0');
    uVar4 = ~uVar4;
    pcVar9 = pcVar10 + -uVar4;
    pcVar10 = local_4;
    for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_0045bad0(uVar2,&local_4);
    FUN_004fbce0(param_4);
    FUN_0045adc0(uVar2,local_8);
    FUN_004fbcc0();
    uVar4 = *(uint *)(uVar6 + 0x10);
    if (uVar4 != 0) {
      *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
    }
    FUN_004e1fd0(0);
    if (uVar4 != 0) {
      *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
    }
    if (uVar6 != 0) {
      FUN_004019a0();
    }
    puVar7 = (undefined4 *)param_2[0xd];
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
    }
    if (param_2[0xd] != 0) {
      FUN_004019a0();
    }
    param_2[0xd] = 0;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
    }
    if (param_2 != (undefined4 *)0x0) {
      piVar1 = param_2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*param_2)(1);
      }
    }
    if (puVar7 != (undefined4 *)0x0) {
      FUN_004019a0();
    }
    if (uVar4 == 0) goto LAB_00454c79;
    FUN_004019a0();
    uVar6 = uVar4;
    param_2 = puVar7;
  } while( true );
}


