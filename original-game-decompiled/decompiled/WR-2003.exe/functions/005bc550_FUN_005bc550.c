
/* ==== FUN_005bc550 @ 005bc550 ==== 
 * signature: undefined FUN_005bc550(void)
 * body: 005bc550-005bc667
 */

void __thiscall FUN_005bc550(int *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint local_c;
  
  puVar1 = (undefined4 *)*param_2;
  *param_3 = *puVar1;
  piVar4 = puVar1 + 1;
  if (*piVar4 != 0) {
    *(int *)(*piVar4 + 4) = *(int *)(*piVar4 + 4) + 1;
  }
  if (*param_4 != 0) {
    puVar2 = (undefined4 *)*param_4;
    puVar2[1] = puVar2[1] + -1;
    if ((puVar2[1] == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_4 = *piVar4;
  if (puVar1[2] == 0) {
    local_c = (**(code **)(*param_1 + 4))(*puVar1);
    do {
      local_c = local_c + 1;
      if ((uint)param_1[2] <= local_c) {
        *param_2 = 0;
        return;
      }
      iVar3 = *(int *)(param_1[3] + local_c * 4);
    } while (iVar3 == 0);
    *param_2 = iVar3;
  }
  else {
    *param_2 = puVar1[2];
  }
  return;
}


