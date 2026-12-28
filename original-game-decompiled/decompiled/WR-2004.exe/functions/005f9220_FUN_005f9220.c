
/* ==== FUN_005f9220 @ 005f9220 ==== 
 * signature: undefined FUN_005f9220(void)
 * body: 005f9220-005f924b
 */

undefined4 FUN_005f9220(float param_1)

{
  undefined4 uVar1;
  float *in_stack_0000001c;
  
  if (param_1 == *in_stack_0000001c) {
    return 0;
  }
  uVar1 = 0xffffffff;
  if (*in_stack_0000001c <= param_1) {
    uVar1 = 1;
  }
  return uVar1;
}


