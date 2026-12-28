
/* ==== FUN_00583ef0 @ 00583ef0 ==== 
 * signature: undefined FUN_00583ef0(void)
 * body: 00583ef0-00584032
 */

void __thiscall
FUN_00583ef0(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7,
            int param_8)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  
  piVar3 = param_7;
  *param_6 = param_3 + -1;
  iVar4 = (param_3 + param_4) / 2;
  *param_7 = param_4 + 1;
  param_7 = (int *)0x0;
  pfVar8 = (float *)(param_1 + 0x14);
  do {
    if ((param_3 <= *param_6) && (*piVar3 <= param_4)) break;
    *param_6 = param_3 + -1;
    *piVar3 = param_4 + 1;
    for (iVar6 = param_3; iVar6 <= param_4; iVar6 = iVar6 + 1) {
      iVar1 = *(int *)(param_5 + iVar6 * 4);
      iVar5 = param_2 + iVar1 * 0xc;
      fVar2 = (*(float *)(iVar5 + 8) - *(float *)(param_1 + 0xc)) * pfVar8[1] +
              (*(float *)(param_2 + iVar1 * 0xc) - *(float *)(param_1 + 4)) * pfVar8[-1] +
              (*(float *)(iVar5 + 4) - *(float *)(param_1 + 8)) * *pfVar8;
      if (fVar2 <= 0.0) {
        if ((fVar2 < 0.0) || (iVar4 < iVar6)) {
          iVar5 = *piVar3 + -1;
          *piVar3 = iVar5;
        }
        else {
          iVar5 = *param_6 + 1;
          *param_6 = iVar5;
        }
      }
      else {
        iVar5 = *param_6 + 1;
        *param_6 = iVar5;
      }
      *(int *)(param_8 + iVar5 * 4) = iVar1;
    }
    param_7 = (int *)((int)param_7 + 1);
    pfVar8 = pfVar8 + 3;
  } while ((int)param_7 < 3);
  if ((param_7 == (int *)0x3) && ((*param_6 < param_3 || (param_4 < *piVar3)))) {
    *param_6 = iVar4;
    *piVar3 = iVar4 + 1;
    if (param_3 <= param_4) {
      puVar7 = (undefined4 *)(param_8 + param_3 * 4);
      iVar4 = (param_4 - param_3) + 1;
      do {
        *puVar7 = *(undefined4 *)((param_5 - param_8) + (int)puVar7);
        puVar7 = puVar7 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}


