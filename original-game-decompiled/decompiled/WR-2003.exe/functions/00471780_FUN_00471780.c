
/* ==== FUN_00471780 @ 00471780 ==== 
 * signature: undefined FUN_00471780(void)
 * body: 00471780-00471ad9
 */

uint __thiscall FUN_00471780(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int local_18;
  float local_14;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  uVar11 = param_3;
  iVar4 = *param_2;
  param_3 = 0;
  piVar7 = param_2;
  uVar9 = uVar11;
  if (uVar11 < *(ushort *)(iVar4 + 2)) {
    do {
      cVar1 = *(char *)(iVar4 + 6 + uVar9);
      if (cVar1 == *(char *)(param_1 + 0x2c)) {
        if ((int)uVar9 <= (int)uVar11) {
          return uVar9;
        }
        FUN_004778f0(&param_2,uVar11,uVar9 - uVar11);
        uVar11 = 0;
        local_14 = 0.0;
        if (*(short *)((int)param_2 + 2) != 0) {
          do {
            if (uVar11 == 0) {
              iVar3 = *(int *)(param_1 + 0x3c);
              iVar4 = iVar3 + 0xc + (uint)*(byte *)((int)param_2 + 6) * 0x14;
              if (*(char *)(iVar3 + 0x1d + (uint)*(byte *)((int)param_2 + 6) * 0x14) == '\0') {
                iVar4 = iVar3 + 0x28c;
              }
              pfVar2 = (float *)FUN_00471540(local_8,iVar4);
            }
            else {
              uVar5 = FUN_00471510(&param_2,uVar11);
              uVar6 = FUN_00471510(&param_2,uVar11 - 1);
              pfVar2 = (float *)FUN_004715b0(local_10,uVar6,uVar5);
            }
            uVar11 = uVar11 + 1;
            local_14 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x78) + *pfVar2 + local_14;
          } while (uVar11 < *(ushort *)((int)param_2 + 2));
        }
        if (*(float *)(param_1 + 0x74) <= local_14) {
          if (param_3 == 0) {
            param_3 = uVar9;
          }
          FUN_004780a0();
          return param_3;
        }
        FUN_004780a0();
        return uVar9;
      }
      if ((*(char *)(param_1 + 0x50) != '\0') && (cVar1 == ' ')) {
        FUN_004778f0(&local_18,uVar11,uVar9 - uVar11);
        uVar10 = 0;
        local_14 = 0.0;
        if (*(short *)(local_18 + 2) != 0) {
          do {
            iVar4 = *(int *)(param_1 + 0x3c);
            if (uVar10 == 0) {
              iVar3 = iVar4 + 0xc + (uint)*(byte *)(local_18 + 6) * 0x14;
              if (*(char *)(iVar4 + 0x1d + (uint)*(byte *)(local_18 + 6) * 0x14) == '\0') {
                iVar3 = iVar4 + 0x28c;
              }
              pfVar2 = (float *)FUN_00471540(local_10,iVar3);
            }
            else {
              uVar8 = (uint)*(byte *)(uVar10 + 6 + local_18);
              iVar3 = iVar4 + 0xc + uVar8 * 0x14;
              if (*(char *)(iVar4 + 0x1d + uVar8 * 0x14) == '\0') {
                iVar3 = iVar4 + 0x28c;
              }
              uVar5 = FUN_00471510(&local_18,uVar10 - 1);
              pfVar2 = (float *)FUN_004715b0(local_8,uVar5,iVar3);
            }
            uVar10 = uVar10 + 1;
            local_14 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x78) + *pfVar2 + local_14;
          } while (uVar10 < *(ushort *)(local_18 + 2));
        }
        if (*(float *)(param_1 + 0x74) <= local_14) {
          if (param_3 == 0) {
            param_3 = uVar9;
          }
          FUN_004780a0();
          return param_3;
        }
        param_3 = uVar9;
        FUN_004780a0();
        piVar7 = param_2;
      }
      iVar4 = *piVar7;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(iVar4 + 2));
  }
  if (*(char *)(param_1 + 0x50) != '\0') {
    FUN_004778f0(&local_18,uVar11,uVar9 - uVar11);
    uVar11 = 0;
    local_14 = 0.0;
    if (*(short *)(local_18 + 2) != 0) {
      do {
        if (uVar11 == 0) {
          iVar3 = *(int *)(param_1 + 0x3c);
          iVar4 = iVar3 + 0xc + (uint)*(byte *)(local_18 + 6) * 0x14;
          if (*(char *)(iVar3 + 0x1d + (uint)*(byte *)(local_18 + 6) * 0x14) == '\0') {
            iVar4 = iVar3 + 0x28c;
          }
          pfVar2 = (float *)FUN_00471540(local_8,iVar4);
        }
        else {
          uVar5 = FUN_00471510(&local_18,uVar11);
          uVar6 = FUN_00471510(&local_18,uVar11 - 1);
          pfVar2 = (float *)FUN_004715b0(local_10,uVar6,uVar5);
        }
        uVar11 = uVar11 + 1;
        local_14 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x78) + *pfVar2 + local_14;
      } while (uVar11 < *(ushort *)(local_18 + 2));
    }
    uVar11 = param_3;
    if ((*(float *)(param_1 + 0x74) <= local_14) && (param_3 != 0)) {
      FUN_004780a0();
      return uVar11;
    }
    FUN_004780a0();
    piVar7 = param_2;
  }
  return (uint)*(ushort *)(*piVar7 + 2);
}


