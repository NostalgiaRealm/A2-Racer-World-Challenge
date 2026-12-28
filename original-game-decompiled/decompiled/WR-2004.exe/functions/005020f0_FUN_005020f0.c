
/* ==== FUN_005020f0 @ 005020f0 ==== 
 * signature: undefined FUN_005020f0(void)
 * body: 005020f0-0050215f
 */

void FUN_005020f0(float param_1)

{
  if (param_1 < 0.0) {
    FUN_005027f0(1,0);
    return;
  }
  if (1.0 <= param_1) {
    FUN_005027f0(1,0x3f800000);
    return;
  }
  FUN_005027f0(1,param_1);
  return;
}


