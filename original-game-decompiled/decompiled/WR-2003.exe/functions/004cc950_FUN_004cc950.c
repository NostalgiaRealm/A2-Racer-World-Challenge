
/* ==== FUN_004cc950 @ 004cc950 ==== 
 * signature: undefined FUN_004cc950(void)
 * body: 004cc950-004cca4a
 */

void __thiscall FUN_004cc950(int param_1,int *param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  int *piVar9;
  int local_4;
  
  piVar6 = param_2;
  local_4 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    param_2 = (int *)0x0;
    do {
      iVar8 = 0;
      if ((short)piVar6[1] != 0) {
        do {
          pfVar1 = *(float **)(*piVar6 + iVar8 * 8);
          piVar9 = (int *)((int)param_2 + *(int *)(param_1 + 8));
          iVar2 = *piVar9;
          fVar3 = *(float *)(iVar2 + 0x30) - pfVar1[3];
          fVar4 = *(float *)(iVar2 + 0x34) - pfVar1[4];
          fVar5 = *(float *)(iVar2 + 0x38) - pfVar1[5];
          if (fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 < *pfVar1) {
            iVar2 = *piVar9;
            fVar3 = *(float *)(*piVar6 + iVar8 * 8 + 4) + *(float *)(iVar2 + 8);
            if (fVar3 < 0.0) {
              fVar3 = 0.0;
            }
            *(float *)(iVar2 + 8) = fVar3;
            bVar7 = *(float *)(iVar2 + 0xc) < fVar3;
            if ((bool)*(char *)(iVar2 + 0x2c) != bVar7) {
              *(bool *)(iVar2 + 0x2c) = bVar7;
              FUN_004cc1d0();
              *(undefined1 *)(param_1 + 0x11) = 1;
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(piVar6 + 1));
      }
      param_2 = (int *)((int)param_2 + 4);
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return;
}


