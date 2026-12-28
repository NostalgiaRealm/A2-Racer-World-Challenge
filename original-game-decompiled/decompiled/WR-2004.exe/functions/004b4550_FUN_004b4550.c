
/* ==== FUN_004b4550 @ 004b4550 ==== 
 * signature: undefined FUN_004b4550(void)
 * body: 004b4550-004b46ac
 */

undefined1 * FUN_004b4550(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *param_1;
      *param_3 = *param_1;
      FUN_004b4100(param_1);
      param_3[8] = param_1[8];
      FUN_004b4100(param_1 + 8);
      param_3[0x10] = param_1[0x10];
      FUN_004b4100(param_1 + 0x10);
      FUN_004b3eb0(param_1 + 0x18);
      FUN_004b3eb0(param_1 + 0x20);
      FUN_004b3eb0(param_1 + 0x28);
      FUN_004b3eb0(param_1 + 0x30);
      FUN_004b3eb0(param_1 + 0x38);
      FUN_004b3eb0(param_1 + 0x40);
      FUN_004b3eb0(param_1 + 0x48);
      FUN_004b3eb0(param_1 + 0x50);
      FUN_004b3eb0(param_1 + 0x58);
      FUN_004b3eb0(param_1 + 0x60);
      FUN_004b3eb0(param_1 + 0x68);
      FUN_004b3eb0(param_1 + 0x70);
      FUN_004b3eb0(param_1 + 0x78);
      *(undefined4 *)(param_3 + 0x80) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_3 + 0x84) = *(undefined4 *)(param_1 + 0x84);
      *(undefined4 *)(param_3 + 0x88) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_3 + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
      *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(param_1 + 0x90);
      *(undefined4 *)(param_3 + 0x94) = *(undefined4 *)(param_1 + 0x94);
    }
    FUN_004b3b20();
    param_1 = param_1 + 0x98;
    param_3 = param_3 + 0x98;
  } while (param_1 != param_2);
  return param_3;
}


