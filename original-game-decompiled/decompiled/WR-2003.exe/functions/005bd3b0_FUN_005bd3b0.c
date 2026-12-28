
/* ==== FUN_005bd3b0 @ 005bd3b0 ==== 
 * signature: undefined FUN_005bd3b0(void)
 * body: 005bd3b0-005bd4f4
 */

/* WARNING: Removing unreachable block (ram,0x005bd493) */

int * __thiscall FUN_005bd3b0(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint local_c;
  
  *param_1 = (int)&PTR_FUN_0061f660;
  for (local_c = 0; local_c < (uint)param_1[2]; local_c = local_c + 1) {
    while (*(int *)(param_1[3] + local_c * 4) != 0) {
      iVar1 = *(int *)(param_1[3] + local_c * 4);
      *(undefined4 *)(param_1[3] + local_c * 4) =
           *(undefined4 *)(*(int *)(param_1[3] + local_c * 4) + 8);
      (**(code **)(*param_1 + 0x10))(iVar1);
      if (*(int *)(iVar1 + 4) != 0) {
        puVar2 = *(undefined4 **)(iVar1 + 4);
        puVar2[1] = puVar2[1] + -1;
        if ((puVar2[1] == 0) && (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      FUN_0047bb80(iVar1,0xc);
    }
  }
  param_1[1] = 0;
  FUN_00423dd0(param_1[3]);
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


