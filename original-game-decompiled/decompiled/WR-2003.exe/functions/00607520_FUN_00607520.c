
/* ==== FUN_00607520 @ 00607520 ==== 
 * signature: undefined FUN_00607520(void)
 * body: 00607520-0060761a
 */

void __thiscall FUN_00607520(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x144) = param_4[2];
      *(undefined4 *)(param_1 + 0x140) = param_4[1];
      *(undefined4 *)(param_1 + 0x13c) = *param_4;
      return;
    }
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0x15c) = param_4[2];
      *(undefined4 *)(param_1 + 0x158) = param_4[1];
      *(undefined4 *)(param_1 + 0x154) = *param_4;
      return;
    }
    if (param_3 == 2) {
      *(undefined4 *)(param_1 + 0x150) = param_4[2];
      *(undefined4 *)(param_1 + 0x14c) = param_4[1];
      *(undefined4 *)(param_1 + 0x148) = *param_4;
      return;
    }
  }
  else if (param_2 == 1) {
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x120) = param_4[2];
      *(undefined4 *)(param_1 + 0x11c) = param_4[1];
      *(undefined4 *)(param_1 + 0x118) = *param_4;
      return;
    }
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0x138) = param_4[2];
      *(undefined4 *)(param_1 + 0x134) = param_4[1];
      *(undefined4 *)(param_1 + 0x130) = *param_4;
      return;
    }
    if (param_3 == 2) {
      *(undefined4 *)(param_1 + 300) = param_4[2];
      *(undefined4 *)(param_1 + 0x128) = param_4[1];
      *(undefined4 *)(param_1 + 0x124) = *param_4;
    }
  }
  return;
}


