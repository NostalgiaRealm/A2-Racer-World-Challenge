
/* ==== FUN_00492cf0 @ 00492cf0 ==== 
 * signature: undefined FUN_00492cf0(void)
 * body: 00492cf0-00492d9f
 */

void __fastcall FUN_00492cf0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    pfVar4 = (float *)(param_1 + 500);
    do {
      cVar2 = (**(code **)(*(int *)pfVar4[-0x47] + 0x14))();
      if (cVar2 == '\0') {
LAB_00492d84:
        *pfVar4 = 0.0;
      }
      else {
        if (((*(int *)(param_1 + 0x1b8) == 4) && ((iVar3 == 0 || (iVar3 == 1)))) ||
           ((*(int *)(param_1 + 0x1b8) == 2 && (iVar3 == 0)))) {
          fVar1 = *(float *)(param_1 + 0x1d0);
        }
        else {
          fVar1 = *(float *)(param_1 + 0x1d8);
        }
        fVar1 = fVar1 / 2.0;
        if (1.0 < fVar1) {
          fVar1 = 1.0;
        }
        fVar1 = fVar1 * 0.5 + ABS(pfVar4[-4]) * 0.5;
        *pfVar4 = fVar1;
        if (fVar1 < 0.15) goto LAB_00492d84;
      }
      iVar3 = iVar3 + 1;
      pfVar4 = pfVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1b8));
  }
  return;
}


