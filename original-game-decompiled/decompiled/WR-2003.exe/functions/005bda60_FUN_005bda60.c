
/* ==== FUN_005bda60 @ 005bda60 ==== 
 * signature: undefined FUN_005bda60(void)
 * body: 005bda60-005bdc6a
 */

/* WARNING: Removing unreachable block (ram,0x005bdc40) */
/* WARNING: Removing unreachable block (ram,0x005bdb4b) */

int FUN_005bda60(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_c;
  
  iVar3 = FUN_0047bb40(param_1 << 2);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    piVar1 = (int *)(iVar3 + local_c * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(param_3 + local_c * 4), *piVar1 != 0)) {
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
    }
    piVar1 = (int *)(param_3 + local_c * 4);
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)*piVar1;
      puVar2[1] = puVar2[1] + -1;
      if ((puVar2[1] == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  for (local_c = param_2; local_c < param_1; local_c = local_c + 1) {
    piVar1 = (int *)(iVar3 + local_c * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = 0, *piVar1 != 0)) {
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
    }
  }
  for (local_c = param_2; local_c < param_4; local_c = local_c + 1) {
    piVar1 = (int *)(param_3 + local_c * 4);
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)*piVar1;
      puVar2[1] = puVar2[1] + -1;
      if ((puVar2[1] == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  FUN_0047bb80(param_3,param_4 << 2);
  return iVar3;
}


