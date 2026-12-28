
/* ==== FUN_0059c7f0 @ 0059c7f0 ==== 
 * signature: undefined FUN_0059c7f0(void)
 * body: 0059c7f0-0059c81d
 */

void __thiscall FUN_0059c7f0(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      uVar1 = *param_2;
      param_3[2] = uVar1;
      param_3[1] = uVar1;
      *param_3 = uVar1;
      param_3 = param_3 + 3;
      param_2 = param_2 + 1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x12));
  }
  return;
}


