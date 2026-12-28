
/* ==== FUN_004f5740 @ 004f5740 ==== 
 * signature: undefined FUN_004f5740(void)
 * body: 004f5740-004f5820
 */

void __thiscall FUN_004f5740(float *param_1,float *param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = 0.0;
  fVar5 = DAT_00666fb8;
  fVar7 = DAT_00666fbc;
  fVar8 = DAT_00666fc0;
  if (0.0 < param_1[4]) {
    fVar8 = 1.0 / param_1[4];
    uVar6 = (uint)*(ushort *)(param_3 + 1);
    fVar2 = 0.0;
    if (uVar6 != 0) {
      piVar4 = (int *)*param_3;
      do {
        iVar1 = *piVar4;
        fVar3 = *(float *)(iVar1 + 0x14) - fVar8 * *param_1;
        fVar7 = *(float *)(iVar1 + 0x18) - fVar8 * param_1[1];
        fVar5 = *(float *)(iVar1 + 0x1c) - fVar8 * param_1[2];
        fVar5 = fVar3 * fVar3 + fVar7 * fVar7 + fVar5 * fVar5;
        if (fVar2 < fVar5) {
          fVar2 = fVar5;
        }
        piVar4 = piVar4 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    fVar2 = (SQRT(fVar2) + param_1[3]) * 1.5;
    fVar5 = fVar8 * *param_1;
    fVar7 = fVar8 * param_1[1];
    fVar8 = fVar8 * param_1[2];
  }
  *param_2 = fVar5;
  param_2[1] = fVar7;
  param_2[2] = fVar8;
  param_2[3] = fVar2;
  return;
}


