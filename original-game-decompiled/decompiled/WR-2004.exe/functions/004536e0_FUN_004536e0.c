
/* ==== FUN_004536e0 @ 004536e0 ==== 
 * signature: undefined FUN_004536e0(void)
 * body: 004536e0-004539b3
 */

void __thiscall FUN_004536e0(int param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float local_38;
  int local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  iVar5 = *(int *)(param_1 + 0x7c);
  uVar6 = 0;
  local_38 = param_2;
  if (iVar5 != 0) {
    local_38 = *(float *)(iVar5 + 0x78);
  }
  fVar4 = *(float *)(param_1 + 0x78);
  if (param_2 < local_38) {
    FUN_00454050(*(float *)(iVar5 + 0x80) + param_2);
    uVar6 = *(uint *)(*(int *)(param_1 + 0x70) + 0x30);
    if (uVar6 == 0) {
      uVar6 = 0;
    }
    else {
      cVar3 = FUN_004079d0(&DAT_0065897c);
      uVar6 = -(uint)(cVar3 != '\0') & uVar6;
    }
    uVar1 = *(undefined4 *)(uVar6 + 0x50);
    local_2c = *(undefined4 *)(uVar6 + 0x54);
    local_28 = *(undefined4 *)(uVar6 + 0x58);
    FUN_005ad530(local_24,*(undefined4 *)(uVar6 + 0x5c));
    *(undefined4 *)(param_1 + 0xe4) = uVar1;
    puVar7 = local_24;
    puVar8 = (undefined4 *)(param_1 + 0xc0);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    *(undefined4 *)(param_1 + 0xe8) = local_2c;
    *(undefined4 *)(param_1 + 0xec) = local_28;
    return;
  }
  if (fVar4 < param_2) {
    if (*(int *)(param_1 + 0x74) == 2) {
      local_38 = 0.0;
      cVar3 = FUN_004597a0(s_TempBlendSource_0062f420,&local_38);
      fVar4 = local_38;
      if (cVar3 == '\0') {
        FUN_0048ba30();
        fVar4 = 0.0;
      }
      else {
        FUN_0048ba30();
      }
      *(undefined4 *)((int)fVar4 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x74) = 1;
    }
    else if (*(int *)(param_1 + 0x74) == 3) {
      param_2 = 0.0;
      cVar3 = FUN_004597a0(s_TempBlendSource_0062f420,&param_2);
      iVar5 = (int)param_2;
      if (cVar3 == '\0') {
        FUN_0048ba30();
        uRam00000074 = 0;
        FUN_00453430(1);
        *(undefined4 *)(param_1 + 0x74) = 0;
        return;
      }
      FUN_0048ba30();
      *(undefined4 *)(iVar5 + 0x74) = 0;
      FUN_00453430(1);
      *(undefined4 *)(param_1 + 0x74) = 0;
      return;
    }
    FUN_00454050(*(float *)(param_1 + 0x80) + param_2);
    return;
  }
  if (*(char *)(param_1 + 0x8c) == '\0') goto LAB_0045398d;
  if (iVar5 == 0) {
    iVar5 = thunk_FUN_00479a60(0xf0);
    if (iVar5 == 0) {
      local_34 = 0;
    }
    else {
      local_34 = FUN_00452bd0(s_TempBlendSource_0062f420,0xc,0xc);
    }
    iVar5 = local_34;
    if (*(int *)(param_1 + 0x38) != 0) {
      do {
        iVar2 = *(int *)(param_1 + 0x30);
        if (*(uint *)(iVar5 + 0x34) <= uVar6) {
          FUN_004594a0(*(int *)(iVar5 + 0x40) + uVar6);
        }
        FUN_00459650(uVar6,iVar2 + uVar6 * 4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x38));
    }
    iVar5 = local_34;
    *(float *)(local_34 + 0x78) = param_2;
    *(undefined4 *)(local_34 + 0x74) = 4;
    FUN_0044c7a0(local_34,0);
    *(int *)(param_1 + 0x7c) = iVar5;
    FUN_00454f20();
    fVar9 = fVar4;
    if (*(int *)(param_1 + 0x74) != 3) {
LAB_00453971:
      fVar9 = *(float *)(param_1 + 0x80) + fVar4;
    }
    FUN_00454510(fVar9);
  }
  else {
    fVar9 = *(float *)(iVar5 + 0x80) + local_38;
    if (*(char *)(param_1 + 0x8d) == '\0') {
      FUN_00454510(fVar9);
      goto LAB_00453971;
    }
    FUN_004546b0(*(float *)(param_1 + 0x80) + fVar4,iVar5,fVar9);
    *(undefined1 *)(param_1 + 0x8d) = 0;
  }
  *(undefined1 *)(param_1 + 0x8c) = 0;
LAB_0045398d:
  FUN_00455050((param_2 - local_38) / (fVar4 - local_38));
  return;
}


