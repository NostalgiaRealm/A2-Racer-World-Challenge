
/* ==== FUN_004230b0 @ 004230b0 ==== 
 * signature: undefined FUN_004230b0(void)
 * body: 004230b0-00423154
 */

bool FUN_004230b0(int *param_1,int *param_2,byte param_3)

{
  if (*param_2 + 2 <= *param_1 << (param_3 & 0x1f)) {
    return false;
  }
  if (param_2[1] + 2 <= param_1[1] << (param_3 & 0x1f)) {
    return false;
  }
  if (param_2[2] + 2 <= param_1[2] << (param_3 & 0x1f)) {
    return false;
  }
  if (*param_1 + 2 << (param_3 & 0x1f) <= *param_2) {
    return false;
  }
  if (param_1[1] + 2 << (param_3 & 0x1f) <= param_2[1]) {
    return false;
  }
  return param_2[2] < param_1[2] + 2 << (param_3 & 0x1f);
}


