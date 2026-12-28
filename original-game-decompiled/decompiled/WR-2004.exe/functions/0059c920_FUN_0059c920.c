
/* ==== FUN_0059c920 @ 0059c920 ==== 
 * signature: undefined FUN_0059c920(void)
 * body: 0059c920-0059c955
 */

void __thiscall FUN_0059c920(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      *param_3 = param_2[2];
      param_3[1] = param_2[1];
      param_3[2] = *param_2;
      param_3 = param_3 + 3;
      param_2 = param_2 + 3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x12));
  }
  return;
}


