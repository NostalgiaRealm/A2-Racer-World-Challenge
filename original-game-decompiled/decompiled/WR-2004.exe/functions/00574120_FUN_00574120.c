
/* ==== FUN_00574120 @ 00574120 ==== 
 * signature: undefined FUN_00574120(void)
 * body: 00574120-005741e1
 */

void FUN_00574120(int param_1,int param_2,undefined1 *param_3,int param_4,int *param_5,byte *param_6
                 )

{
  int iVar1;
  
  if (param_5[1] == 0xff00) {
    if (*param_5 == 0xff) {
      iVar1 = param_1;
      if (param_2 != 0) {
        do {
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            *param_3 = *(undefined1 *)(param_4 + 0x10 + (uint)*param_6 * 4);
            param_3[1] = *(undefined1 *)(param_4 + 0x11 + (uint)*param_6 * 4);
            param_3[2] = *(undefined1 *)(param_4 + 0x12 + (uint)*param_6 * 4);
            param_3 = param_3 + 3;
            param_6 = param_6 + 1;
          }
          param_2 = param_2 + -1;
          iVar1 = param_1;
        } while (param_2 != 0);
        return;
      }
    }
    else if (*param_5 == 0xff0000) {
      for (; iVar1 = param_1, param_2 != 0; param_2 = param_2 + -1) {
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_3 = *(undefined1 *)(param_4 + 0x12 + (uint)*param_6 * 4);
          param_3[1] = *(undefined1 *)(param_4 + 0x11 + (uint)*param_6 * 4);
          param_3[2] = *(undefined1 *)(param_4 + 0x10 + (uint)*param_6 * 4);
          param_3 = param_3 + 3;
          param_6 = param_6 + 1;
        }
      }
    }
  }
  return;
}


