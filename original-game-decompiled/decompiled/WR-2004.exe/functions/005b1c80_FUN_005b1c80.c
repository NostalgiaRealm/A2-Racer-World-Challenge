
/* ==== FUN_005b1c80 @ 005b1c80 ==== 
 * signature: undefined FUN_005b1c80(void)
 * body: 005b1c80-005b1d46
 */

int * __thiscall FUN_005b1c80(int *param_1,uint param_2)

{
  undefined4 uVar1;
  uint local_c;
  
  *param_1 = (int)&PTR_FUN_006136e8;
  for (local_c = 0; local_c < (uint)param_1[2]; local_c = local_c + 1) {
    while (*(int *)(param_1[3] + local_c * 4) != 0) {
      uVar1 = *(undefined4 *)(param_1[3] + local_c * 4);
      *(undefined4 *)(param_1[3] + local_c * 4) =
           *(undefined4 *)(*(int *)(param_1[3] + local_c * 4) + 8);
      (**(code **)(*param_1 + 0x10))(uVar1);
      FUN_00479a20(uVar1,0xc);
    }
  }
  param_1[1] = 0;
  thunk_FUN_00479b20(param_1[3]);
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


