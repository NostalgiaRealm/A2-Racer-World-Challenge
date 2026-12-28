
/* ==== FUN_00502020 @ 00502020 ==== 
 * signature: undefined FUN_00502020(void)
 * body: 00502020-005020ea
 */

void __thiscall FUN_00502020(int param_1,float param_2)

{
  char cVar1;
  float10 fVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    fVar2 = (float10)FUN_00502840(7);
    param_2 = (float)((float10)param_2 * (float10)*(float *)(param_1 + 0x14) + fVar2);
    if ((*(float *)(param_1 + 0x14) <= 0.0) || (param_2 <= *(float *)(param_1 + 0x10))) {
      if ((*(float *)(param_1 + 0x14) < 0.0) && (param_2 < *(float *)(param_1 + 0x10))) {
        param_2 = *(float *)(param_1 + 0x10);
      }
    }
    else {
      param_2 = *(float *)(param_1 + 0x10);
    }
    FUN_005027f0(7,param_2);
    if (param_2 == *(float *)(param_1 + 0x10)) {
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_1 + 0x19);
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))();
    *(char *)(param_1 + 0x19) = cVar1;
    if (((cVar1 != *(char *)(param_1 + 0x18)) && (*(char *)(param_1 + 0x1a) == '\0')) &&
       (cVar1 == '\0')) {
      FUN_004aedb0(1);
    }
  }
  return;
}


