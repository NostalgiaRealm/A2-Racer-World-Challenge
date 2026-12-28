
/* ==== FUN_005c38a0 @ 005c38a0 ==== 
 * signature: undefined FUN_005c38a0(void)
 * body: 005c38a0-005c38e7
 */

int * __thiscall FUN_005c38a0(int *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_005c1cd0();
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x19c);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (iVar2 != 0)) {
      FUN_005bf4f0();
      FUN_00423dd0(iVar2);
    }
    *param_1 = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


