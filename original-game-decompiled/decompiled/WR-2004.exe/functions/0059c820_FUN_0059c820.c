
/* ==== FUN_0059c820 @ 0059c820 ==== 
 * signature: undefined FUN_0059c820(void)
 * body: 0059c820-0059c86c
 */

void __thiscall FUN_0059c820(int param_1,byte *param_2,char *param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      *param_3 = (param_2[1] & 0xfc) << 1;
      param_3[1] = (*param_2 >> 2 & 0x38) + param_2[1] * '@';
      param_3[2] = *param_2 << 3;
      param_3 = param_3 + 3;
      param_2 = param_2 + 2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x12));
  }
  return;
}


