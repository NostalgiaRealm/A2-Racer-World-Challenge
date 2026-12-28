
/* ==== FUN_00549ad0 @ 00549ad0 ==== 
 * signature: undefined FUN_00549ad0(void)
 * body: 00549ad0-00549b02
 */

int __thiscall FUN_00549ad0(int param_1,int param_2)

{
  FUN_00475eb0(param_2);
  FUN_00475eb0(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  return param_1;
}


