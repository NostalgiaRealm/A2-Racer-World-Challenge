
/* ==== FUN_00415aa0 @ 00415aa0 ==== 
 * signature: undefined FUN_00415aa0(void)
 * body: 00415aa0-00415b5c
 */

undefined4 FUN_00415aa0(int *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  
  cVar2 = FUN_004d04c0();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(**(int **)(*param_1 + 8) + 0x80))();
    if (cVar2 == '\0') {
      param_1 = *(int **)(*(int *)(*param_1 + 8) + 0x324);
    }
    else {
      param_1 = (int *)(float)*(int *)(*(int *)(*param_1 + 8) + 0x2fc);
    }
  }
  else {
    param_1 = (int *)0x60ad78ec;
  }
  cVar2 = FUN_004d04c0();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(**(int **)(*param_2 + 8) + 0x80))();
    if (cVar2 == '\0') {
      fVar1 = *(float *)(*(int *)(*param_2 + 8) + 0x324);
    }
    else {
      fVar1 = (float)*(int *)(*(int *)(*param_2 + 8) + 0x2fc);
    }
  }
  else {
    fVar1 = 1e+20;
  }
  if ((float)param_1 < fVar1) {
    return 0xffffffff;
  }
  if (fVar1 < (float)param_1) {
    return 1;
  }
  return 0;
}


