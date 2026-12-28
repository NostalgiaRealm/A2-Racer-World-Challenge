
/* ==== FUN_00589cb0 @ 00589cb0 ==== 
 * signature: undefined FUN_00589cb0(void)
 * body: 00589cb0-00589e0d
 */

void __thiscall
FUN_00589cb0(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7,
            int param_8)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int local_8;
  
  piVar4 = param_7;
  piVar3 = param_6;
  *param_6 = param_3 + -1;
  iVar5 = (param_3 + param_4) / 2;
  *param_7 = param_4 + 1;
  local_8 = 0;
  pfVar8 = (float *)(param_1 + 0x14);
  do {
    if ((param_3 <= *piVar3) && (*piVar4 <= param_4)) break;
    *piVar3 = param_3 + -1;
    *piVar4 = param_4 + 1;
    param_6 = (int *)param_3;
    if (param_3 <= param_4) {
      param_7 = (int *)(param_5 + param_3 * 4);
      do {
        iVar1 = *param_7;
        iVar6 = param_2 + iVar1 * 0xc;
        fVar2 = (*(float *)(iVar6 + 4) - *(float *)(param_1 + 8)) * *pfVar8 +
                (*(float *)(iVar6 + 8) - *(float *)(param_1 + 0xc)) * pfVar8[1] +
                (*(float *)(param_2 + iVar1 * 0xc) - *(float *)(param_1 + 4)) * pfVar8[-1];
        if (fVar2 <= 0.0) {
          if ((fVar2 < 0.0) || (iVar5 < (int)param_6)) {
            iVar6 = *piVar4 + -1;
            *piVar4 = iVar6;
          }
          else {
            iVar6 = *piVar3 + 1;
            *piVar3 = iVar6;
          }
        }
        else {
          iVar6 = *piVar3 + 1;
          *piVar3 = iVar6;
        }
        *(int *)(param_8 + iVar6 * 4) = iVar1;
        param_7 = param_7 + 1;
        param_6 = (int *)((int)param_6 + 1);
      } while ((int)param_6 <= param_4);
    }
    local_8 = local_8 + 1;
    pfVar8 = pfVar8 + 3;
  } while (local_8 < 3);
  if ((local_8 == 3) && ((*piVar3 < param_3 || (param_4 < *piVar4)))) {
    *piVar3 = iVar5;
    *piVar4 = iVar5 + 1;
    if (param_3 <= param_4) {
      puVar7 = (undefined4 *)(param_8 + param_3 * 4);
      iVar5 = (param_4 - param_3) + 1;
      do {
        *puVar7 = *(undefined4 *)((param_5 - param_8) + (int)puVar7);
        puVar7 = puVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}


