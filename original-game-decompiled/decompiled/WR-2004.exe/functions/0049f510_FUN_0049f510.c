
/* ==== FUN_0049f510 @ 0049f510 ==== 
 * signature: undefined FUN_0049f510(void)
 * body: 0049f510-0049f74d
 */

void __thiscall FUN_0049f510(int param_1,int param_2)

{
  float *pfVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  undefined1 local_14 [4];
  float local_10;
  float local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_00478720(&param_2,s_ValuesAZ_006341c0,&DAT_00654ebc);
  uVar8 = 0;
  if (*(short *)(param_2 + 2) != 0) {
    *(undefined2 *)(param_1 + 0x24) = 0;
    if (*(ushort *)(param_1 + 0x26) < *(ushort *)(param_2 + 2)) {
      FUN_0048bc30(*(ushort *)(param_2 + 2));
    }
    if (*(short *)(param_2 + 2) != 0) {
      do {
        bVar2 = *(byte *)(uVar8 + 6 + param_2);
        if ((bVar2 < 0x61) || (0x7a < bVar2)) {
          if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
            iVar7 = bVar2 - 0x41;
            goto LAB_0049f5a4;
          }
        }
        else {
          iVar7 = bVar2 - 0x61;
LAB_0049f5a4:
          uVar4 = *(ushort *)(param_1 + 0x24) + 1;
          local_10 = (float)iVar7 * 0.04;
          if (*(ushort *)(param_1 + 0x26) < uVar4) {
            uVar5 = FUN_004bf5f0(uVar4);
            FUN_0048bc30(uVar5);
          }
          pfVar1 = (float *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4);
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = local_10;
          }
          *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(param_2 + 2));
    }
  }
  FUN_00475e70();
  FUN_00478720(&local_10,s_Values_006341b8,&DAT_00654ebc);
  FUN_00479ef0(&local_10);
  iVar9 = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  iVar7 = FUN_0047a140(local_8 + 6,local_4);
  if ((int)(uint)*(ushort *)(param_1 + 0x26) < iVar7) {
    FUN_0048bc30(iVar7);
  }
  iVar7 = FUN_0047a140(local_8 + 6,local_4);
  if (0 < iVar7) {
    do {
      FUN_0047a170(&param_2,local_8 + 6,local_4,iVar9);
      cVar3 = FUN_00475420();
      FUN_00475e70();
      if (cVar3 != '\0') {
        FUN_0047a170(local_14,local_8 + 6,local_4,iVar9);
        fVar10 = (float10)FUN_00475470();
        local_c = (float)fVar10;
        uVar8 = (uint)*(ushort *)(param_1 + 0x24);
        if ((uint)*(ushort *)(param_1 + 0x26) < uVar8 + 1) {
          uVar4 = uVar8;
          if (uVar8 < 2) {
            uVar4 = 1;
          }
          uVar6 = uVar8 + uVar4;
          if ((uint)DAT_00631b00 < uVar8 + uVar4) {
            uVar6 = (uint)DAT_00631b00;
          }
          FUN_0048bc30(uVar6);
        }
        pfVar1 = (float *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4);
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = local_c;
        }
        *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
        FUN_00475e70();
      }
      iVar9 = iVar9 + 1;
      iVar7 = FUN_0047a140(local_8 + 6,local_4);
    } while (iVar9 < iVar7);
  }
  FUN_00475e70();
  FUN_00475e70();
  return;
}


