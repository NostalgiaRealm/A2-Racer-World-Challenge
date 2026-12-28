
/* ==== FUN_00561cd8 @ 00561cd8 ==== 
 * signature: undefined FUN_00561cd8(void)
 * body: 00561cd8-00561d08
 */

undefined4 FUN_00561cd8(byte param_1,uint param_2,byte param_3)

{
  if ((*(byte *)((int)&DAT_00671400 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(ushort *)(&DAT_00640d1a + (uint)param_1 * 2) & param_2;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  return 1;
}


