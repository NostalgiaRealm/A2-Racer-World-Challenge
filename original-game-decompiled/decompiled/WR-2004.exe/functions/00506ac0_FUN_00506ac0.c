
/* ==== FUN_00506ac0 @ 00506ac0 ==== 
 * signature: undefined FUN_00506ac0(void)
 * body: 00506ac0-00506aee
 */

undefined4 FUN_00506ac0(int param_1,float *param_2)

{
  if (*(float *)(param_1 + 8) < *param_2) {
    return 0xffffffff;
  }
  if (*param_2 < *(float *)(param_1 + 8)) {
    return 1;
  }
  return 0;
}


