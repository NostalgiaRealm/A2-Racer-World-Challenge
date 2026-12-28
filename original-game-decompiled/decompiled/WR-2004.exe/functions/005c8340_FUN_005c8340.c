
/* ==== FUN_005c8340 @ 005c8340 ==== 
 * signature: undefined FUN_005c8340(void)
 * body: 005c8340-005c8398
 */

void __thiscall FUN_005c8340(int *param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if ((param_1[0x4d] == 0) && ((float)param_1[0x4f] <= 0.0)) {
    fVar1 = (float10)FUN_0041e990();
    (**(code **)(*param_1 + 0x58))((float)(fVar1 * (float10)param_2));
    param_1[0x4e] = (int)param_2;
    param_1[0x4f] = (int)(param_2 + param_3);
  }
  return;
}


