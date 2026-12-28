
/* ==== FUN_00567808 @ 00567808 ==== 
 * signature: undefined FUN_00567808(void)
 * body: 00567808-00567838
 */

undefined4 FUN_00567808(byte param_1,uint param_2,byte param_3)

{
  if ((*(byte *)((int)&DAT_0067fac0 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(ushort *)(&DAT_0064f32a + (uint)param_1 * 2) & param_2;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  return 1;
}


