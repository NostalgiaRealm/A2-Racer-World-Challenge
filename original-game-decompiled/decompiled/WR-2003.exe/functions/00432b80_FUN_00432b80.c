
/* ==== FUN_00432b80 @ 00432b80 ==== 
 * signature: undefined FUN_00432b80(void)
 * body: 00432b80-00432ba2
 */

float10 FUN_00432b80(int param_1)

{
  int *piVar1;
  float10 fVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(param_1 + 0x44);
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 8))();
  fVar3 = (float10)(**(code **)(*piVar1 + 8))();
  return fVar3 * (float10)(float)fVar2;
}


