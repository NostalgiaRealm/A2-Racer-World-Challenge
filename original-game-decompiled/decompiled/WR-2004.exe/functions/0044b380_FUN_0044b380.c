
/* ==== FUN_0044b380 @ 0044b380 ==== 
 * signature: undefined FUN_0044b380(void)
 * body: 0044b380-0044b3af
 */

undefined4 __thiscall FUN_0044b380(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0059dc10(param_2);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))(*(undefined4 *)(param_2 + 0x38));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


