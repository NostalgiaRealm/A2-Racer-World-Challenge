
/* ==== FUN_004531b0 @ 004531b0 ==== 
 * signature: undefined FUN_004531b0(void)
 * body: 004531b0-00453429
 */

/* WARNING: Removing unreachable block (ram,0x00453412) */
/* WARNING: Removing unreachable block (ram,0x00453417) */

int FUN_004531b0(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 local_8 [4];
  char *local_4;
  
  uVar6 = *(uint *)(param_1 + 4);
  uVar4 = FUN_005968f0(s_4_1_0_3_0062f708);
  if (uVar4 <= uVar6) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x5c) <= param_2) {
    return 0;
  }
  uVar6 = *(uint *)(*(int *)(param_1 + 0x54) + (int)param_2 * 4);
  if ((uVar6 == 0) || (cVar3 = FUN_004079d0(&DAT_006559d0), (-(uint)(cVar3 != '\0') & uVar6) == 0))
  {
    return 0;
  }
  if (param_4 == 0) {
    param_4 = FUN_00588af0();
  }
  iVar5 = thunk_FUN_00479a60(0xf0);
  if (iVar5 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_00452bd0(param_4,0xc,0xc);
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  uVar6 = FUN_00503500();
  if (uVar6 != 0) {
    *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
    cVar3 = FUN_004079d0(&DAT_00655c7c);
    uVar4 = -(uint)(cVar3 != '\0') & uVar6;
    if (uVar4 != 0) {
      FUN_004f72f0(uVar4);
      uVar6 = *(uint *)(uVar6 + 0x10);
      if (uVar6 != 0) {
        *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
      }
      FUN_004f72f0(0);
      if (uVar6 != 0) {
        *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
      }
      FUN_00401960();
      if (uVar6 != 0) {
        FUN_00401960();
      }
    }
  }
  puVar7 = (undefined4 *)FUN_00403760();
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + 1;
  }
  param_2 = puVar7;
  if (uVar6 == 0) {
LAB_00453403:
    if (puVar7 != (undefined4 *)0x0) {
      FUN_00401960();
    }
    return param_1;
  }
  do {
    if (uVar6 == 0) {
      uVar4 = 0;
    }
    else {
      cVar3 = FUN_004079d0(&DAT_00658910);
      uVar4 = -(uint)(cVar3 != '\0') & uVar6;
    }
    if (param_2 == (undefined4 *)0x0) {
      param_4 = 0;
    }
    else {
      cVar3 = FUN_004079d0(&DAT_00655990);
      param_4 = -(uint)(cVar3 != '\0') & (uint)param_2;
    }
    pcVar8 = *(char **)(uVar4 + 0x14);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    uVar4 = 0xffffffff;
    pcVar9 = pcVar8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    local_4 = (char *)thunk_FUN_00479a60(~uVar4);
    pcVar9 = local_4;
    do {
      cVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      *pcVar9 = cVar3;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    FUN_004593a0(uVar2,&local_4);
    FUN_004bf0d0(param_4);
    FUN_0045d520(uVar2,local_8);
    FUN_0048ba30();
    uVar6 = *(uint *)(uVar6 + 0x10);
    if (uVar6 != 0) {
      *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
    }
    FUN_004f72f0(0);
    if (uVar6 != 0) {
      *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
    }
    FUN_00401960();
    puVar7 = (undefined4 *)param_2[0xd];
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
    }
    if (param_2[0xd] != 0) {
      FUN_00401960();
    }
    param_2[0xd] = 0;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
    }
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
    if (puVar7 != (undefined4 *)0x0) {
      FUN_00401960();
    }
    if (uVar6 == 0) goto LAB_00453403;
    FUN_00401960();
    param_2 = puVar7;
  } while( true );
}


