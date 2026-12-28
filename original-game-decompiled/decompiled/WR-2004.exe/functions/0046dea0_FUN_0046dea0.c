
/* ==== FUN_0046dea0 @ 0046dea0 ==== 
 * signature: undefined FUN_0046dea0(void)
 * body: 0046dea0-0046deb6
 */

undefined4 __thiscall FUN_0046dea0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24 + param_2 * 4);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}


