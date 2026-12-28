
/* ==== FUN_0046f8d0 @ 0046f8d0 ==== 
 * signature: undefined FUN_0046f8d0(void)
 * body: 0046f8d0-0046fc1d
 */

uint __thiscall FUN_0046f8d0(int param_1,int *param_2,uint param_3)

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
  bool bVar11;
  int local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  uVar10 = param_3;
  iVar4 = *param_2;
  bVar11 = param_3 < *(ushort *)(iVar4 + 2);
  param_3 = 0;
  piVar7 = param_2;
  uVar8 = uVar10;
  if (bVar11) {
    local_14 = 0.0;
    do {
      cVar1 = *(char *)(iVar4 + 6 + uVar8);
      if (cVar1 == *(char *)(param_1 + 0x2c)) {
        if ((int)uVar8 <= (int)uVar10) {
          return uVar8;
        }
        FUN_00475730(&param_2,uVar10,uVar8 - uVar10);
        uVar10 = 0;
        local_14 = 0.0;
        if (*(short *)((int)param_2 + 2) != 0) {
          do {
            if (uVar10 == 0) {
              iVar3 = *(int *)(param_1 + 0x3c);
              iVar4 = iVar3 + 0xc + (uint)*(byte *)((int)param_2 + 6) * 0x14;
              if (*(char *)(iVar3 + 0x1d + (uint)*(byte *)((int)param_2 + 6) * 0x14) == '\0') {
                iVar4 = iVar3 + 0x28c;
              }
              pfVar2 = (float *)FUN_0046f6a0(local_8,iVar4);
            }
            else {
              uVar5 = FUN_0046f670(&param_2,uVar10);
              uVar6 = FUN_0046f670(&param_2,uVar10 - 1);
              pfVar2 = (float *)FUN_0046f710(local_10,uVar6,uVar5);
            }
            uVar10 = uVar10 + 1;
            local_14 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x78) + *pfVar2 + local_14;
          } while (uVar10 < *(ushort *)((int)param_2 + 2));
        }
        if (*(float *)(param_1 + 0x74) <= local_14) {
          if (param_3 == 0) {
            param_3 = uVar8;
          }
          FUN_00475e70();
          return param_3;
        }
        FUN_00475e70();
        return uVar8;
      }
      if ((*(char *)(param_1 + 0x50) != '\0') && (cVar1 == ' ')) {
        FUN_00475730(&local_1c,uVar10,local_14);
        uVar9 = 0;
        local_18 = 0.0;
        if (*(short *)(local_1c + 2) != 0) {
          do {
            iVar4 = *(int *)(param_1 + 0x3c);
            if (uVar9 == 0) {
              iVar3 = iVar4 + 0xc + (uint)*(byte *)(local_1c + 6) * 0x14;
              if (*(char *)(iVar4 + 0x1d + (uint)*(byte *)(local_1c + 6) * 0x14) == '\0') {
                iVar3 = iVar4 + 0x28c;
              }
              pfVar2 = (float *)FUN_0046f6a0(local_10,iVar3);
            }
            else {
              iVar3 = iVar4 + 0xc + (uint)*(byte *)(uVar9 + 6 + local_1c) * 0x14;
              if (*(char *)(iVar3 + 0x11) == '\0') {
                iVar3 = iVar4 + 0x28c;
              }
              uVar5 = FUN_0046f670(&local_1c,uVar9 - 1);
              pfVar2 = (float *)FUN_0046f710(local_8,uVar5,iVar3);
            }
            uVar9 = uVar9 + 1;
            local_18 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x78) + *pfVar2 + local_18;
          } while (uVar9 < *(ushort *)(local_1c + 2));
        }
        if (*(float *)(param_1 + 0x74) <= local_18) {
          if (param_3 == 0) {
            param_3 = uVar8;
          }
          FUN_00475e70();
          return param_3;
        }
        param_3 = uVar8;
        FUN_00475e70();
        piVar7 = param_2;
      }
      uVar8 = uVar8 + 1;
      local_14 = (float)((int)local_14 + 1);
      iVar4 = *piVar7;
    } while (uVar8 < *(ushort *)(iVar4 + 2));
  }
  if (*(char *)(param_1 + 0x50) != '\0') {
    FUN_00475730(&local_1c,uVar10,uVar8 - uVar10);
    uVar10 = 0;
    local_14 = 0.0;
    if (*(short *)(local_1c + 2) != 0) {
      do {
        if (uVar10 == 0) {
          iVar3 = *(int *)(param_1 + 0x3c);
          iVar4 = iVar3 + 0xc + (uint)*(byte *)(local_1c + 6) * 0x14;
          if (*(char *)(iVar3 + 0x1d + (uint)*(byte *)(local_1c + 6) * 0x14) == '\0') {
            iVar4 = iVar3 + 0x28c;
          }
          pfVar2 = (float *)FUN_0046f6a0(local_8,iVar4);
        }
        else {
          uVar5 = FUN_0046f670(&local_1c,uVar10);
          uVar6 = FUN_0046f670(&local_1c,uVar10 - 1);
          pfVar2 = (float *)FUN_0046f710(local_10,uVar6,uVar5);
        }
        uVar10 = uVar10 + 1;
        local_14 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x78) + *pfVar2 + local_14;
      } while (uVar10 < *(ushort *)(local_1c + 2));
    }
    uVar10 = param_3;
    if ((*(float *)(param_1 + 0x74) <= local_14) && (param_3 != 0)) {
      FUN_00475e70();
      return uVar10;
    }
    FUN_00475e70();
    piVar7 = param_2;
  }
  return (uint)*(ushort *)(*piVar7 + 2);
}


