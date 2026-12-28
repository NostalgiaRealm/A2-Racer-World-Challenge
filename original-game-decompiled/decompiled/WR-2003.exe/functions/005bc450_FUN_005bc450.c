
/* ==== FUN_005bc450 @ 005bc450 ==== 
 * signature: undefined FUN_005bc450(void)
 * body: 005bc450-005bc543
 */

undefined4 __thiscall FUN_005bc450(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *local_c;
  
  iVar3 = (**(code **)(*param_1 + 4))(param_2);
  local_c = *(undefined4 **)(param_1[3] + iVar3 * 4);
  while( true ) {
    if (local_c == (undefined4 *)0x0) {
      return 0;
    }
    cVar2 = (**(code **)(*param_1 + 8))(param_2,*local_c);
    if (cVar2 != '\0') break;
    local_c = (undefined4 *)local_c[2];
  }
  piVar4 = local_c + 1;
  if (*piVar4 != 0) {
    *(int *)(*piVar4 + 4) = *(int *)(*piVar4 + 4) + 1;
  }
  if (*param_3 != 0) {
    puVar1 = (undefined4 *)*param_3;
    puVar1[1] = puVar1[1] + -1;
    if ((puVar1[1] == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *param_3 = *piVar4;
  return 1;
}


