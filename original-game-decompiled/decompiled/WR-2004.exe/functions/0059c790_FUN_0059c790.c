
/* ==== FUN_0059c790 @ 0059c790 ==== 
 * signature: undefined FUN_0059c790(void)
 * body: 0059c790-0059c7bf
 */

void __thiscall FUN_0059c790(int param_1,char *param_2,char *param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((*(ushort *)(param_1 + 0x12) & 0xfffe) != 0) {
    do {
      *param_3 = *param_2 - *(char *)(param_1 + 8);
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x12) >> 1);
  }
  return;
}


