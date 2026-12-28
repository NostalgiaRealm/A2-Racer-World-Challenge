
/* ==== FUN_00567720 @ 00567720 ==== 
 * signature: undefined FUN_00567720(void)
 * body: 00567720-005677d1
 */

undefined4 FUN_00567720(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_10;
  
  iVar4 = 0;
  local_10 = 0;
  if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0xb4), pcVar1 != (code *)0x0)) {
    local_10 = (*pcVar1)(param_1);
  }
  iVar2 = param_1[1];
  if ((iVar2 != 0) && (pcVar1 = *(code **)(iVar2 + 0xb4), pcVar1 != (code *)0x0)) {
    iVar4 = *param_1;
    *param_1 = iVar2;
    param_1[1] = iVar4;
    iVar4 = param_1[8];
    iVar2 = param_1[9];
    iVar3 = param_1[10];
    param_1[8] = param_1[0xb];
    param_1[0xb] = iVar4;
    param_1[9] = param_1[0xc];
    param_1[0xc] = iVar2;
    param_1[10] = param_1[0xd];
    param_1[0xd] = iVar3;
    iVar4 = (*pcVar1)(param_1);
    iVar2 = *param_1;
    *param_1 = param_1[1];
    param_1[1] = iVar2;
  }
  if ((local_10 == 0) && (iVar4 == 0)) {
    return 0;
  }
  return 1;
}


