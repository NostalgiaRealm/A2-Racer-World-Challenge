
/* ==== FUN_005b2550 @ 005b2550 ==== 
 * signature: undefined FUN_005b2550(void)
 * body: 005b2550-005b26bd
 */

/* WARNING: Removing unreachable block (ram,0x005b265c) */

int * __thiscall FUN_005b2550(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint local_1c;
  undefined4 *local_c;
  uint local_8;
  
  *param_1 = (int)&PTR_FUN_00613748;
  if ((char)param_1[4] != '\0') {
    for (local_8 = 0; local_8 < (uint)param_1[2]; local_8 = local_8 + 1) {
      local_c = *(undefined4 **)(param_1[3] + local_8 * 4);
      while (local_c != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)local_c[2];
        thunk_FUN_00479b20(*local_c);
        local_c = puVar1;
      }
    }
  }
  *param_1 = (int)&PTR_FUN_00613760;
  for (local_1c = 0; local_1c < (uint)param_1[2]; local_1c = local_1c + 1) {
    while (*(int *)(param_1[3] + local_1c * 4) != 0) {
      iVar2 = *(int *)(param_1[3] + local_1c * 4);
      *(undefined4 *)(param_1[3] + local_1c * 4) =
           *(undefined4 *)(*(int *)(param_1[3] + local_1c * 4) + 8);
      (**(code **)(*param_1 + 0x10))(iVar2);
      if (*(int *)(iVar2 + 4) != 0) {
        FUN_00401960();
      }
      FUN_00479a20(iVar2,0xc);
    }
  }
  param_1[1] = 0;
  thunk_FUN_00479b20(param_1[3]);
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


