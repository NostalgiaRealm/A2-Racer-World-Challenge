
/* ==== FUN_00431dc0 @ 00431dc0 ==== 
 * signature: undefined FUN_00431dc0(void)
 * body: 00431dc0-00431de2
 */

float10 FUN_00431dc0(int param_1)

{
  int *piVar1;
  float10 fVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(param_1 + 0x44);
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))();
  fVar3 = (float10)(**(code **)(*piVar1 + 0xc))();
  return fVar3 + (float10)(float)fVar2;
}


