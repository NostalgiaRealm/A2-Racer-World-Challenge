
/* ==== FUN_00574be0 @ 00574be0 ==== 
 * signature: undefined FUN_00574be0(void)
 * body: 00574be0-00574c79
 */

void FUN_00574be0(int param_1,int param_2,undefined1 *param_3,undefined4 param_4,undefined4 param_5,
                 undefined1 *param_6,int *param_7)

{
  int iVar1;
  
  if (param_7[1] == 0xff00) {
    if (*param_7 == 0xff0000) {
      iVar1 = param_1;
      if (param_2 != 0) {
        do {
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            *param_3 = param_6[2];
            param_3[1] = param_6[1];
            param_3[2] = *param_6;
            param_3[3] = 0xff;
            param_3 = param_3 + 4;
            param_6 = param_6 + 3;
          }
          param_2 = param_2 + -1;
          iVar1 = param_1;
        } while (param_2 != 0);
        return;
      }
    }
    else {
      for (; iVar1 = param_1, param_2 != 0; param_2 = param_2 + -1) {
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_3 = *param_6;
          param_3[1] = param_6[1];
          param_3[2] = param_6[2];
          param_6 = param_6 + 3;
          param_3[3] = 0xff;
          param_3 = param_3 + 4;
        }
      }
    }
  }
  return;
}


