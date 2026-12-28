
/* ==== FUN_005b2440 @ 005b2440 ==== 
 * signature: undefined FUN_005b2440(void)
 * body: 005b2440-005b2540
 */

/* WARNING: Removing unreachable block (ram,0x005b24df) */

int * __thiscall FUN_005b2440(int *param_1,uint param_2)

{
  int iVar1;
  uint local_c;
  
  *param_1 = (int)&PTR_FUN_00613760;
  for (local_c = 0; local_c < (uint)param_1[2]; local_c = local_c + 1) {
    while (*(int *)(param_1[3] + local_c * 4) != 0) {
      iVar1 = *(int *)(param_1[3] + local_c * 4);
      *(undefined4 *)(param_1[3] + local_c * 4) =
           *(undefined4 *)(*(int *)(param_1[3] + local_c * 4) + 8);
      (**(code **)(*param_1 + 0x10))(iVar1);
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_00401960();
      }
      FUN_00479a20(iVar1,0xc);
    }
  }
  param_1[1] = 0;
  thunk_FUN_00479b20(param_1[3]);
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


