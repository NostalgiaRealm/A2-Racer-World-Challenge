
/* ==== FUN_005451d0 @ 005451d0 ==== 
 * signature: undefined FUN_005451d0(void)
 * body: 005451d0-00545569
 */

void __thiscall FUN_005451d0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  
  FUN_00477bd0(s_Traffic_0062ad20);
  uVar4 = FUN_00478b20(s_Enabled_0062fe38,*(undefined1 *)(param_1 + 4));
  *(undefined1 *)(param_1 + 4) = uVar4;
  uVar4 = FUN_00478b20(s_PaintVehicles_0063fc38,*(undefined1 *)(param_1 + 5));
  *(undefined1 *)(param_1 + 5) = uVar4;
  uVar5 = FUN_00478e30(s_SpawnDistance_0063fc28,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = uVar5;
  uVar5 = FUN_00478e30(s_RemoveDistance_0063fc18,*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  uVar5 = FUN_00478e30(s_MaxDensity_0063fc0c,*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  fVar10 = (float10)FUN_00478ca0(s_MaxInvisibleTime_0063fbf8,*(undefined4 *)(param_1 + 0x14));
  *(float *)(param_1 + 0x14) = (float)fVar10;
  fVar10 = (float10)FUN_00478ca0(s_SpawnHeight_0063fbec,*(undefined4 *)(param_1 + 0x18));
  *(float *)(param_1 + 0x18) = (float)fVar10;
  fVar10 = (float10)FUN_00478ca0(s_MinSpawnTime_0063fbdc,*(undefined4 *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x1c) = (float)fVar10;
  fVar10 = (float10)FUN_00478ca0(s_MaxSpawnTime_0063fbcc,*(undefined4 *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar10;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) / 2;
  }
  if (4 < *(int *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0x10) = 4;
  }
  local_2c = FUN_00477bd0(s_TrafficTypes_0063fbbc);
  FUN_00478330(s_Count_006311cc,&DAT_0063158c);
  FUN_00479110(&param_2);
  iVar6 = FUN_00475480();
  local_18 = iVar6;
  FUN_00475e70();
  if (*(char *)(param_1 + 4) != '\0') {
    local_30 = 0;
    if (0 < iVar6) {
      do {
        piVar7 = (int *)FUN_00475330(local_28,&DAT_0062af4c,local_30);
        FUN_00478330(*piVar7 + 6,&DAT_0063158c);
        FUN_00475e70();
        FUN_00479110(local_1c);
        FUN_004791c0(local_34,0);
        uVar5 = FUN_00479170(1);
        FUN_00479140(2);
        local_20 = __ftol();
        FUN_00479140(3);
        local_24 = __ftol();
        FUN_004791c0(local_38,4);
        FUN_004755e0();
        FUN_00475690();
        uVar5 = FUN_00545090(local_34,uVar5,(float)local_20,(float)local_24,local_38);
        iVar6 = FUN_005498f0(local_34,&param_2);
        if ((*(char *)(param_1 + 0x34) == '\0') || ((char)param_2 == '\0')) {
          FUN_00549c00(*(int *)(param_1 + 0x24) + iVar6 * 0x14,1,uVar5);
        }
        FUN_00475e70();
        FUN_00475e70();
        FUN_00475e70();
        FUN_00475e70();
        FUN_00475e70();
        local_30 = local_30 + 1;
      } while (local_30 < local_18);
    }
    if (*(char *)(param_1 + 0x3c) != '\0') {
      for (param_2 = (uint)(*(ushort *)(param_1 + 0x28) >> 1); param_2 != 0; param_2 = param_2 - 1)
      {
        uVar3 = *(ushort *)(param_1 + 0x28);
        iVar6 = uVar3 - 1;
        if (iVar6 < 1) {
          if (iVar6 < 0) {
            iVar8 = FUN_0055420a();
            iVar6 = iVar8 % (1 - iVar6) + iVar6;
          }
          else {
            iVar6 = 0;
          }
        }
        else {
          iVar6 = FUN_0055420a();
          iVar6 = iVar6 % (int)(uint)uVar3;
        }
        iVar8 = *(int *)(param_1 + 0x24);
        uVar3 = *(ushort *)(param_1 + 0x28);
        for (iVar6 = iVar8 + (iVar6 * 5 + 5) * 4; iVar6 != iVar8 + (uint)uVar3 * 0x14;
            iVar6 = iVar6 + 0x14) {
          FUN_00549ad0(iVar6);
        }
        iVar8 = *(int *)(param_1 + 0x24) + (uint)*(ushort *)(param_1 + 0x28) * 0x14;
        for (iVar6 = iVar8 + -0x14; iVar6 != iVar8; iVar6 = iVar6 + 0x14) {
          FUN_00549b10(0);
        }
        *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + -1;
      }
    }
    if (*(ushort *)(param_1 + 0x28) != 0) {
      iVar6 = 0;
      uVar9 = (uint)*(ushort *)(param_1 + 0x28);
      if (uVar9 != 0) {
        piVar7 = (int *)(*(int *)(param_1 + 0x24) + 8);
        do {
          iVar8 = *piVar7;
          piVar7 = piVar7 + 5;
          iVar6 = iVar6 + iVar8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      iVar6 = *(int *)(param_1 + 0x10) - iVar6;
      if (0 < iVar6) {
        iVar8 = 0;
        do {
          iVar1 = iVar8 * 0x14;
          iVar2 = iVar8 * 0x14;
          iVar8 = iVar8 + 1;
          *(int *)(*(int *)(param_1 + 0x24) + 8 + iVar2) =
               *(int *)(*(int *)(param_1 + 0x24) + 8 + iVar1) + 1;
          if ((int)(uint)*(ushort *)(param_1 + 0x28) <= iVar8) {
            iVar8 = 0;
          }
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
  }
  return;
}


