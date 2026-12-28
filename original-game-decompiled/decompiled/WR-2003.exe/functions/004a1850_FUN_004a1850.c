
/* ==== FUN_004a1850 @ 004a1850 ==== 
 * signature: undefined FUN_004a1850(void)
 * body: 004a1850-004a1b03
 */

void __thiscall FUN_004a1850(int param_1,int param_2)

{
  float *pfVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  undefined4 local_14;
  float local_10;
  float local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_0047aa70(&param_2,s_ValuesAZ_006424d8,&DAT_006633a4);
  uVar8 = 0;
  if (*(short *)(param_2 + 2) != 0) {
    local_c = *(float *)(param_1 + 0x20);
    *(undefined2 *)(param_1 + 0x24) = 0;
    if (*(ushort *)(param_1 + 0x26) < *(ushort *)(param_2 + 2)) {
      FUN_0048de20(*(ushort *)(param_2 + 2));
    }
    if (*(short *)(param_2 + 2) != 0) {
      do {
        bVar2 = *(byte *)(uVar8 + 6 + param_2);
        local_14 = CONCAT31(local_14._1_3_,bVar2);
        if ((bVar2 < 0x61) || (0x7a < bVar2)) {
          if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
            local_10 = (float)(int)(bVar2 - 0x41) * 0.04;
            uVar4 = *(ushort *)(param_1 + 0x24) + 1;
            if (*(ushort *)(param_1 + 0x26) < uVar4) {
              uVar5 = FUN_00558420(uVar4);
              FUN_0048de20(uVar5);
            }
            pfVar1 = (float *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4);
            goto joined_r0x004a1972;
          }
        }
        else {
          local_10 = (float)(int)(bVar2 - 0x61) * 0.04;
          uVar4 = *(ushort *)(param_1 + 0x24) + 1;
          if (*(ushort *)(param_1 + 0x26) < uVar4) {
            uVar5 = FUN_00558420(uVar4);
            FUN_0048de20(uVar5);
          }
          pfVar1 = (float *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4);
joined_r0x004a1972:
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = local_10;
          }
          *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(param_2 + 2));
    }
  }
  FUN_004780a0();
  FUN_0047aa70(&local_10,s_Values_006424d0,&DAT_006633a4);
  FUN_0047c060(&local_10);
  param_2 = *(undefined4 *)(param_1 + 0x20);
  iVar9 = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  iVar6 = FUN_0047c2a0(local_8 + 6,local_4);
  if ((int)(uint)*(ushort *)(param_1 + 0x26) < iVar6) {
    FUN_0048de20(iVar6);
  }
  iVar6 = FUN_0047c2a0(local_8 + 6,local_4);
  if (0 < iVar6) {
    do {
      FUN_0047c2d0(&param_2,local_8 + 6,local_4,iVar9);
      cVar3 = FUN_004775c0();
      FUN_004780a0();
      if (cVar3 != '\0') {
        FUN_0047c2d0(&local_14,local_8 + 6,local_4,iVar9);
        fVar10 = (float10)FUN_00477610();
        local_c = (float)fVar10;
        uVar8 = (uint)*(ushort *)(param_1 + 0x24);
        if ((uint)*(ushort *)(param_1 + 0x26) < uVar8 + 1) {
          uVar4 = uVar8;
          if (*(ushort *)(param_1 + 0x24) < 2) {
            uVar4 = 1;
          }
          uVar7 = uVar4 + uVar8;
          if ((uint)DAT_0063fdc4 < uVar4 + uVar8) {
            uVar7 = (uint)DAT_0063fdc4;
          }
          FUN_0048de20(uVar7);
        }
        pfVar1 = (float *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4);
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = local_c;
        }
        *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
        FUN_004780a0();
      }
      iVar9 = iVar9 + 1;
      iVar6 = FUN_0047c2a0(local_8 + 6,local_4);
    } while (iVar9 < iVar6);
  }
  FUN_004780a0();
  FUN_004780a0();
  return;
}


