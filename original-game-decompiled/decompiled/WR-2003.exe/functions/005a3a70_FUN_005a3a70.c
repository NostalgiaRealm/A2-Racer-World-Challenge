
/* ==== FUN_005a3a70 @ 005a3a70 ==== 
 * signature: undefined FUN_005a3a70(void)
 * body: 005a3a70-005a3aae
 */

void __thiscall FUN_005a3a70(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      *param_3 = param_2[2];
      param_3[1] = param_2[1];
      param_3[2] = *param_2;
      param_3[3] = param_2[3];
      param_3 = param_3 + 4;
      param_2 = param_2 + 4;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x12));
  }
  return;
}


