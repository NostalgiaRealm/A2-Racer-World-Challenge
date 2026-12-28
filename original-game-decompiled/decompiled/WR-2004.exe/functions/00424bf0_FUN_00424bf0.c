
/* ==== FUN_00424bf0 @ 00424bf0 ==== 
 * signature: undefined FUN_00424bf0(void)
 * body: 00424bf0-00424c2a
 */

bool FUN_00424bf0(int *param_1,int *param_2)

{
  if (param_1[3] != param_2[3]) {
    return false;
  }
  if (*param_1 != *param_2) {
    return false;
  }
  if (param_1[1] != param_2[1]) {
    return false;
  }
  return param_1[2] == param_2[2];
}


