
/* ==== FUN_00575920 @ 00575920 ==== 
 * signature: undefined FUN_00575920(void)
 * body: 00575920-00575a0f
 */

void FUN_00575920(int *param_1,int *param_2)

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
      fVar1 = *(float *)(*param_2 + 0xc);
      while ((*(float *)(*piVar4 + 0xc) < fVar1 || (*(float *)(*piVar4 + 0xc) <= fVar1))) {
        piVar4 = piVar4 + 1;
        if (piVar5 <= piVar4) goto LAB_00575994;
      }
      if (piVar5 <= piVar4) break;
      while (*(float *)(*param_2 + 0xc) <= *(float *)(*piVar5 + 0xc)) {
        piVar5 = piVar5 + -1;
        if (piVar5 <= piVar4) goto LAB_00575994;
      }
      if (piVar5 <= piVar4) break;
      iVar3 = *piVar4;
      *piVar4 = *piVar5;
      *piVar5 = iVar3;
    }
LAB_00575994:
    if (piVar4 < param_2) {
      iVar3 = *piVar4;
      fVar1 = *(float *)(iVar3 + 0xc);
      fVar2 = *(float *)(*param_2 + 0xc);
      if ((fVar2 <= fVar1) && (fVar2 < fVar1)) {
        *piVar4 = *param_2;
        *param_2 = iVar3;
      }
    }
    piVar4 = piVar4 + 1;
    if ((int)((int)piVar5 - (int)param_1 & 0xfffffffcU) <
        (int)((int)param_2 - (int)piVar4 & 0xfffffffcU)) {
      if (piVar4 < param_2) {
        FUN_00575920(piVar4,param_2);
      }
      param_2 = piVar5;
      if (piVar5 <= param_1) {
        return;
      }
    }
    else {
      if (param_1 < piVar5) {
        FUN_00575920(param_1,piVar5);
      }
      param_1 = piVar4;
      if (param_2 <= piVar4) {
        return;
      }
    }
  } while( true );
}


