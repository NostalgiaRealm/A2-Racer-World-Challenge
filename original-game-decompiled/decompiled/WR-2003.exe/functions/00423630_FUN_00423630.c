
/* ==== FUN_00423630 @ 00423630 ==== 
 * signature: undefined FUN_00423630(void)
 * body: 00423630-004237c3
 */

void __thiscall FUN_00423630(int param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  iVar10 = param_3;
  uVar12 = (uint)*(ushort *)(param_3 + 0x22);
  while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
    iVar2 = *(int *)(*(int *)(param_3 + 0x24) + uVar12 * 4);
    fVar6 = *(float *)(iVar2 + 0x10) - *(float *)(param_2 + 0x10);
    fVar9 = *(float *)(iVar2 + 0x14) - *(float *)(param_2 + 0x14);
    fVar8 = *(float *)(iVar2 + 0x18) - *(float *)(param_2 + 0x18);
    fVar7 = *(float *)(iVar2 + 0x20) + *(float *)(param_2 + 0x20);
    if (fVar6 * fVar6 + fVar9 * fVar9 + fVar8 * fVar8 <= fVar7 * fVar7) {
      puVar3 = *(ushort **)(param_1 + 0x16c);
      if (*puVar3 <= puVar3[1]) {
        FUN_00429870();
      }
      *(int *)(*(int *)(puVar3 + 2) + (uint)puVar3[1] * 4) = iVar2;
      puVar3[1] = puVar3[1] + 1;
    }
  }
  if (*(int *)(param_4 + 0x10) < *(int *)(param_3 + 0x10) + -1) {
    iVar2 = *(int *)(param_3 + 0xc);
    iVar4 = *(int *)(param_4 + 0xc);
    psVar1 = (short *)(param_3 + 0x1a);
    param_3 = 0;
    if (*psVar1 != 0) {
      do {
        iVar5 = *(int *)(*(int *)(iVar10 + 0x1c) + param_3 * 4);
        if (iVar5 == param_4) {
          FUN_00423570(param_2,iVar5);
        }
        else {
          iVar11 = FUN_004230b0(iVar5,param_4,(iVar2 - iVar4) + -1);
          if (iVar11 == 1) {
            FUN_00423630(param_2,iVar5,param_4);
          }
        }
        param_3 = param_3 + 1;
      } while (param_3 < (int)(uint)*(ushort *)(iVar10 + 0x1a));
      return;
    }
  }
  else {
    iVar2 = *(int *)(param_4 + 0xc);
    iVar4 = *(int *)(param_3 + 0xc);
    psVar1 = (short *)(param_3 + 0x1a);
    param_3 = 0;
    if (*psVar1 != 0) {
      do {
        iVar5 = *(int *)(*(int *)(iVar10 + 0x1c) + param_3 * 4);
        if (iVar5 == param_4) {
          FUN_00423570(param_2,iVar5);
        }
        else {
          iVar11 = FUN_004230b0(param_4,iVar5,(iVar2 - iVar4) + 1);
          if (iVar11 == 1) {
            FUN_00423630(param_2,iVar5,param_4);
          }
        }
        param_3 = param_3 + 1;
      } while (param_3 < (int)(uint)*(ushort *)(iVar10 + 0x1a));
    }
  }
  return;
}


