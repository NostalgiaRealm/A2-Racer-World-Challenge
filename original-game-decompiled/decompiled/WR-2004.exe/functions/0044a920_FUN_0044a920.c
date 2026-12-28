
/* ==== FUN_0044a920 @ 0044a920 ==== 
 * signature: undefined FUN_0044a920(void)
 * body: 0044a920-0044a94c
 */

bool __thiscall FUN_0044a920(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0059dc10(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(undefined4 *)(param_2 + 0x3c));
  return cVar1 != '\0';
}


