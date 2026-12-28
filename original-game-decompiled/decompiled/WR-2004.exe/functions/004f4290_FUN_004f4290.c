
/* ==== FUN_004f4290 @ 004f4290 ==== 
 * signature: undefined FUN_004f4290(void)
 * body: 004f4290-004f4372
 */

void __thiscall FUN_004f4290(int param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *local_8;
  
  FUN_004f62d0(param_3);
  fVar1 = *(float *)((int)param_3 + 4);
  fVar2 = *(float *)(*(int *)(param_1 + 0xc) + 0x1c);
  iVar8 = 0;
  iVar9 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    iVar6 = *(int *)(param_1 + 0x10);
    iVar4 = 0;
    do {
      *(float *)(iVar4 + iVar6) = *(float *)(iVar4 + iVar6) - fVar1 * fVar2;
      iVar6 = *(int *)(param_1 + 0x10);
      if (*(float *)(iVar4 + iVar6) < 0.0 != (*(float *)(iVar4 + iVar6) == 0.0)) {
        iVar8 = iVar8 + 1;
      }
      iVar9 = iVar9 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x14));
    if (0 < iVar8) {
      puVar5 = *(undefined4 **)(param_1 + 0x10);
      puVar7 = puVar5 + (uint)*(ushort *)(param_1 + 0x14) * 4;
      puVar3 = puVar5 + iVar8 * 4;
      if (puVar3 != puVar7) {
        param_3 = puVar5 + 1;
        local_8 = puVar3 + 1;
        do {
          *puVar5 = *puVar3;
          *param_3 = *local_8;
          param_3[1] = local_8[1];
          param_3[2] = local_8[2];
          param_3 = param_3 + 4;
          puVar3 = puVar3 + 4;
          local_8 = local_8 + 4;
          puVar5 = puVar5 + 4;
        } while (puVar3 != puVar7);
      }
      *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) - (short)iVar8;
    }
  }
  return;
}


