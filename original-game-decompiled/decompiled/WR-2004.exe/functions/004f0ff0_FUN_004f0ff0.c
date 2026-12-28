
/* ==== FUN_004f0ff0 @ 004f0ff0 ==== 
 * signature: undefined FUN_004f0ff0(void)
 * body: 004f0ff0-004f10db
 */

void __thiscall FUN_004f0ff0(float *param_1,float *param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = 0.0;
  fVar6 = DAT_00658938;
  fVar7 = DAT_0065893c;
  fVar8 = DAT_00658940;
  if (0.0 < param_1[4]) {
    fVar8 = 1.0 / param_1[4];
    uVar4 = (uint)*(ushort *)(param_3 + 1);
    fVar2 = 0.0;
    if (uVar4 != 0) {
      piVar5 = (int *)*param_3;
      do {
        iVar1 = *(int *)(*piVar5 + 0x8c);
        if ((iVar1 != 0) &&
           (fVar3 = *(float *)(iVar1 + 0x20) - fVar8 * *param_1,
           fVar7 = *(float *)(iVar1 + 0x24) - fVar8 * param_1[1],
           fVar6 = *(float *)(iVar1 + 0x28) - fVar8 * param_1[2],
           fVar6 = fVar3 * fVar3 + fVar7 * fVar7 + fVar6 * fVar6, fVar2 < fVar6)) {
          fVar2 = fVar6;
        }
        piVar5 = piVar5 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    fVar2 = (SQRT(fVar2) + param_1[3]) * 1.5;
    fVar6 = fVar8 * *param_1;
    fVar7 = fVar8 * param_1[1];
    fVar8 = fVar8 * param_1[2];
  }
  *param_2 = fVar6;
  param_2[1] = fVar7;
  param_2[2] = fVar8;
  param_2[3] = fVar2;
  return;
}


