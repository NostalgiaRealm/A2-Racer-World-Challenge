
/* ==== FUN_004c8be0 @ 004c8be0 ==== 
 * signature: undefined FUN_004c8be0(void)
 * body: 004c8be0-004c8ca2
 */

void __thiscall FUN_004c8be0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar9 = 0;
      if ((short)param_2[1] != 0) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar8 * 4);
          puVar1 = (undefined4 *)(*param_2 + iVar9 * 8);
          pfVar3 = (float *)*puVar1;
          fVar4 = *(float *)(iVar2 + 0x30) - pfVar3[3];
          fVar6 = *(float *)(iVar2 + 0x34) - pfVar3[4];
          fVar5 = *(float *)(iVar2 + 0x38) - pfVar3[5];
          if (fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5 < *pfVar3) {
            fVar4 = (float)puVar1[1] + *(float *)(iVar2 + 8);
            if (fVar4 < 0.0) {
              fVar4 = 0.0;
            }
            *(float *)(iVar2 + 8) = fVar4;
            bVar7 = *(float *)(iVar2 + 0xc) < fVar4;
            if ((bool)*(char *)(iVar2 + 0x2c) != bVar7) {
              *(bool *)(iVar2 + 0x2c) = bVar7;
              FUN_004c8510();
              *(undefined1 *)(param_1 + 0x11) = 1;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)*(ushort *)(param_2 + 1));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return;
}


