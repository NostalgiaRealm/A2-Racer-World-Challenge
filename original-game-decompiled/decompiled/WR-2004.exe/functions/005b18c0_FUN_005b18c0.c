
/* ==== FUN_005b18c0 @ 005b18c0 ==== 
 * signature: undefined FUN_005b18c0(void)
 * body: 005b18c0-005b198a
 */

void __thiscall FUN_005b18c0(int *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint local_c;
  
  puVar1 = (undefined4 *)*param_2;
  *param_3 = *puVar1;
  if (puVar1[1] != 0) {
    FUN_005384b0();
  }
  if (*param_4 != 0) {
    FUN_00401960();
  }
  *param_4 = puVar1[1];
  if (puVar1[2] == 0) {
    local_c = (**(code **)(*param_1 + 4))(*puVar1);
    do {
      local_c = local_c + 1;
      if ((uint)param_1[2] <= local_c) {
        *param_2 = 0;
        return;
      }
      iVar2 = *(int *)(param_1[3] + local_c * 4);
    } while (iVar2 == 0);
    *param_2 = iVar2;
  }
  else {
    *param_2 = puVar1[2];
  }
  return;
}


