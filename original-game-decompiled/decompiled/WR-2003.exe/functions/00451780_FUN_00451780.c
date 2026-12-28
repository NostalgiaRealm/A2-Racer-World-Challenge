
/* ==== FUN_00451780 @ 00451780 ==== 
 * signature: undefined FUN_00451780(void)
 * body: 00451780-004517ac
 */

bool __thiscall FUN_00451780(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_005a4d30(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))(*(undefined4 *)(param_2 + 0x38));
  return cVar1 != '\0';
}


