
/* ==== FUN_0044cad0 @ 0044cad0 ==== 
 * signature: undefined FUN_0044cad0(void)
 * body: 0044cad0-0044caff
 */

undefined4 __thiscall FUN_0044cad0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_005a4d30(param_2);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))(*(undefined4 *)(param_2 + 0x38));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


