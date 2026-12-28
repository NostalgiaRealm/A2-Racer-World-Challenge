
/* ==== FUN_00432d88 @ 00432d88 ==== 
 * signature: undefined FUN_00432d88(void)
 * body: 00432d88-00432d8f
 */

undefined4 * __fastcall FUN_00432d88(int param_1,undefined4 *param_2)

{
  undefined4 in_EAX;
  undefined4 *puVar1;
  
  puVar1 = param_2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *puVar1 = in_EAX;
    puVar1 = puVar1 + 1;
  }
  return param_2;
}


