
/* ==== FUN_004908b0 @ 004908b0 ==== 
 * signature: undefined FUN_004908b0(void)
 * body: 004908b0-00490985
 */

void __fastcall FUN_004908b0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    pfVar5 = (float *)(param_1 + 0x1e4);
    do {
      cVar2 = (**(code **)(*(int *)pfVar5[-0x43] + 0x14))();
      if (cVar2 == '\0') {
        *pfVar5 = 0.0;
      }
      else {
        piVar1 = (int *)pfVar5[-0x43];
        fVar6 = (float10)(**(code **)(*piVar1 + 0x1c))();
        fVar7 = (float10)(**(code **)(*piVar1 + 0x10))();
        fVar6 = -(fVar7 * (float10)(float)fVar6);
        fVar7 = (float10)*(float *)(param_1 + 0x120);
        if (fVar7 <= fVar6) {
          fVar7 = fVar6 - fVar7;
          if (fVar7 < (float10)0.15) goto LAB_00490956;
          iVar3 = -1;
        }
        else {
          fVar7 = fVar7 - fVar6;
          if (fVar7 < (float10)0.15) {
LAB_00490956:
            *pfVar5 = 0.0;
            goto LAB_0049096e;
          }
          iVar3 = 1;
        }
        if (fVar7 <= (float10)5.0) {
          fVar7 = fVar7 * (float10)0.2;
        }
        else {
          fVar7 = (float10)1.0;
        }
        if (0 < iVar3) {
          fVar7 = -fVar7;
        }
        *pfVar5 = (float)fVar7;
      }
LAB_0049096e:
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x1b8));
  }
  return;
}


