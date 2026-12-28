
/* ==== FUN_00506c90 @ 00506c90 ==== 
 * signature: undefined FUN_00506c90(void)
 * body: 00506c90-00506cfd
 */

void FUN_00506c90(float param_1)

{
  if (param_1 < 0.0) {
    FUN_005073a0(1,0);
    return;
  }
  if (1.0 <= param_1) {
    FUN_005073a0(1,0x3f800000);
    return;
  }
  FUN_005073a0(1,param_1);
  return;
}


