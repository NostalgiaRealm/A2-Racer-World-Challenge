
/* ==== FUN_00431d60 @ 00431d60 ==== 
 * signature: undefined FUN_00431d60(void)
 * body: 00431d60-00431d80
 */

float10 FUN_00431d60(int param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  float10 fVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  fVar2 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x44))();
  fVar3 = (float10)(**(code **)*puVar1)();
  return fVar3 * (float10)(float)fVar2;
}


