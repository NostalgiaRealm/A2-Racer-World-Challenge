
/* ==== FUN_0044ffa0 @ 0044ffa0 ==== 
 * signature: undefined FUN_0044ffa0(void)
 * body: 0044ffa0-0044ffcc
 */

bool __thiscall FUN_0044ffa0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0059dc10(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))(*(undefined4 *)(param_2 + 0x38));
  return cVar1 != '\0';
}


