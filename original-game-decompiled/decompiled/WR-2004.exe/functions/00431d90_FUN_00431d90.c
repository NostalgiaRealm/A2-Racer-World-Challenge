
/* ==== FUN_00431d90 @ 00431d90 ==== 
 * signature: undefined FUN_00431d90(void)
 * body: 00431d90-00431db2
 */

float10 FUN_00431d90(int param_1)

{
  int *piVar1;
  float10 fVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(param_1 + 0x44);
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 8))();
  fVar3 = (float10)(**(code **)(*piVar1 + 8))();
  return fVar3 * (float10)(float)fVar2;
}


