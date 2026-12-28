
/* ==== FUN_00549b40 @ 00549b40 ==== 
 * signature: undefined FUN_00549b40(void)
 * body: 00549b40-00549b72
 */

int __thiscall FUN_00549b40(int param_1,int param_2)

{
  FUN_00475e60(param_2);
  FUN_00475e60(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  return param_1;
}


