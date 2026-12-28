
/* ==== FUN_0042a480 @ 0042a480 ==== 
 * signature: undefined FUN_0042a480(void)
 * body: 0042a480-0042a4c2
 */

int __thiscall FUN_0042a480(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != param_1 + 0xc) {
    if (iVar1 != 0) {
      FUN_00423dd0(iVar1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


