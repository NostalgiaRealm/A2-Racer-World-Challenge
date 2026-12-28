
/* ==== FUN_00576560 @ 00576560 ==== 
 * signature: undefined FUN_00576560(void)
 * body: 00576560-00576616
 */

void __thiscall FUN_00576560(int param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0xfc) < 4) {
      FUN_005767c0(param_1 + 0xc,param_2);
      return;
    }
    switch(*(undefined4 *)(param_2 + 0x16c)) {
    case 0:
      FUN_005767c0(param_1 + 0x10,param_2);
      break;
    case 1:
      FUN_005767c0(param_1 + 0x14,param_2);
      break;
    case 2:
      FUN_005767c0(param_1 + 0x18,param_2);
      if (param_2 == *(int *)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      break;
    case 3:
      if (param_2 == *(int *)(param_1 + 0x20)) {
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
    if ((((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x14) == 0)) &&
        (*(int *)(param_1 + 0x18) == 0)) && (*(int *)(param_1 + 0x20) == 0)) {
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


