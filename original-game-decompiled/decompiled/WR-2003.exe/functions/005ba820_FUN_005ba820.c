
/* ==== FUN_005ba820 @ 005ba820 ==== 
 * signature: undefined FUN_005ba820(void)
 * body: 005ba820-005ba868;005ba86a-005ba969
 */

void __thiscall FUN_005ba820(int *param_1,undefined4 *param_2)

{
  int local_28;
  int local_1c;
  int local_14;
  uint local_c;
  int local_8;
  
  if (param_1[2] == param_1[1]) {
    if (param_1[1] == 0) {
      local_28 = 1;
    }
    else {
      local_28 = param_1[1] << 1;
    }
    if (local_28 != param_1[1]) {
      if (local_28 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_0047bb40(local_28 << 2);
        for (local_14 = 0; local_14 < local_28; local_14 = local_14 + 1) {
        }
        for (local_c = 0; local_c < (uint)param_1[2]; local_c = local_c + 1) {
          *(undefined4 *)(local_8 + local_c * 4) = *(undefined4 *)(*param_1 + local_c * 4);
        }
      }
      if (*param_1 != 0) {
        for (local_1c = 0; local_1c < param_1[1]; local_1c = local_1c + 1) {
        }
        FUN_0047bb80(*param_1,param_1[1] << 2);
      }
      *param_1 = local_8;
      param_1[1] = local_28;
    }
  }
  *(undefined4 *)(*param_1 + param_1[2] * 4) = *param_2;
  param_1[2] = param_1[2] + 1;
  return;
}


