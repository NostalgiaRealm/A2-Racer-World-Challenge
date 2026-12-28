
/* ==== FUN_006063d0 @ 006063d0 ==== 
 * signature: undefined FUN_006063d0(void)
 * body: 006063d0-0060644a
 */

void __thiscall FUN_006063d0(int param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (0.0 <= param_2) {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = 0.0;
  }
  if (((*(uint *)(param_1 + 8) >> 3 & 1) != 0) &&
     (piVar2 = *(int **)(param_1 + 0x6c), piVar2 != (int *)0x0)) {
    piVar2[1] = piVar2[1] + 1;
    (**(code **)(*piVar2 + 0x60))
              (param_2 * *(float *)(param_1 + 0xa8) + *(float *)(param_1 + 0xa4),1);
    piVar1 = piVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*piVar2)(1);
    }
  }
  return;
}


