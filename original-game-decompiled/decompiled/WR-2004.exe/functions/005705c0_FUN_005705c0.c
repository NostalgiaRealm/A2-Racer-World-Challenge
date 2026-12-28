
/* ==== FUN_005705c0 @ 005705c0 ==== 
 * signature: undefined FUN_005705c0(void)
 * body: 005705c0-005706ae
 */

void FUN_005705c0(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  do {
    piVar5 = param_2 + -1;
    piVar4 = param_1;
    while (piVar4 < piVar5) {
      fVar1 = *(float *)(*param_2 + 4);
      while ((*(float *)(*piVar4 + 4) < fVar1 || (*(float *)(*piVar4 + 4) <= fVar1))) {
        piVar4 = piVar4 + 1;
        if (piVar5 <= piVar4) goto LAB_00570620;
      }
      if (piVar5 <= piVar4) break;
      while (*(float *)(*param_2 + 4) <= *(float *)(*piVar5 + 4)) {
        piVar5 = piVar5 + -1;
        if (piVar5 <= piVar4) goto LAB_00570620;
      }
      if (piVar5 <= piVar4) break;
      iVar3 = *piVar4;
      *piVar4 = *piVar5;
      *piVar5 = iVar3;
    }
LAB_00570620:
    if (piVar4 < param_2) {
      iVar3 = *piVar4;
      fVar1 = *(float *)(iVar3 + 4);
      fVar2 = *(float *)(*param_2 + 4);
      if ((fVar2 <= fVar1) && (fVar2 < fVar1)) {
        *piVar4 = *param_2;
        *param_2 = iVar3;
      }
    }
    piVar4 = piVar4 + 1;
    if ((int)((int)piVar5 - (int)param_1 & 0xfffffffcU) <
        (int)((int)param_2 - (int)piVar4 & 0xfffffffcU)) {
      if (piVar4 < param_2) {
        FUN_005705c0(piVar4,param_2);
      }
      param_2 = piVar5;
      if (piVar5 <= param_1) {
        return;
      }
    }
    else {
      if (param_1 < piVar5) {
        FUN_005705c0(param_1,piVar5);
      }
      param_1 = piVar4;
      if (param_2 <= piVar4) {
        return;
      }
    }
  } while( true );
}


