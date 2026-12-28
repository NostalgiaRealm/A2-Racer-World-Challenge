
/* ==== FUN_0044c0e0 @ 0044c0e0 ==== 
 * signature: undefined FUN_0044c0e0(void)
 * body: 0044c0e0-0044c10c
 */

bool __thiscall FUN_0044c0e0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_005a4d30(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(undefined4 *)(param_2 + 0x3c));
  return cVar1 != '\0';
}


