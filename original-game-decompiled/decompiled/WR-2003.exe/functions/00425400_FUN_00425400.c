
/* ==== FUN_00425400 @ 00425400 ==== 
 * signature: undefined FUN_00425400(void)
 * body: 00425400-0042543a
 */

bool FUN_00425400(int *param_1,int *param_2)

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


