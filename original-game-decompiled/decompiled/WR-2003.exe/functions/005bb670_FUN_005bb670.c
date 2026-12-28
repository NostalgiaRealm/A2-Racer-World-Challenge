
/* ==== FUN_005bb670 @ 005bb670 ==== 
 * signature: undefined FUN_005bb670(void)
 * body: 005bb670-005bb75b
 */

void __thiscall FUN_005bb670(int *param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int *local_c;
  int *local_8;
  
  if (param_2 != 0) {
    if ((param_1[1] == 0) && (*param_1 == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    local_c = param_1;
    local_8 = param_1;
    if (!bVar2) {
      for (; (local_c != (int *)0x0 && (*local_c != param_2)); local_c = (int *)local_c[1]) {
        local_8 = local_c;
      }
      if (local_c != (int *)0x0) {
        if (local_c == param_1) {
          if (param_1[1] == 0) {
            *param_1 = 0;
          }
          else {
            piVar1 = (int *)param_1[1];
            param_1[1] = piVar1[1];
            *param_1 = *piVar1;
            if (piVar1 != (int *)0x0) {
              FUN_0047bb80(piVar1,8);
            }
          }
        }
        else {
          local_8[1] = local_c[1];
          if (local_c != (int *)0x0) {
            FUN_0047bb80(local_c,8);
          }
        }
      }
    }
  }
  return;
}


