
/* ==== FUN_00502840 @ 00502840 ==== 
 * signature: undefined FUN_00502840(void)
 * body: 00502840-00502887
 */

float10 FUN_00502840(undefined4 param_1)

{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = (int *)FUN_005026f0(&param_1,param_1);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  fVar2 = (float10)FUN_004ad9c0(*piVar1 + 6);
  FUN_00475e70();
  return (float10)(float)fVar2;
}


